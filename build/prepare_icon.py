import os
import struct
from PIL import Image

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ASSETS_DIR = os.path.join(REPO_ROOT, "assets")
SRC_DIR = os.path.join(REPO_ROOT, "src")

src_png = os.path.join(ASSETS_DIR, "NoteGlass_Icon.png")
img = Image.open(src_png).convert("RGBA")
print(f"Loaded icon image: {img.size} {img.mode}")

# Crop/pad to square if needed while preserving aspect ratio
w, h = img.size
side = max(w, h)
square = Image.new("RGBA", (side, side), (0, 0, 0, 0))
square.paste(img, ((side - w) // 2, (side - h) // 2), img)

sizes = [256, 64, 48, 32, 16]
ico_path = os.path.join(ASSETS_DIR, "NoteGlass.ico")

# Build Windows ICO and extract individual RT_ICON payloads + RT_GROUP_ICON payload
# For 256x256 we use PNG-compressed icon frame (standard Vista/Win10/Win11 icon format).
# For 64, 48, 32, 16 we use 32-bit BGRA DIB (BITMAPINFOHEADER + XOR BGRA + AND mask) for 100% compatibility across all Win32 GDI/Shell APIs.
import io

icon_frames = []
for sz in sizes:
    resized = square.resize((sz, sz), Image.Resampling.LANCZOS)
    if sz == 256:
        buf = io.BytesIO()
        resized.save(buf, format="PNG")
        icon_frames.append((sz, buf.getvalue()))
    else:
        # Build 32-bit BGRA bottom-up DIB + 1-bit AND mask
        # BITMAPINFOHEADER (40 bytes): biHeight is sz * 2 (XOR + AND)
        bih = struct.pack("<IiiHHIIiiII",
            40, sz, sz * 2, 1, 32, 0, sz * sz * 4, 0, 0, 0, 0)
        xor_bytes = bytearray()
        and_row_bytes = ((sz + 31) // 32) * 4
        and_bytes = bytearray(and_row_bytes * sz)
        pixels = resized.load()
        for y in range(sz - 1, -1, -1):
            row_idx = (sz - 1 - y)
            for x in range(sz):
                r, g, b, a = pixels[x, y]
                xor_bytes.extend((b, g, r, a))
                if a < 16:
                    byte_pos = row_idx * and_row_bytes + (x // 8)
                    bit_pos = 7 - (x % 8)
                    and_bytes[byte_pos] |= (1 << bit_pos)
        icon_frames.append((sz, bih + bytes(xor_bytes) + bytes(and_bytes)))

# Write standalone .ico file
ico_data = bytearray()
ico_data.extend(struct.pack("<HHH", 0, 1, len(icon_frames)))
offset = 6 + 16 * len(icon_frames)
for sz, payload in icon_frames:
    b_w = 0 if sz == 256 else sz
    b_h = 0 if sz == 256 else sz
    ico_data.extend(struct.pack("<BBBBHHII", b_w, b_h, 0, 0, 1, 32, len(payload), offset))
    offset += len(payload)
for sz, payload in icon_frames:
    ico_data.extend(payload)

with open(ico_path, "wb") as f:
    f.write(ico_data)

print(f"Created {ico_path} ({len(ico_data)} bytes) with sizes {sizes}")

# Also emit 32x32 premultiplied ARGB pixel header for crisp custom titlebar icon rendering
ic32 = square.resize((32, 32), Image.Resampling.LANCZOS)
px32 = ic32.load()
hdr_path = os.path.join(SRC_DIR, "app_icon_pixels.h")
with open(hdr_path, "w", encoding="utf-8") as hf:
    hf.write("#pragma once\n#include <stdint.h>\n")
    hf.write("static const int32_t g_appIconW = 32, g_appIconH = 32;\n")
    hf.write("static const uint32_t g_appIconPixels32[32 * 32] = {\n")
    vals = []
    for y in range(32):
        for x in range(32):
            r, g, b, a = px32[x, y]
            pr = (r * a + 127) // 255
            pg = (g * a + 127) // 255
            pb = (b * a + 127) // 255
            vals.append(f"0x{(a<<24)|(pr<<16)|(pg<<8)|pb:08X}U")
    for i in range(0, len(vals), 8):
        hf.write("    " + ", ".join(vals[i:i+8]) + ",\n")
    hf.write("};\n")
print(f"Created {hdr_path}")
