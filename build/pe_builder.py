import os
import struct
import subprocess
from collections import OrderedDict

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
INTERMEDIATE_DIR = os.path.join(REPO_ROOT, "intermediate")
IMPLIB_DIR = os.path.join(INTERMEDIATE_DIR, "implibs")

DLL_EXPORTS = {
    "kernel32.dll": [
        "ExitProcess", "GetModuleHandleW", "GetModuleFileNameW", "GetCommandLineW",
        "LoadLibraryW", "LoadLibraryA", "GetProcAddress", "FreeLibrary",
        "CreateFileW", "ReadFile", "WriteFile", "CloseHandle", "GetFileSizeEx",
        "GetFileAttributesW", "GetFileAttributesExW", "CreateDirectoryW",
        "GetEnvironmentVariableW", "ExpandEnvironmentStringsW", "GetTempPathW",
        "MultiByteToWideChar", "WideCharToMultiByte",
        "GlobalAlloc", "GlobalLock", "GlobalUnlock", "GlobalFree",
        "HeapAlloc", "HeapReAlloc", "HeapFree", "GetProcessHeap",
        "CompareFileTime", "GetLastError", "Sleep", "GetTickCount64",
        "CreateProcessW", "CreateThread", "WaitForSingleObject",
        "GetCurrentDirectoryW", "SetCurrentDirectoryW",
        "DeleteFileW", "CopyFileW", "MoveFileExW", "DisableThreadLibraryCalls"
    ],
    "user32.dll": [
        "RegisterClassExW", "CreateWindowExW", "FindWindowW", "SetForegroundWindow", "DestroyWindow", "ShowWindow", "UpdateWindow",
        "GetMessageW", "TranslateMessage", "DispatchMessageW", "PostQuitMessage",
        "DefWindowProcW", "SendMessageW", "PostMessageW",
        "GetClientRect", "GetWindowRect", "MoveWindow", "SetWindowPos",
        "InvalidateRect", "BeginPaint", "EndPaint", "FillRect", "FrameRect",
        "DrawTextW", "GetDC", "ReleaseDC", "SetTimer", "KillTimer",
        "LoadIconW", "LoadCursorW", "SetCursor", "GetCursorPos", "ScreenToClient", "ClientToScreen",
        "SetFocus", "GetFocus", "SetCapture", "ReleaseCapture",
        "GetWindowTextW", "SetWindowTextW", "GetWindowTextLengthW",
        "MessageBoxW", "OpenClipboard", "CloseClipboard", "EmptyClipboard",
        "SetClipboardData", "GetClipboardData", "IsClipboardFormatAvailable",
        "GetKeyState", "GetAsyncKeyState", "TrackMouseEvent",
        "CreatePopupMenu", "AppendMenuW", "TrackPopupMenu", "DestroyMenu",
        "SetWindowLongPtrW", "GetWindowLongPtrW", "CallWindowProcW",
        "GetDpiForWindow", "SystemParametersInfoW", "AdjustWindowRectEx",
        "IsWindowVisible", "IsZoomed", "GetSystemMetrics", "EnableWindow", "RedrawWindow", "MapWindowPoints"
    ],
    "gdi32.dll": [
        "CreateFontW", "CreateFontIndirectW", "DeleteObject", "SelectObject",
        "CreateSolidBrush", "CreatePen", "SetTextColor", "SetBkColor", "SetBkMode",
        "CreateCompatibleDC", "CreateCompatibleBitmap", "DeleteDC", "BitBlt",
        "CreateDIBSection", "RoundRect", "Rectangle", "MoveToEx", "LineTo",
        "GetTextExtentPoint32W", "GetTextMetricsW", "SetStretchBltMode", "StretchDIBits",
        "CreateRoundRectRgn", "SelectClipRgn", "ExtTextOutW", "GdiFlush"
    ],
    "dwmapi.dll": [
        "DwmSetWindowAttribute", "DwmExtendFrameIntoClientArea", "DwmDefWindowProc"
    ],
    "uxtheme.dll": [
        "SetWindowTheme"
    ],
    "comctl32.dll": [
        "InitCommonControlsEx", "SetWindowSubclass", "RemoveWindowSubclass", "DefSubclassProc"
    ],
    "comdlg32.dll": [
        "GetOpenFileNameW", "GetSaveFileNameW"
    ],
    "shell32.dll": [
        "CommandLineToArgvW", "DragAcceptFiles", "DragQueryFileW", "DragFinish",
        "ShellExecuteW", "SHChangeNotify", "SHGetFolderPathW"
    ],
    "advapi32.dll": [
        "RegCreateKeyExW", "RegOpenKeyExW", "RegSetValueExW", "RegQueryValueExW",
        "RegDeleteKeyW", "RegDeleteTreeW", "RegCloseKey"
    ],
    "ole32.dll": [
        "CoInitializeEx", "CoUninitialize", "CoCreateInstance",
        "CoTaskMemAlloc", "CoTaskMemFree"
    ],
    "msvcrt.dll": [
        "malloc", "calloc", "realloc", "free", "memcpy", "memmove", "memset", "memcmp",
        "wcslen", "wcscpy", "wcsncpy", "wcscat", "wcscmp", "wcsncmp", "_wcsicmp", "_wcsnicmp",
        "wcschr", "wcsrchr", "wcsstr", "swprintf_s", "_snwprintf", "strlen", "strcmp", "strncmp",
        "strstr", "strchr", "sprintf", "snprintf", "qsort", "strtol", "wcstol"
    ]
}

def build_all_implibs():
    os.makedirs(IMPLIB_DIR, exist_ok=True)
    lib_paths = []
    for dll_name, symbols in DLL_EXPORTS.items():
        base = dll_name.split(".")[0]
        def_path = os.path.join(IMPLIB_DIR, f"{base}.def")
        stub_c = os.path.join(IMPLIB_DIR, f"{base}_stub.c")
        stub_o = os.path.join(IMPLIB_DIR, f"{base}_stub.o")
        stub_pe = os.path.join(IMPLIB_DIR, f"{base}_stub_pe.o")
        tmp_dll = os.path.join(IMPLIB_DIR, f"{base}.dll")
        out_a = os.path.join(IMPLIB_DIR, f"lib{base}.a")

        with open(def_path, "w") as f:
            f.write(f"LIBRARY {dll_name}\nEXPORTS\n")
            for s in symbols:
                f.write(f"  {s}\n")
        with open(stub_c, "w") as f:
            for s in symbols:
                f.write(f"void __attribute__((ms_abi)) {s}(void) {{}}\n")

        subprocess.run([
            "gcc", "-mabi=ms", "-fno-builtin", "-fno-ident", "-fno-asynchronous-unwind-tables",
            "-c", stub_c, "-o", stub_o
        ], check=True)
        subprocess.run([
            "objcopy", "-R", ".comment", "-R", ".note.GNU-stack", "-R", ".note.gnu.property",
            "-I", "elf64-x86-64", "-O", "pe-x86-64", stub_o, stub_pe
        ], check=True)
        subprocess.run([
            "ld", "-m", "i386pep", "--dll", "-e", "0",
            def_path, stub_pe, "--out-implib", out_a, "-o", tmp_dll
        ], check=True)
        lib_paths.append(out_a)
    return lib_paths

def parse_ico_for_resources(ico_path):
    data = open(ico_path, "rb").read()
    reserved, ico_type, count = struct.unpack_from("<HHH", data, 0)
    assert reserved == 0 and ico_type == 1
    grp_dir = bytearray(struct.pack("<HHH", 0, 1, count))
    rt_icons = []
    for i in range(count):
        ent_off = 6 + i * 16
        b_w, b_h, b_color, b_res, w_planes, w_bitcount, dw_bytes, dw_off = struct.unpack_from("<BBBBHHII", data, ent_off)
        icon_id = i + 1
        frame_bytes = data[dw_off:dw_off + dw_bytes]
        rt_icons.append((icon_id, frame_bytes))
        grp_dir.extend(struct.pack("<BBBBHHIH", b_w, b_h, b_color, b_res, w_planes, w_bitcount, dw_bytes, icon_id))
    return rt_icons, bytes(grp_dir)

def build_manifest_xml(app_name="Notepad2.exe", require_admin=False):
    exec_level = "requireAdministrator" if require_admin else "asInvoker"
    xml = f"""<?xml version="1.0" encoding="UTF-8" standalone="yes"?>
<assembly xmlns="urn:schemas-microsoft-com:asm.v1" manifestVersion="1.0" xmlns:asmv3="urn:schemas-microsoft-com:asm.v3">
  <assemblyIdentity version="2.0.0.0" processorArchitecture="amd64" name="Notepad2.{app_name}" type="win32"/>
  <description>Notepad 2.0 Fluent WinUI 3 Editor</description>
  <dependency>
    <dependentAssembly>
      <assemblyIdentity type="win32" name="Microsoft.Windows.Common-Controls" version="6.0.0.0" processorArchitecture="amd64" publicKeyToken="6595b64144ccf1df" language="*"/>
    </dependentAssembly>
  </dependency>
  <trustInfo xmlns="urn:schemas-microsoft-com:asm.v3">
    <security>
      <requestedPrivileges>
        <requestedExecutionLevel level="{exec_level}" uiAccess="false"/>
      </requestedPrivileges>
    </security>
  </trustInfo>
  <compatibility xmlns="urn:schemas-microsoft-com:compatibility.v1">
    <application>
      <supportedOS Id="{{8e0f7a12-bfb3-4fe8-b9a5-48fd50a15a9a}}"/>
      <supportedOS Id="{{1f676c76-80e1-4239-95bb-83d0f6d0da78}}"/>
    </application>
  </compatibility>
  <asmv3:application>
    <asmv3:windowsSettings>
      <dpiAware xmlns="http://schemas.microsoft.com/SMI/2005/WindowsSettings">true/pm</dpiAware>
      <dpiAwareness xmlns="http://schemas.microsoft.com/SMI/2016/WindowsSettings">PerMonitorV2,PerMonitor</dpiAwareness>
      <activeCodePage xmlns="http://schemas.microsoft.com/SMI/2019/WindowsSettings">UTF-8</activeCodePage>
    </asmv3:windowsSettings>
  </asmv3:application>
</assembly>"""
    return xml.encode("utf-8")

def recompute_pe_checksum(data):
    pe_off = struct.unpack_from("<I", data, 0x3C)[0]
    opt_off = pe_off + 24
    struct.pack_into("<I", data, opt_off + 64, 0)
    if len(data) % 2 != 0:
        data.append(0)
    chk = 0
    for i in range(0, len(data), 2):
        val = data[i] | (data[i+1] << 8)
        chk += val
        chk = (chk & 0xFFFF) + (chk >> 16)
    chk = (chk & 0xFFFF) + (chk >> 16)
    chk += len(data)
    struct.pack_into("<I", data, opt_off + 64, chk)

def inject_pe_resources(pe_path, out_path, ico_path, app_name="Notepad2.exe", require_admin=False):
    rt_icons, grp_dir = parse_ico_for_resources(ico_path)
    manifest_bytes = build_manifest_xml(app_name, require_admin)
    
    resources = []
    for icon_id, frame_bytes in rt_icons:
        resources.append((3, icon_id, 1033, frame_bytes))
    resources.append((14, 1, 1033, grp_dir))
    resources.append((24, 1, 1033, manifest_bytes))
    
    data = bytearray(open(pe_path, "rb").read())
    pe_off = struct.unpack_from("<I", data, 0x3C)[0]
    assert data[pe_off:pe_off+4] == b"PE\x00\x00"
    num_sections = struct.unpack_from("<H", data, pe_off + 6)[0]
    opt_hdr_size = struct.unpack_from("<H", data, pe_off + 20)[0]
    opt_off = pe_off + 24
    section_align = struct.unpack_from("<I", data, opt_off + 32)[0]
    file_align = struct.unpack_from("<I", data, opt_off + 36)[0]
    
    sec_table_off = opt_off + opt_hdr_size
    last_sec_off = sec_table_off + (num_sections - 1) * 40
    last_vsize, last_vaddr, last_rawsize, last_rawptr = struct.unpack_from("<IIII", data, last_sec_off + 8)
    
    def align_up(val, al):
        return (val + al - 1) & ~(al - 1)
    
    rsrc_rva = align_up(last_vaddr + max(last_vsize, last_rawsize), section_align)
    rsrc_rawptr = align_up(len(data), file_align)
    if len(data) < rsrc_rawptr:
        data.extend(b"\x00" * (rsrc_rawptr - len(data)))
        
    tree = OrderedDict()
    for t, n, l, b in sorted(resources, key=lambda x: (x[0], x[1], x[2])):
        tree.setdefault(t, OrderedDict()).setdefault(n, OrderedDict())[l] = b
        
    l1_size = 16 + 8 * len(tree)
    l2_size = sum(16 + 8 * len(names) for names in tree.values())
    l3_size = sum(16 + 8 * len(langs) for names in tree.values() for langs in names.values())
    total_leaves = sum(len(langs) for names in tree.values() for langs in names.values())
    data_entries_size = total_leaves * 16
    dir_total = l1_size + l2_size + l3_size + data_entries_size
    
    rsrc = bytearray()
    rsrc.extend(struct.pack("<IIHHHH", 0, 0, 0, 0, 0, len(tree)))
    l2_offset = l1_size
    for t, names in tree.items():
        rsrc.extend(struct.pack("<II", t, 0x80000000 | l2_offset))
        l2_offset += 16 + 8 * len(names)
        
    l3_offset = l1_size + l2_size
    for t, names in tree.items():
        rsrc.extend(struct.pack("<IIHHHH", 0, 0, 0, 0, 0, len(names)))
        for n, langs in names.items():
            rsrc.extend(struct.pack("<II", n, 0x80000000 | l3_offset))
            l3_offset += 16 + 8 * len(langs)
            
    de_offset = l1_size + l2_size + l3_size
    for t, names in tree.items():
        for n, langs in names.items():
            rsrc.extend(struct.pack("<IIHHHH", 0, 0, 0, 0, 0, len(langs)))
            for l in langs:
                rsrc.extend(struct.pack("<II", l, de_offset))
                de_offset += 16
                
    payload = bytearray()
    for t, names in tree.items():
        for n, langs in names.items():
            for l, b in langs.items():
                off_in_rsrc = dir_total + len(payload)
                rsrc.extend(struct.pack("<IIII", rsrc_rva + off_in_rsrc, len(b), 0, 0))
                payload.extend(b)
                while len(payload) % 8 != 0:
                    payload.append(0)
                    
    rsrc.extend(payload)
    rsrc_vsize = len(rsrc)
    rsrc_rawsize = align_up(rsrc_vsize, file_align)
    rsrc.extend(b"\x00" * (rsrc_rawsize - rsrc_vsize))
    
    new_sec_off = sec_table_off + num_sections * 40
    assert new_sec_off + 40 <= struct.unpack_from("<I", data, opt_off + 60)[0]
    struct.pack_into("<8sIIIIIIHHI", data, new_sec_off,
        b".rsrc\x00\x00\x00", rsrc_vsize, rsrc_rva, rsrc_rawsize, rsrc_rawptr, 0, 0, 0, 0, 0x40000040)
    struct.pack_into("<H", data, pe_off + 6, num_sections + 1)
    
    new_size_of_image = align_up(rsrc_rva + rsrc_vsize, section_align)
    struct.pack_into("<I", data, opt_off + 56, new_size_of_image)
    old_init_data = struct.unpack_from("<I", data, opt_off + 8)[0]
    struct.pack_into("<I", data, opt_off + 8, old_init_data + rsrc_rawsize)
    
    struct.pack_into("<II", data, opt_off + 112 + 16, rsrc_rva, rsrc_vsize)
    data.extend(rsrc)
    recompute_pe_checksum(data)
    
    with open(out_path, "wb") as f:
        f.write(data)
    print(f"Injected resources into {out_path} ({len(data)} bytes)")

if __name__ == "__main__":
    libs = build_all_implibs()
    print(f"Built {len(libs)} import libraries in {IMPLIB_DIR}")
