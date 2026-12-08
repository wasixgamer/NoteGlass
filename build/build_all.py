import os
import shutil
import subprocess
import sys

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC_DIR = os.path.join(REPO_ROOT, "src")
ASSETS_DIR = os.path.join(REPO_ROOT, "assets")
BUILD_DIR = os.path.join(REPO_ROOT, "build")
INTER = os.path.join(REPO_ROOT, "intermediate")
OUT = os.path.join(REPO_ROOT, "dist")
os.makedirs(INTER, exist_ok=True)
os.makedirs(OUT, exist_ok=True)

sys.path.insert(0, BUILD_DIR)
import pe_builder

APPX_XML = """<?xml version="1.0" encoding="utf-8"?>
<Package
  xmlns="http://schemas.microsoft.com/appx/manifest/foundation/windows10"
  xmlns:uap="http://schemas.microsoft.com/appx/manifest/uap/windows10"
  xmlns:uap10="http://schemas.microsoft.com/appx/manifest/uap/windows10/10"
  xmlns:desktop4="http://schemas.microsoft.com/appx/manifest/desktop/windows10/4"
  xmlns:desktop5="http://schemas.microsoft.com/appx/manifest/desktop/windows10/5"
  xmlns:com="http://schemas.microsoft.com/appx/manifest/com/windows10"
  xmlns:rescap="http://schemas.microsoft.com/appx/manifest/foundation/windows10/restrictedcapabilities"
  IgnorableNamespaces="uap uap10 desktop4 desktop5 com rescap">

  <Identity Name="NoteGlassFluent"
            Publisher="CN=NoteGlassFluent"
            Version="1.0.0.0"
            ProcessorArchitecture="x64" />

  <Properties>
    <DisplayName>NoteGlass</DisplayName>
    <PublisherDisplayName>NoteGlass</PublisherDisplayName>
    <Logo>Logo.png</Logo>
    <uap10:AllowExternalContent>true</uap10:AllowExternalContent>
  </Properties>

  <Dependencies>
    <TargetDeviceFamily Name="Windows.Desktop" MinVersion="10.0.19041.0" MaxVersionTested="10.0.22621.0" />
  </Dependencies>

  <Resources>
    <Resource Language="en-us" />
  </Resources>

  <Applications>
    <Application Id="NoteGlassApp"
                 Executable="NoteGlass.exe"
                 uap10:TrustLevel="mediumIL"
                 uap10:RuntimeBehavior="win32App">
      <uap:VisualElements
        DisplayName="NoteGlass"
        Description="NoteGlass WinUI 3 Fluent Editor"
        BackgroundColor="transparent"
        Square150x150Logo="Logo.png"
        Square44x44Logo="Logo.png"
        AppListEntry="none" />
      <Extensions>
        <com:Extension Category="windows.comServer">
          <com:ComServer>
            <com:SurrogateServer DisplayName="NoteGlass Context Menu">
              <com:Class Id="e8a4f2b1-9c3d-4e7a-b512-6d8f1a2e3c4b" Path="NoteGlassShellExt.dll" ThreadingModel="STA" />
            </com:SurrogateServer>
          </com:ComServer>
        </com:Extension>
        <desktop4:Extension Category="windows.fileExplorerContextMenus">
          <desktop4:FileExplorerContextMenus>
            <desktop5:ItemType Type="*">
              <desktop5:Verb Id="NoteGlassOpen" Clsid="e8a4f2b1-9c3d-4e7a-b512-6d8f1a2e3c4b" />
            </desktop5:ItemType>
          </desktop4:FileExplorerContextMenus>
        </desktop4:Extension>
      </Extensions>
    </Application>
  </Applications>

  <Capabilities>
    <rescap:Capability Name="runFullTrust" />
    <rescap:Capability Name="unvirtualizedResources" />
  </Capabilities>
</Package>
""".encode("utf-8")

WIN32_LIB_NAMES = [
    "kernel32", "user32", "gdi32", "dwmapi", "uxtheme",
    "comctl32", "comdlg32", "shell32", "advapi32", "ole32", "msvcrt",
]


def find_toolchain():
    """Find an x86_64 Windows C++ compiler, linker, and Win32 import libraries."""
    clang = shutil.which("clang++") or (
        r"C:\Program Files\Windhawk\Compiler\bin\clang++.exe"
        if os.path.exists(r"C:\Program Files\Windhawk\Compiler\bin\clang++.exe")
        else None
    )
    if clang:
        bin_dir = os.path.dirname(clang)
        ld = os.path.join(bin_dir, "ld.lld.exe" if os.name == "nt" else "ld.lld")
        if not os.path.exists(ld):
            ld = shutil.which("ld.lld") or shutil.which("ld")
        root = os.path.dirname(bin_dir)
        libdir = os.path.join(root, "x86_64-w64-mingw32", "lib")
        if ld and os.path.isdir(libdir):
            implibs = [os.path.join(libdir, f"lib{n}.a") for n in WIN32_LIB_NAMES]
            cflags = [
                "--target=x86_64-w64-windows-gnu",
                "-O2", "-mno-stack-arg-probe", "-fno-stack-protector",
                "-fno-exceptions", "-fno-rtti", "-fno-builtin", "-fno-ident",
                "-fno-asynchronous-unwind-tables", "-Wall", "-Wextra",
            ]
            return clang, ld, cflags, implibs

    gxx = shutil.which("x86_64-w64-mingw32-g++") or shutil.which("g++")
    ld = shutil.which("x86_64-w64-mingw32-ld") or shutil.which("ld")
    if gxx and ld:
        implibs = pe_builder.build_all_implibs()
        cflags = [
            "-O2", "-mabi=ms", "-fshort-wchar", "-mno-stack-arg-probe",
            "-fno-exceptions", "-fno-rtti", "-fno-builtin", "-fno-ident",
            "-fno-asynchronous-unwind-tables", "-Wall", "-Wextra",
        ]
        return gxx, ld, cflags, implibs

    raise RuntimeError("No supported x86_64 MinGW/LLVM-MinGW C++ toolchain found.")


def generate_logo_png(src_png, dst_png):
    try:
        from PIL import Image
        img = Image.open(src_png).convert("RGBA")
        img.resize((150, 150), Image.Resampling.LANCZOS).save(dst_png, "PNG")
        return
    except ImportError:
        pass
    if os.name == "nt":
        ps = (
            "Add-Type -AssemblyName System.Drawing; "
            f"$s=[System.Drawing.Image]::FromFile('{src_png}'); "
            "$d=New-Object System.Drawing.Bitmap(150,150); "
            "$g=[System.Drawing.Graphics]::FromImage($d); "
            "$g.InterpolationMode=[System.Drawing.Drawing2D.InterpolationMode]::HighQualityBicubic; "
            "$g.DrawImage($s,0,0,150,150); "
            f"$d.Save('{dst_png}',[System.Drawing.Imaging.ImageFormat]::Png); "
            "$g.Dispose();$d.Dispose();$s.Dispose()"
        )
        subprocess.run(["powershell", "-NoProfile", "-Command", ps], check=True)
        return
    raise RuntimeError("Install Pillow (`pip install pillow`) to resize Logo.png.")


def to_c_array(name, data):
    hex_str = ", ".join(f"0x{b:02X}" for b in data)
    return (
        f"static const uint8_t {name}[] = {{ {hex_str} }};\n"
        f"static const size_t {name}Size = {len(data)};\n"
    )


def main():
    cxx, ld, cflags, implibs = find_toolchain()
    icon_png = os.path.join(ASSETS_DIR, "NoteGlass_Icon.png")
    ico_path = os.path.join(ASSETS_DIR, "NoteGlass.ico")
    logo_path = os.path.join(INTER, "Logo.png")
    manifest_path = os.path.join(INTER, "AppxManifest.xml")

    generate_logo_png(icon_png, logo_path)
    with open(manifest_path, "wb") as f:
        f.write(APPX_XML)

    # 1. Build NoteGlassShellExt.dll
    shellext_def = os.path.join(INTER, "shellext.def")
    with open(shellext_def, "w") as f:
        f.write("LIBRARY NoteGlassShellExt.dll\nEXPORTS\n  DllGetClassObject\n  DllCanUnloadNow\n")

    shellext_o = os.path.join(INTER, "shellext.o")
    shellext_dll = os.path.join(OUT, "NoteGlassShellExt.dll")
    subprocess.run([cxx, *cflags, "-c", os.path.join(SRC_DIR, "shellext.cpp"), "-o", shellext_o], check=True)
    subprocess.run([
        ld, "-m", "i386pep", "--dll", "-s", "-e", "DllMainCRTStartup",
        shellext_def, shellext_o, *implibs, "-o", shellext_dll,
    ], check=True)
    dll_bytes = bytearray(open(shellext_dll, "rb").read())
    pe_builder.recompute_pe_checksum(dll_bytes)
    open(shellext_dll, "wb").write(dll_bytes)
    print(f"Built {shellext_dll} ({len(dll_bytes)} bytes)")

    # 2. Emit shell_payload.h
    logo_bytes = open(logo_path, "rb").read()
    with open(os.path.join(INTER, "shell_payload.h"), "w") as f:
        f.write("#pragma once\n#include <stdint.h>\n#include <stddef.h>\n")
        f.write(to_c_array("g_embeddedShellDll", dll_bytes))
        f.write(to_c_array("g_embeddedLogoPng", logo_bytes))
        f.write(to_c_array("g_embeddedAppxManifest", APPX_XML))

    # 3. Build NoteGlass.exe
    np_o = os.path.join(INTER, "noteglass.o")
    np_raw_exe = os.path.join(INTER, "NoteGlass_raw.exe")
    np_out_exe = os.path.join(OUT, "NoteGlass.exe")
    subprocess.run([
        cxx, *cflags, "-I", SRC_DIR, "-I", INTER,
        "-c", os.path.join(SRC_DIR, "noteglass.cpp"), "-o", np_o,
    ], check=True)
    subprocess.run([
        ld, "-m", "i386pep", "--subsystem", "windows", "--stack", "0x800000,0x200000", "-s",
        "-e", "WinMainCRTStartup", np_o, *implibs, "-o", np_raw_exe,
    ], check=True)
    pe_builder.inject_pe_resources(np_raw_exe, np_out_exe, ico_path, app_name="NoteGlass.exe", require_admin=False)

    # 4. Emit payload_data.h
    app_exe_bytes = open(np_out_exe, "rb").read()
    ico_bytes = open(ico_path, "rb").read()
    with open(os.path.join(INTER, "payload_data.h"), "w") as f:
        f.write("#pragma once\n#include <stdint.h>\n#include <stddef.h>\n")
        f.write(to_c_array("g_embeddedAppExe", app_exe_bytes))
        f.write(to_c_array("g_embeddedShellDll", dll_bytes))
        f.write(to_c_array("g_embeddedAppIco", ico_bytes))
        f.write(to_c_array("g_embeddedLogoPng", logo_bytes))
        f.write(to_c_array("g_embeddedAppxManifest", APPX_XML))

    # 5. Build NoteGlass Setup(x64).exe
    inst_o = os.path.join(INTER, "installer.o")
    inst_raw_exe = os.path.join(INTER, "Installer_raw.exe")
    inst_out_exe = os.path.join(OUT, "NoteGlass Setup(x64).exe")
    subprocess.run([
        cxx, *cflags, "-I", SRC_DIR, "-I", INTER,
        "-c", os.path.join(SRC_DIR, "installer.cpp"), "-o", inst_o,
    ], check=True)
    subprocess.run([
        ld, "-m", "i386pep", "--subsystem", "windows", "--stack", "0x800000,0x200000", "-s",
        "-e", "WinMainCRTStartup", inst_o, *implibs, "-o", inst_raw_exe,
    ], check=True)
    pe_builder.inject_pe_resources(inst_raw_exe, inst_out_exe, ico_path, app_name="NoteGlassSetup.exe", require_admin=False)
    print(f"Built {inst_out_exe} ({os.path.getsize(inst_out_exe)} bytes)")


if __name__ == "__main__":
    main()
