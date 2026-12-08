<div align="center">
  <img src="assets/NoteGlass_Icon.png" alt="NoteGlass" width="96" />
  <h1>NoteGlass</h1>
  <p>A clean, modern Notepad app for Windows with multi-language syntax support, a translucent Fluent UI, live Markdown, and more.</p>
  <p>
    <a href="https://github.com/wasixgamer/NoteGlass/releases/latest">
      <img src="https://img.shields.io/github/v/release/wasixgamer/NoteGlass?label=Download&color=0078D4" alt="Download Latest Release" />
    </a>
    <a href="https://www.patreon.com/WasiXGamer/join">
      <img src="https://img.shields.io/badge/Support%20on-Patreon-orange" alt="Support on Patreon" />
    </a>
  </p>
</div>

NoteGlass is a lightweight native Windows x64 text and code editor built in C++ with zero external dependencies. It brings together tabbed editing, split view, side-by-side file comparison, live Markdown, syntax highlighting, and customizable Windows glass backdrops in a fast single executable.

## Previews

**Light (Acrylic)**

![NoteGlass Light Acrylic](assets/preview_light_acrylic.png)

**Dark (Acrylic)**

![NoteGlass Dark Acrylic](assets/preview_dark_acrylic.png)

## Features

- **Fluent, Translucent Design:** Supports Full Acrylic, Mica, Mica Alt, AccentBlurBehind, and theme-aware custom gradient surfaces, in both Light and Dark mode.
- **Compare & Split Screen Support:** Multiple tabs can be opened in Split-Screen view, with side-by-side diff comparison between tabs.
- **Native Multi-Language Coding Support:** Built-in syntax highlighting for C/C++, Python, JavaScript, TypeScript, HTML, CSS, JSON, YAML, SQL, Rust, Go, and more, along with auto-indentation, inline color swatches, JSON format/minify/validate tools, and theme-adapted Light/Dark syntax palettes.
- **Native Markdown Support:** Live visual Markdown rendering directly in the editor with Markdown tables, images, headings, bold, italic, strikethrough, inline code, links, checklists, and auto-continuing numbered and bulleted lists.
- **Code Auto-Complete Suggestions:** Lightweight inline autocomplete popup while coding for language keywords, tags, and symbols, with quick Tab or Enter completion.

## Shortcuts

| Shortcut | Action |
| :--- | :--- |
| `Ctrl + N` | New tab |
| `Ctrl + O` | Open file |
| `Ctrl + S` / `Ctrl + Shift + S` | Save / Save As |
| `Ctrl + W` | Close current tab (hold `Shift` to skip prompt) |
| `Ctrl + Tab` / `Ctrl + Shift + Tab` | Switch tabs |
| `Ctrl + F` / `Ctrl + H` | Find / Replace |
| `Ctrl + B` / `Ctrl + I` | Bold / Italic (Markdown) |
| `Alt + G` | Toggle word wrap |
| `F5` | Reload file from disk |
| `Ctrl + ,` | Open Settings |
| `Ctrl + Plus` / `Ctrl + Minus` / `Ctrl + 0` | Zoom in / Zoom out / Reset zoom |

## Install

Download `NoteGlass Setup(x64).exe` from the [Releases](https://github.com/wasixgamer/NoteGlass/releases/latest) page and run the installer. During setup, you can also add NoteGlass to the right-click context menu or set it as your default Notepad replacement.

## Build from Source

NoteGlass is compiled from three standalone C++ files in [`src/`](src/) (`noteglass.cpp`, `shellext.cpp`, and `installer.cpp`) with zero external runtime dependencies.

```bash
python build/build_all.py
```

Requires Python 3 and an x86_64 MinGW-w64 / LLVM-MinGW toolchain (`clang++` + `ld.lld` or `x86_64-w64-mingw32-g++`). Outputs are written to `dist/`.

## License

Released under the [MIT License](LICENSE).
