#include <stdint.h>
#include "app_icon_pixels.h"
#include <stddef.h>
#include "shell_payload.h"

// ============================================================================
// Notepad 2.0 — Windows 11 WinUI 3 Flat Full-Mica Multi-Tab Editor (x64)
// - Windows 11 Title-Bar Tabs (Zero Title Heading, Dynamic Tab Width Shrink, + New Tab)
// - Efficient Local Session & Multi-Tab Draft Persistence (session_v3.bin)
// - Responsive Dynamic-Width 1-Row 3-Column Command Bar (Never Breaks on Narrow Widths)
// - Real Inline Image Rendering in Markdown (![alt](url/path) via urlmon + WIC/GDI+)
// - Multi-Line Wrapped Markdown Tables & Complete markdownlivepreview.com Coverage
// ============================================================================

typedef int32_t BOOL, INT, LONG, HRESULT;
typedef uint32_t UINT, DWORD, ULONG, COLORREF;
typedef uint16_t WORD, USHORT;
typedef uint8_t BYTE;
typedef int64_t LONGLONG, LONG_PTR, LRESULT, LPARAM;
typedef uint64_t ULONGLONG, ULONG_PTR, UINT_PTR, WPARAM, SIZE_T;

typedef void* HANDLE;
typedef void* HWND;
typedef void* HDC;
typedef void* HGDIOBJ;
typedef void* HFONT;
typedef void* HBRUSH;
typedef void* HPEN;
typedef void* HICON;
typedef void* HCURSOR;
typedef void* HMENU;
typedef void* HINSTANCE;
typedef void* HMODULE;
typedef void* HBITMAP;
typedef void* HRGN;
typedef void* HKEY;
typedef void* HDROP;
typedef void* HGLOBAL;

#define TRUE 1
#define FALSE 0
#ifndef NULL
#define NULL 0
#endif
#define INVALID_HANDLE_VALUE ((HANDLE)(LONG_PTR)-1)
#define RGB(r,g,b) ((COLORREF)(((BYTE)(r)|((WORD)((BYTE)(g))<<8))|(((DWORD)(BYTE)(b))<<16)))

struct GUID { uint32_t Data1; uint16_t Data2; uint16_t Data3; uint8_t Data4[8]; };
struct POINT { int32_t x, y; };
struct RECT { int32_t left, top, right, bottom; };
struct SIZE { int32_t cx, cy; };
struct MARGINS { int32_t cxLeftWidth, cxRightWidth, cyTopHeight, cyBottomHeight; };
struct FILETIME { uint32_t dwLowDateTime, dwHighDateTime; };

struct NCCALCSIZE_PARAMS {
    RECT rgrc[3];
    void* lppos;
};

struct WIN32_FILE_ATTRIBUTE_DATA {
    uint32_t dwFileAttributes;
    FILETIME ftCreationTime, ftLastAccessTime, ftLastWriteTime;
    uint32_t nFileSizeHigh, nFileSizeLow;
};

struct MSG {
    HWND hwnd; uint32_t message, _pad0;
    WPARAM wParam; LPARAM lParam;
    uint32_t time; POINT pt; uint32_t lPrivate;
};

typedef LRESULT (*WNDPROC)(HWND, uint32_t, WPARAM, LPARAM);
typedef DWORD (*LPTHREAD_START_ROUTINE)(void*);

struct WNDCLASSEXW {
    uint32_t cbSize, style;
    WNDPROC lpfnWndProc;
    int32_t cbClsExtra, cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon; HCURSOR hCursor; HBRUSH hbrBackground;
    const wchar_t* lpszMenuName; const wchar_t* lpszClassName; HICON hIconSm;
};

struct BITMAPINFOHEADER {
    uint32_t biSize; int32_t biWidth, biHeight;
    uint16_t biPlanes, biBitCount;
    uint32_t biCompression, biSizeImage;
    int32_t biXPelsPerMeter, biYPelsPerMeter;
    uint32_t biClrUsed, biClrImportant;
};

struct PAINTSTRUCT {
    HDC hdc; int32_t fErase; RECT rcPaint; int32_t fRestore, fIncUpdate; uint8_t rgbReserved[32];
};

struct OPENFILENAMEW {
    uint32_t lStructSize, _pad0;
    HWND hwndOwner; HINSTANCE hInstance;
    const wchar_t* lpstrFilter; wchar_t* lpstrCustomFilter;
    uint32_t nMaxCustFilter, nFilterIndex;
    wchar_t* lpstrFile; uint32_t nMaxFile, _pad1;
    wchar_t* lpstrFileTitle; uint32_t nMaxFileTitle, _pad2;
    const wchar_t* lpstrInitialDir; const wchar_t* lpstrTitle;
    uint32_t Flags; uint16_t nFileOffset, nFileExtension;
    const wchar_t* lpstrDefExt; LPARAM lCustData; void* lpfnHook;
    const wchar_t* lpTemplateName; void* pvReserved; uint32_t dwReserved, FlagsEx;
};

struct TRACKMOUSEEVENT {
    uint32_t cbSize, dwFlags; HWND hwndTrack; uint32_t dwHoverTime, _pad;
};

#define WS_OVERLAPPEDWINDOW 0x00CF0000L
#define WM_CREATE           0x0001
#define WM_DESTROY          0x0002
#define WM_SIZE             0x0005
#define WM_PAINT            0x000F
#define WM_CLOSE            0x0010
#define WM_ERASEBKGND       0x0014
#define WM_SETTINGCHANGE    0x001A
#define WM_NCCALCSIZE       0x0083
#define WM_NCHITTEST        0x0084
#define WM_KEYDOWN          0x0100
#define WM_SYSKEYDOWN       0x0104
#define WM_CHAR             0x0102
#define WM_SYSCOMMAND       0x0112
#define WM_TIMER            0x0113
#define WM_MOUSEMOVE        0x0200
#define WM_LBUTTONDOWN      0x0201
#define WM_LBUTTONUP        0x0202
#define WM_LBUTTONDBLCLK    0x0203
#define WM_MBUTTONUP        0x0208
#define WM_MOUSEWHEEL       0x020A
#define WM_MOUSEHWHEEL      0x020E
#define WM_MOUSELEAVE       0x02A3
#define WM_DROPFILES        0x0233

#define HTCLIENT            1
#define HTCAPTION           2
#define HTLEFT              10
#define HTRIGHT             11
#define HTTOP               12
#define HTTOPLEFT           13
#define HTTOPRIGHT          14
#define HTBOTTOM            15
#define HTBOTTOMLEFT        16
#define HTBOTTOMRIGHT       17

#define SC_MINIMIZE         0xF020
#define SC_MAXIMIZE         0xF030
#define SC_RESTORE          0xF120

#define DWMWA_USE_IMMERSIVE_DARK_MODE  20
#define DWMWA_WINDOW_CORNER_PREFERENCE 33
#define DWMWA_SYSTEMBACKDROP_TYPE      38
#define DWMWA_MICA_EFFECT              1029

#define DWMWCP_ROUND           2
#define DWMSBT_MAINWINDOW      2
#define DWMSBT_TRANSIENTWINDOW 3
#define DWMSBT_TABBEDWINDOW    4

#define TRANSPARENT 1
#define DT_LEFT         0x00000000
#define DT_CENTER       0x00000001
#define DT_RIGHT        0x00000002
#define DT_VCENTER      0x00000004
#define DT_SINGLELINE   0x00000020
#define DT_NOPREFIX     0x00000800
#define DT_END_ELLIPSIS 0x00008000

#define FW_NORMAL   400
#define FW_MEDIUM   500
#define FW_SEMIBOLD 600
#define FW_BOLD     700
#define DEFAULT_CHARSET     1
#define CLEARTYPE_QUALITY   4 /* Grayscale ANTIALIASED_QUALITY (zero RGB subpixel fringing) */

#define GENERIC_READ        0x80000000UL
#define GENERIC_WRITE       0x40000000UL
#define FILE_SHARE_READ     0x00000001UL
#define FILE_SHARE_WRITE    0x00000002UL
#define FILE_SHARE_DELETE   0x00000004UL
#define CREATE_ALWAYS       2
#define OPEN_EXISTING       3
#define FILE_ATTRIBUTE_NORMAL 0x00000080UL
#define CP_UTF8             65001
#define CF_UNICODETEXT      13
#define GMEM_MOVEABLE       0x0002

#define OFN_OVERWRITEPROMPT 0x00000002
#define OFN_HIDEREADONLY    0x00000004
#define OFN_PATHMUSTEXIST   0x00000800
#define OFN_FILEMUSTEXIST   0x00001000
#define OFN_EXPLORER        0x00080000

#define HKEY_CURRENT_USER   ((HKEY)(ULONG_PTR)0x80000001)
#define KEY_READ            0x20019
#define KEY_WRITE           0x20006
#define REG_SZ              1
#define REG_DWORD           4

extern "C" {
    void ExitProcess(UINT);
    HMODULE GetModuleHandleW(const wchar_t*);
    HMODULE LoadLibraryW(const wchar_t*);
    void* GetProcAddress(HMODULE, const char*);
    DWORD GetModuleFileNameW(HMODULE, wchar_t*, DWORD);
    wchar_t* GetCommandLineW(void);
    DWORD ExpandEnvironmentStringsW(const wchar_t*, wchar_t*, DWORD);
    DWORD GetTempPathW(DWORD, wchar_t*);
    BOOL CreateDirectoryW(const wchar_t*, void*);
    BOOL DeleteFileW(const wchar_t*);
    BOOL CopyFileW(const wchar_t*, const wchar_t*, BOOL);
    BOOL MoveFileExW(const wchar_t*, const wchar_t*, DWORD);
    HANDLE CreateFileW(const wchar_t*, DWORD, DWORD, void*, DWORD, DWORD, HANDLE);
    BOOL ReadFile(HANDLE, void*, DWORD, DWORD*, void*);
    BOOL WriteFile(HANDLE, const void*, DWORD, DWORD*, void*);
    BOOL CloseHandle(HANDLE);
    BOOL GetFileSizeEx(HANDLE, LONGLONG*);
    DWORD GetFileAttributesW(const wchar_t*);
    BOOL GetFileAttributesExW(const wchar_t*, int32_t, void*);
    int32_t CompareFileTime(const FILETIME*, const FILETIME*);
    int32_t MultiByteToWideChar(UINT, DWORD, const char*, int32_t, wchar_t*, int32_t);
    int32_t WideCharToMultiByte(UINT, DWORD, const wchar_t*, int32_t, char*, int32_t, const char*, BOOL*);
    HGLOBAL GlobalAlloc(UINT, SIZE_T);
    void* GlobalLock(HGLOBAL);
    BOOL GlobalUnlock(HGLOBAL);
    HGLOBAL GlobalFree(HGLOBAL);
    ULONGLONG GetTickCount64(void);
    HANDLE CreateThread(void*, SIZE_T, LPTHREAD_START_ROUTINE, void*, DWORD, DWORD*);

    uint16_t RegisterClassExW(const WNDCLASSEXW*);
    HWND CreateWindowExW(DWORD, const wchar_t*, const wchar_t*, DWORD, int32_t, int32_t, int32_t, int32_t, HWND, HMENU, HINSTANCE, void*);
    BOOL DestroyWindow(HWND);
    BOOL ShowWindow(HWND, int32_t);
    BOOL UpdateWindow(HWND);
    BOOL GetMessageW(MSG*, HWND, UINT, UINT);
    BOOL TranslateMessage(const MSG*);
    LRESULT DispatchMessageW(const MSG*);
    void PostQuitMessage(int32_t);
    LRESULT DefWindowProcW(HWND, UINT, WPARAM, LPARAM);
    LRESULT SendMessageW(HWND, UINT, WPARAM, LPARAM);
    BOOL PostMessageW(HWND, UINT, WPARAM, LPARAM);
    BOOL GetClientRect(HWND, RECT*);
    BOOL GetWindowRect(HWND, RECT*);
    BOOL SetWindowPos(HWND, HWND, int32_t, int32_t, int32_t, int32_t, UINT);
    BOOL InvalidateRect(HWND, const RECT*, BOOL);
    HDC BeginPaint(HWND, PAINTSTRUCT*);
    BOOL EndPaint(HWND, const PAINTSTRUCT*);
    int32_t DrawTextW(HDC, const wchar_t*, int32_t, RECT*, UINT);
    HDC GetDC(HWND);
    int32_t ReleaseDC(HWND, HDC);
    UINT_PTR SetTimer(HWND, UINT_PTR, UINT, void*);
    BOOL KillTimer(HWND, UINT_PTR);
    HICON LoadIconW(HINSTANCE, const wchar_t*);
    HCURSOR LoadCursorW(HINSTANCE, const wchar_t*);
    HCURSOR SetCursor(HCURSOR);
    BOOL GetCursorPos(POINT*);
    BOOL ScreenToClient(HWND, POINT*);
    HWND SetCapture(HWND);
    BOOL ReleaseCapture(void);
    BOOL SetWindowTextW(HWND, const wchar_t*);
    BOOL OpenClipboard(HWND);
    BOOL CloseClipboard(void);
    BOOL EmptyClipboard(void);
    HANDLE SetClipboardData(UINT, HANDLE);
    HANDLE GetClipboardData(UINT);
    BOOL IsClipboardFormatAvailable(UINT);
    int16_t GetKeyState(int32_t);
    int16_t GetAsyncKeyState(int32_t);
    BOOL TrackMouseEvent(TRACKMOUSEEVENT*);
    BOOL IsZoomed(HWND);
    int32_t GetSystemMetrics(int32_t);

    HFONT CreateFontW(int32_t, int32_t, int32_t, int32_t, int32_t, DWORD, DWORD, DWORD, DWORD, DWORD, DWORD, DWORD, DWORD, const wchar_t*);
    BOOL DeleteObject(HGDIOBJ);
    HGDIOBJ SelectObject(HDC, HGDIOBJ);
    COLORREF SetTextColor(HDC, COLORREF);
    int32_t SetBkMode(HDC, int32_t);
    HDC CreateCompatibleDC(HDC);
    HBITMAP CreateDIBSection(HDC, const void*, UINT, void**, HANDLE, DWORD);
    BOOL DeleteDC(HDC);
    BOOL BitBlt(HDC, int32_t, int32_t, int32_t, int32_t, HDC, int32_t, int32_t, DWORD);

    BOOL GetTextExtentPoint32W(HDC, const wchar_t*, int32_t, SIZE*);
    BOOL GdiFlush(void);

    int32_t DwmSetWindowAttribute(HWND, DWORD, const void*, DWORD);
    int32_t DwmExtendFrameIntoClientArea(HWND, const MARGINS*);
    BOOL DwmDefWindowProc(HWND, UINT, WPARAM, LPARAM, LRESULT*);
    BOOL    SetForegroundWindow(HWND);
    BOOL    MoveWindow(HWND, int32_t, int32_t, int32_t, int32_t, BOOL);

    BOOL GetOpenFileNameW(OPENFILENAMEW*);
    BOOL GetSaveFileNameW(OPENFILENAMEW*);

    wchar_t** CommandLineToArgvW(const wchar_t*, int32_t*);
    void DragAcceptFiles(HWND, BOOL);
    UINT DragQueryFileW(HDROP, UINT, wchar_t*, UINT);
    void DragFinish(HDROP);
    HINSTANCE ShellExecuteW(HWND, const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*, int32_t);

    int32_t RegCreateKeyExW(HKEY, const wchar_t*, DWORD, wchar_t*, DWORD, DWORD, void*, HKEY*, DWORD*);
    int32_t RegOpenKeyExW(HKEY, const wchar_t*, DWORD, DWORD, HKEY*);
    int32_t RegSetValueExW(HKEY, const wchar_t*, DWORD, DWORD, const BYTE*, DWORD);
    int32_t RegQueryValueExW(HKEY, const wchar_t*, DWORD*, DWORD*, BYTE*, DWORD*);
    int32_t RegCloseKey(HKEY);

    HRESULT CoInitializeEx(void*, DWORD);
    void CoUninitialize(void);
    HRESULT CoCreateInstance(const GUID*, void*, DWORD, const GUID*, void**);

    void* malloc(SIZE_T);
    void* realloc(void*, SIZE_T);
    void free(void*);
    void* memcpy(void*, const void*, SIZE_T);
    void* memmove(void*, const void*, SIZE_T);
    void* memset(void*, int32_t, SIZE_T);
}

// ============================================================================
// Pure C++ Wide-String Helpers
// ============================================================================
static int32_t WLen(const wchar_t* s) {
    if (!s) return 0;
    int32_t n = 0;
    while (s[n]) n++;
    return n;
}
static void WCopy(wchar_t* dst, const wchar_t* src) {
    if (!dst) return;
    if (!src) { *dst = 0; return; }
    while (*src) *dst++ = *src++;
    *dst = 0;
}
static void WCopyN(wchar_t* dst, const wchar_t* src, int32_t maxChars) {
    if (!dst || maxChars <= 0) return;
    int32_t i = 0;
    if (src) {
        while (src[i] && i < maxChars) { dst[i] = src[i]; i++; }
    }
    dst[i] = 0;
}
static void WCat(wchar_t* dst, const wchar_t* src) {
    if (!dst || !src) return;
    while (*dst) dst++;
    while (*src) *dst++ = *src++;
    *dst = 0;
}
static void WAppendInt(wchar_t* dst, int32_t val) {
    wchar_t tmp[32];
    int32_t p = 0;
    bool neg = false;
    if (val < 0) { neg = true; val = -val; }
    if (val == 0) tmp[p++] = L'0';
    else {
        while (val > 0 && p < 28) { tmp[p++] = (wchar_t)(L'0' + (val % 10)); val /= 10; }
    }
    if (neg) tmp[p++] = L'-';
    while (*dst) dst++;
    while (p > 0) *dst++ = tmp[--p];
    *dst = 0;
}
static wchar_t WLower(wchar_t c) { return (c >= L'A' && c <= L'Z') ? (wchar_t)(c + 32) : c; }
static int32_t WCompareI(const wchar_t* a, const wchar_t* b) {
    if (!a || !b) return 0;
    while (*a && *b) {
        wchar_t ca = WLower(*a), cb = WLower(*b);
        if (ca != cb) return (int32_t)ca - (int32_t)cb;
        a++; b++;
    }
    return (int32_t)WLower(*a) - (int32_t)WLower(*b);
}
static bool WStartsWith(const wchar_t* s, int32_t len, const wchar_t* prefix) {
    int32_t plen = WLen(prefix);
    if (len < plen) return false;
    for (int32_t i = 0; i < plen; i++) if (s[i] != prefix[i]) return false;
    return true;
}
static bool WStartsWithI(const wchar_t* s, int32_t len, const wchar_t* prefix) {
    int32_t plen = WLen(prefix);
    if (len < plen) return false;
    for (int32_t i = 0; i < plen; i++) if (WLower(s[i]) != WLower(prefix[i])) return false;
    return true;
}
static bool IsWordChar(wchar_t c) {
    return (c >= L'a' && c <= L'z') || (c >= L'A' && c <= L'Z') || (c >= L'0' && c <= L'9') || c == L'_';
}
static bool IsDigitChar(wchar_t c) { return (c >= L'0' && c <= L'9'); }
static bool IsEmojiUnit(wchar_t c) {
    return (c >= 0xD800 && c <= 0xDFFF) || (c >= 0x2600 && c <= 0x27BF) || (c >= 0x2300 && c <= 0x23FF)
        || c == 0x2B50 || c == 0x2B55 || c == 0x2B1B || c == 0x2B1C || c == 0x25AA || c == 0x25AB
        || c == 0xFE0F || c == 0xFE0E || c == 0x200D;
}

static int32_t GetEmojiClusterLen(const wchar_t* s, int32_t len, int32_t start) {
    int32_t i = start;
    if (i >= len) return 0;
    if (s[i] >= 0xD800 && s[i] <= 0xDBFF && i + 1 < len && s[i + 1] >= 0xDC00 && s[i + 1] <= 0xDFFF) i += 2;
    else i += 1;
    while (i < len) {
        wchar_t c = s[i];
        if (c == 0xFE0F || c == 0xFE0E || c == 0x20E3) { i++; continue; }
        // Skin-tone Fitzpatrick modifier (U+1F3FB..U+1F3FF = D83C DFFB..DFFF)
        if (c == 0xD83C && i + 1 < len && s[i + 1] >= 0xDFFB && s[i + 1] <= 0xDFFF) { i += 2; continue; }
        // Zero-Width Joiner sequence (ZWJ + next emoji)
        if (c == 0x200D && i + 1 < len) {
            i++;
            if (s[i] >= 0xD800 && s[i] <= 0xDBFF && i + 1 < len && s[i + 1] >= 0xDC00 && s[i + 1] <= 0xDFFF) i += 2;
            else i++;
            continue;
        }
        break;
    }
    return i - start;
}

// ============================================================================
// Direct2D / DirectWrite Color Emoji Engine
// ============================================================================
struct D2D1_FACTORY_OPTIONS { uint32_t debugLevel; };
struct D2D1_PIXEL_FORMAT { uint32_t format, alphaMode; };
struct D2D1_RENDER_TARGET_PROPERTIES {
    uint32_t type; D2D1_PIXEL_FORMAT pixelFormat;
    float dpiX, dpiY; uint32_t usage, minLevel;
};
struct D2D1_RECT_F { float left, top, right, bottom; };
struct D2D1_COLOR_F { float r, g, b, a; };

static void* g_d2dFactory = NULL;
static void* g_dwriteFactory = NULL;
static void* g_d2dDcTarget = NULL;
static void* g_d2dBrush = NULL;
static void* g_dwEmojiFmt = NULL;
static bool  g_d2dInitTried = false;

static const GUID IID_ID2D1Factory   = { 0x06152247, 0x6F50, 0x465A, {0x92,0x45,0x11,0x8B,0xFD,0x3B,0x60,0x07} };
static const GUID IID_IDWriteFactory = { 0xB859EE5A, 0xD838, 0x4B5B, {0xA2,0xE8,0x1A,0xDC,0x7D,0x93,0xDB,0x48} };

typedef HRESULT (*PFN_D2D1CreateFactory)(uint32_t, const GUID*, const D2D1_FACTORY_OPTIONS*, void**);
typedef HRESULT (*PFN_DWriteCreateFactory)(uint32_t, const GUID*, void**);

static void InitColorEmojiEngine() {
    if (g_d2dInitTried) return;
    g_d2dInitTried = true;
    HMODULE hD2D = LoadLibraryW(L"d2d1.dll");
    HMODULE hDW  = LoadLibraryW(L"dwrite.dll");
    if (!hD2D || !hDW) return;
    PFN_D2D1CreateFactory pD2D = (PFN_D2D1CreateFactory)GetProcAddress(hD2D, "D2D1CreateFactory");
    PFN_DWriteCreateFactory pDW = (PFN_DWriteCreateFactory)GetProcAddress(hDW, "DWriteCreateFactory");
    if (!pD2D || !pDW) return;
    D2D1_FACTORY_OPTIONS opts = { 0 };
    if (pD2D(0, &IID_ID2D1Factory, &opts, &g_d2dFactory) != 0 || !g_d2dFactory) return;
    if (pDW(0, &IID_IDWriteFactory, &g_dwriteFactory) != 0 || !g_dwriteFactory) return;

    D2D1_RENDER_TARGET_PROPERTIES props;
    props.type = 0; props.pixelFormat.format = 87; props.pixelFormat.alphaMode = 1;
    props.dpiX = 96.0f; props.dpiY = 96.0f; props.usage = 0; props.minLevel = 0;

    void** fvtbl = *(void***)g_d2dFactory;
    typedef HRESULT (*PFN_CreateDCRT)(void*, const D2D1_RENDER_TARGET_PROPERTIES*, void**);
    if (((PFN_CreateDCRT)fvtbl[16])(g_d2dFactory, &props, &g_d2dDcTarget) != 0 || !g_d2dDcTarget) return;

    void** rtvtbl = *(void***)g_d2dDcTarget;
    typedef HRESULT (*PFN_CreateBrush)(void*, const D2D1_COLOR_F*, const void*, void**);
    D2D1_COLOR_F white = { 1.0f, 1.0f, 1.0f, 1.0f };
    ((PFN_CreateBrush)rtvtbl[8])(g_d2dDcTarget, &white, NULL, &g_d2dBrush);

    void** dwvtbl = *(void***)g_dwriteFactory;
    typedef HRESULT (*PFN_CreateTextFmt)(void*, const wchar_t*, void*, uint32_t, uint32_t, uint32_t, float, const wchar_t*, void**);
    ((PFN_CreateTextFmt)dwvtbl[15])(g_dwriteFactory, L"Segoe UI Emoji", NULL, 400, 0, 5, 15.0f, L"en-us", &g_dwEmojiFmt);
}

static int32_t g_dwEmojiCachedPx = 15;
static bool DrawColorEmojiRun(HDC hdc, const wchar_t* s, int32_t len, int32_t x, int32_t y, int32_t rowH, int32_t h, int32_t w, int32_t* outAdvance) {
    InitColorEmojiEngine();
    if (!g_d2dDcTarget || !g_d2dBrush || !g_dwriteFactory) return false;
    int32_t wantPx = (rowH * 68) / 100;
    if (wantPx < 13) wantPx = 13;
    if (wantPx > 34) wantPx = 34;
    if (!g_dwEmojiFmt || g_dwEmojiCachedPx != wantPx) {
        if (g_dwEmojiFmt) {
            typedef ULONG (*PFN_Rel)(void*);
            void** fv = *(void***)g_dwEmojiFmt;
            ((PFN_Rel)fv[2])(g_dwEmojiFmt);
            g_dwEmojiFmt = NULL;
        }
        void** dwvtbl = *(void***)g_dwriteFactory;
        typedef HRESULT (*PFN_CreateTextFmt)(void*, const wchar_t*, void*, uint32_t, uint32_t, uint32_t, float, const wchar_t*, void**);
        ((PFN_CreateTextFmt)dwvtbl[15])(g_dwriteFactory, L"Segoe UI Emoji", NULL, 400, 0, 5, (float)wantPx, L"en-us", &g_dwEmojiFmt);
        g_dwEmojiCachedPx = wantPx;
    }
    if (!g_dwEmojiFmt) return false;
    GdiFlush();
    RECT rcBind = { 0, 0, w, h };
    void** rtvtbl = *(void***)g_d2dDcTarget;
    typedef HRESULT (*PFN_BindDC)(void*, HDC, const RECT*);
    typedef void (*PFN_BeginDraw)(void*);
    typedef HRESULT (*PFN_EndDraw)(void*, void*, void*);
    typedef void (*PFN_DrawText)(void*, const wchar_t*, UINT, void*, const D2D1_RECT_F*, void*, uint32_t, uint32_t);
    if (((PFN_BindDC)rtvtbl[57])(g_d2dDcTarget, hdc, &rcBind) != 0) return false;
    ((PFN_BeginDraw)rtvtbl[48])(g_d2dDcTarget);
    float emH = (float)wantPx * 1.25f;
    float topY = (float)y + ((float)rowH - emH) * 0.5f;
    if (topY < (float)y) topY = (float)y;
    D2D1_RECT_F layout = { (float)x, topY, (float)(x + wantPx * 3), topY + emH + 4.0f };
    ((PFN_DrawText)rtvtbl[27])(g_d2dDcTarget, s, (UINT)len, g_dwEmojiFmt, &layout, g_d2dBrush, 0x00000004, 0);
    HRESULT hr = ((PFN_EndDraw)rtvtbl[49])(g_d2dDcTarget, NULL, NULL);
    if (outAdvance) *outAdvance = (wantPx * 130) / 100;
    return hr == 0;
}

// ============================================================================
// Async Markdown Image Loader & Cache (urlmon.dll + WIC windowscodecs.dll)
// Supports http://, https:// (including GitHub blob/raw & WebP/PNG/JPG/GIF/BMP), and local files
// ============================================================================
struct MdImageEntry {
    wchar_t   src[512];
    uint32_t* pixels; // premultiplied 32-bit BGRA
    int32_t   width;
    int32_t   height;
    volatile int32_t state; // 0 = empty, 1 = loading, 2 = ready, 3 = failed
};

#define MAX_MD_IMAGES 96
#define WM_APP_IMG_READY (0x8000 + 77)
static MdImageEntry g_imgCache[MAX_MD_IMAGES];
static HWND g_hMainWnd = NULL;
static HWND      g_hSettingsWnd = NULL;
static wchar_t g_currentFilePath[1024] = {0};

// WIC GUIDs for decoding PNG, JPEG, GIF, BMP, ICO, TIFF, and WebP
static const GUID CLSID_WICImagingFactory1 = { 0xCACAF262, 0x9370, 0x4615, {0xA1,0x3B,0x9F,0x55,0x39,0xDA,0x4C,0x0A} };
static const GUID CLSID_WICImagingFactory2 = { 0x317D06E8, 0x5F24, 0x433D, {0xBD,0xF7,0x79,0xCE,0x68,0xD8,0xAB,0xC2} };
static const GUID IID_IWICImagingFactory   = { 0xEC5EC8A9, 0xC395, 0x4314, {0x9C,0x77,0x54,0xD7,0xA9,0x35,0xFF,0x70} };
static const GUID GUID_WICPixelFormat32bppPBGRA = { 0x6FDDC324, 0x4E03, 0x4BFE, {0xB1,0x85,0x3D,0x77,0x76,0x8D,0xC9,0x10} };

typedef HRESULT (*PFN_URLDownloadToFileW)(void*, const wchar_t*, const wchar_t*, DWORD, void*);
typedef HRESULT (*PFN_WICConvertBitmapSource)(const GUID*, void*, void**);

static bool DecodeImageFileWithWIC(const wchar_t* filePath, uint32_t** outPixels, int32_t* outW, int32_t* outH) {
    *outPixels = NULL; *outW = 0; *outH = 0;
    void* pFactory = NULL;
    if (CoCreateInstance(&CLSID_WICImagingFactory2, NULL, 1, &IID_IWICImagingFactory, &pFactory) != 0 || !pFactory) {
        if (CoCreateInstance(&CLSID_WICImagingFactory1, NULL, 1, &IID_IWICImagingFactory, &pFactory) != 0 || !pFactory) {
            return false;
        }
    }

    // IWICImagingFactory::CreateDecoderFromFilename is vtable index 3
    void** fvtbl = *(void***)pFactory;
    typedef HRESULT (*PFN_CreateDecoder)(void*, const wchar_t*, const GUID*, DWORD, DWORD, void**);
    typedef ULONG (*PFN_Release)(void*);
    void* pDecoder = NULL;
    HRESULT hr = ((PFN_CreateDecoder)fvtbl[3])(pFactory, filePath, NULL, 0x80000000UL /* GENERIC_READ */, 0, &pDecoder);
    if (hr != 0 || !pDecoder) {
        ((PFN_Release)fvtbl[2])(pFactory);
        return false;
    }

    // IWICBitmapDecoder::GetFrame is vtable index 13
    void** dvtbl = *(void***)pDecoder;
    typedef HRESULT (*PFN_GetFrame)(void*, UINT, void**);
    void* pFrame = NULL;
    hr = ((PFN_GetFrame)dvtbl[13])(pDecoder, 0, &pFrame);
    if (hr != 0 || !pFrame) {
        ((PFN_Release)dvtbl[2])(pDecoder);
        ((PFN_Release)fvtbl[2])(pFactory);
        return false;
    }

    HMODULE hWic = LoadLibraryW(L"windowscodecs.dll");
    PFN_WICConvertBitmapSource fnConvert = hWic ? (PFN_WICConvertBitmapSource)GetProcAddress(hWic, "WICConvertBitmapSource") : NULL;
    void* pSource = pFrame;
    void* pConverted = NULL;
    if (fnConvert && fnConvert(&GUID_WICPixelFormat32bppPBGRA, pFrame, &pConverted) == 0 && pConverted) {
        pSource = pConverted;
    }

    // IWICBitmapSource::GetSize is vtable index 3, CopyPixels is vtable index 7
    void** svtbl = *(void***)pSource;
    typedef HRESULT (*PFN_GetSize)(void*, UINT*, UINT*);
    typedef HRESULT (*PFN_CopyPixels)(void*, const void*, UINT, UINT, BYTE*);
    UINT w = 0, h = 0;
    if (((PFN_GetSize)svtbl[3])(pSource, &w, &h) == 0 && w > 0 && h > 0 && w <= 4096 && h <= 4096) {
        UINT stride = w * 4;
        UINT bufSz = stride * h;
        uint32_t* px = (uint32_t*)malloc(bufSz);
        if (px) {
            if (((PFN_CopyPixels)svtbl[7])(pSource, NULL, stride, bufSz, (BYTE*)px) == 0) {
                *outPixels = px;
                *outW = (int32_t)w;
                *outH = (int32_t)h;
            } else {
                free(px);
            }
        }
    }

    if (pConverted) ((PFN_Release)(*(void***)pConverted)[2])(pConverted);
    ((PFN_Release)(*(void***)pFrame)[2])(pFrame);
    ((PFN_Release)dvtbl[2])(pDecoder);
    ((PFN_Release)fvtbl[2])(pFactory);
    return (*outPixels != NULL);
}

static void NormalizeImageUrlOrPath(const wchar_t* rawSrc, wchar_t* outResolved) {
    // Strip leading/trailing spaces and optional quoted markdown title: url "title"
    wchar_t clean[512] = {0};
    int32_t s = 0;
    while (rawSrc[s] == L' ' || rawSrc[s] == L'\t') s++;
    if (rawSrc[s] == L'<') s++;
    int32_t rawEnd = WLen(rawSrc);
    while (rawEnd > s && (rawSrc[rawEnd - 1] == L' ' || rawSrc[rawEnd - 1] == L'\t' || rawSrc[rawEnd - 1] == L'>')) rawEnd--;

    // Strip optional trailing quoted title: url "title" or url 'title'
    if (rawEnd > s + 2 && (rawSrc[rawEnd - 1] == L'"' || rawSrc[rawEnd - 1] == L'\'')) {
        wchar_t q = rawSrc[rawEnd - 1];
        int32_t qStart = rawEnd - 2;
        while (qStart > s && rawSrc[qStart] != q) qStart--;
        if (qStart > s && (rawSrc[qStart - 1] == L' ' || rawSrc[qStart - 1] == L'\t')) {
            rawEnd = qStart - 1;
            while (rawEnd > s && (rawSrc[rawEnd - 1] == L' ' || rawSrc[rawEnd - 1] == L'\t')) rawEnd--;
        }
    }

    bool isWeb = WStartsWithI(rawSrc + s, rawEnd - s, L"http://") || WStartsWithI(rawSrc + s, rawEnd - s, L"https://");
    int32_t w = 0;
    for (int32_t i = s; i < rawEnd && w < 495; i++) {
        if (isWeb && rawSrc[i] == L' ') {
            clean[w++] = L'%'; clean[w++] = L'2'; clean[w++] = L'0';
        } else {
            clean[w++] = rawSrc[i];
        }
    }
    clean[w] = 0;

    // Convert GitHub blob/raw image links -> raw.githubusercontent.com
    if (WStartsWithI(clean, w, L"https://github.com/")) {
        int32_t blobPos = -1, tagLen = 6;
        for (int32_t i = 19; i + 6 <= w; i++) {
            if (WStartsWithI(clean + i, 6, L"/blob/")) { blobPos = i; tagLen = 6; break; }
            if (WStartsWithI(clean + i, 5, L"/raw/"))  { blobPos = i; tagLen = 5; break; }
        }
        if (blobPos > 19) {
            WCopy(outResolved, L"https://raw.githubusercontent.com/");
            int32_t curLen = WLen(outResolved);
            for (int32_t i = 19; i < blobPos; i++) outResolved[curLen++] = clean[i];
            outResolved[curLen++] = L'/';
            for (int32_t i = blobPos + tagLen; i < w; i++) outResolved[curLen++] = clean[i];
            outResolved[curLen] = 0;
            return;
        }
    }

    if (isWeb || (w >= 2 && clean[1] == L':')) {
        WCopy(outResolved, clean);
        return;
    }

    // Relative path: resolve relative to current opened file's folder
    if (g_currentFilePath[0]) {
        WCopy(outResolved, g_currentFilePath);
        int32_t lastSlash = -1;
        for (int32_t i = 0; outResolved[i]; i++) {
            if (outResolved[i] == L'\\' || outResolved[i] == L'/') lastSlash = i;
        }
        if (lastSlash >= 0) {
            outResolved[lastSlash + 1] = 0;
            int32_t startClean = (clean[0] == L'/' || clean[0] == L'\\') ? 1 : 0;
            WCat(outResolved, clean + startClean);
            for (int32_t i = 0; outResolved[i]; i++) {
                if (outResolved[i] == L'/') outResolved[i] = L'\\';
            }
            return;
        }
    }
    WCopy(outResolved, clean);
}

static DWORD ImageLoaderThreadProc(void* param) {
    int32_t slot = (int32_t)(intptr_t)param;
    if (slot < 0 || slot >= MAX_MD_IMAGES) return 0;

    CoInitializeEx(NULL, 2 /* COINIT_APARTMENTTHREADED */);

    wchar_t resolved[1024] = {0};
    NormalizeImageUrlOrPath(g_imgCache[slot].src, resolved);
    int32_t rlen = WLen(resolved);

    wchar_t localFile[1024] = {0};
    if (WStartsWithI(resolved, rlen, L"http://") || WStartsWithI(resolved, rlen, L"https://")) {
        wchar_t tmpDir[512] = {0};
        GetTempPathW(500, tmpDir);
        WCopy(localFile, tmpDir);
        WCat(localFile, L"np2_md_img_");
        WAppendInt(localFile, slot);
        WCat(localFile, L".img");

        HMODULE hUrlmon = LoadLibraryW(L"urlmon.dll");
        PFN_URLDownloadToFileW fnDl = hUrlmon ? (PFN_URLDownloadToFileW)GetProcAddress(hUrlmon, "URLDownloadToFileW") : NULL;
        if (!fnDl || fnDl(NULL, resolved, localFile, 0, NULL) != 0) {
            g_imgCache[slot].state = 3; // failed
            CoUninitialize();
            if (g_hMainWnd) PostMessageW(g_hMainWnd, WM_APP_IMG_READY, 0, 0);
            return 0;
        }
    } else {
        WCopy(localFile, resolved);
    }

    uint32_t* px = NULL;
    int32_t iw = 0, ih = 0;
    if (DecodeImageFileWithWIC(localFile, &px, &iw, &ih) && px && iw > 0 && ih > 0) {
        g_imgCache[slot].pixels = px;
        g_imgCache[slot].width  = iw;
        g_imgCache[slot].height = ih;
        g_imgCache[slot].state  = 2; // ready!
    } else {
        g_imgCache[slot].state  = 3; // failed
    }

    CoUninitialize();
    if (g_hMainWnd) PostMessageW(g_hMainWnd, WM_APP_IMG_READY, 0, 0);
    return 0;
}

static MdImageEntry* RequestMarkdownImage(const wchar_t* rawSrc, int32_t srcLen) {
    if (!rawSrc || srcLen <= 0) return NULL;
    wchar_t key[512] = {0};
    WCopyN(key, rawSrc, srcLen < 500 ? srcLen : 500);

    for (int32_t i = 0; i < MAX_MD_IMAGES; i++) {
        if (g_imgCache[i].state != 0 && WCompareI(g_imgCache[i].src, key) == 0) {
            return &g_imgCache[i];
        }
    }
    for (int32_t i = 0; i < MAX_MD_IMAGES; i++) {
        if (g_imgCache[i].state == 0) {
            WCopy(g_imgCache[i].src, key);
            g_imgCache[i].state = 1; // loading
            DWORD tid = 0;
            HANDLE hTh = CreateThread(NULL, 0, ImageLoaderThreadProc, (void*)(intptr_t)i, 0, &tid);
            if (hTh) CloseHandle(hTh);
            return &g_imgCache[i];
        }
    }
    return NULL;
}

// ============================================================================
// Application Modes, Multi-Tab State & UI Constants
// ============================================================================
enum DocMode { MODE_PLAINTEXT = 0, MODE_CPP = 1, MODE_YAML = 2, MODE_MARKDOWN = 3, MODE_HTML = 4, MODE_PYTHON = 5, MODE_CUSTOM_LANG = 6 };
static const wchar_t* MODE_SHORT_LABELS[7] = { L"Plain Text", L"C++", L"YAML", L"Markdown", L"HTML", L"Python", L"Code" };
static const wchar_t* MODE_MENU_LABELS[6]  = { L"Plain Text (.txt)", L"C++ (.cpp / .h)", L"YAML (.yaml / .yml)", L"Markdown (.md)", L"HTML (.html / .htm)", L"Python (.py)" };

struct LangDef {
    const wchar_t* name;
    const wchar_t* ext;
    const wchar_t* lineComment;
    bool           caseInsensitive;
    const wchar_t* keywords; // space-delimited
};

static const LangDef g_moreLangs[] = {
    { L"R",           L".r",       L"#",  false, L"if else repeat while function for in next break TRUE FALSE NULL Inf NaN NA library require return data.frame list vector matrix factor c print summary plot" },
    { L"SQL",         L".sql",     L"--", true,  L"SELECT FROM WHERE INSERT INTO UPDATE DELETE CREATE TABLE ALTER DROP INDEX VIEW JOIN INNER LEFT RIGHT OUTER FULL ON GROUP BY ORDER ASC DESC HAVING LIMIT OFFSET UNION ALL AS AND OR NOT IN IS NULL LIKE BETWEEN DISTINCT CASE WHEN THEN ELSE END COUNT SUM AVG MIN MAX PRIMARY KEY FOREIGN REFERENCES VALUES SET" },
    { L"VBA",         L".vba",     L"'",  true,  L"Sub End Function Dim As Integer Long String Double Boolean Variant Object Set Let If Then Else ElseIf For To Step Next Each In Do While Loop Until Select Case Exit Return With Public Private Static Const ByVal ByRef Optional True False Nothing Empty Null Call MsgBox Range Cells Worksheet Workbook ActiveSheet" },
    { L"JavaScript",  L".js",      L"//", false, L"const let var function return if else for while do switch case break continue class extends new this super import export default async await try catch finally throw true false null undefined typeof instanceof" },
    { L"TypeScript",  L".ts",      L"//", false, L"const let var function return if else for while class interface type enum namespace implements extends new this import export default async await try catch true false null undefined string number boolean any void unknown never readonly private public protected" },
    { L"C",           L".c",       L"//", false, L"int char float double void long short unsigned signed const static extern struct union enum typedef sizeof if else for while do switch case break continue return goto NULL true false include define" },
    { L"C#",          L".cs",      L"//", false, L"using namespace class struct interface enum public private protected internal static readonly const virtual override abstract sealed async await var void int long double float bool string object new return if else for foreach while switch case break continue try catch finally throw true false null" },
    { L"Java",        L".java",    L"//", false, L"package import public private protected class interface enum extends implements static final abstract synchronized volatile transient void int long double float boolean char byte short String new this super return if else for while do switch case break continue try catch finally throw throws true false null" },
    { L"Go",          L".go",      L"//", false, L"package import func return var const type struct interface map chan go defer select case default if else for range switch break continue fallthrough true false nil int int64 float64 string bool byte error make len cap append" },
    { L"Rust",        L".rs",      L"//", false, L"fn let mut const static pub mod use struct enum trait impl for in while loop if else match return break continue as ref move async await unsafe where type Self self true false Some None Ok Err i32 i64 u32 u64 usize f32 f64 bool str String Vec Option Result" },
    { L"Ruby",        L".rb",      L"#",  false, L"def end class module if elsif else unless case when while until for in do begin rescue ensure raise return yield super self true false nil require include attr_accessor puts print" },
    { L"PHP",         L".php",     L"//", false, L"function class interface trait extends implements public private protected static final abstract return if elseif else foreach for while do switch case break continue try catch finally throw new echo print true false null array namespace use" },
    { L"Swift",       L".swift",   L"//", false, L"import func var let class struct enum protocol extension public private internal fileprivate open static mutating override init deinit return if else guard switch case default for in while repeat break continue try catch throw throws async await true false nil self Self" },
    { L"Kotlin",      L".kt",      L"//", false, L"package import fun val var class data sealed object interface enum override open abstract private public internal protected return if else when for in while do break continue try catch finally throw true false null this super suspend" },
    { L"Dart",        L".dart",    L"//", false, L"import export library part class mixin extends implements with abstract static final const var late void int double String bool List Map Set dynamic return if else for in while do switch case break continue try catch finally throw async await Future Stream true false null this super" },
    { L"Shell / Bash",L".sh",      L"#",  false, L"if then else elif fi for in do done while until case esac function return local export readonly echo printf read exit cd ls grep sed awk cat mkdir rm cp mv chmod chown sudo true false" },
    { L"PowerShell",  L".ps1",     L"#",  true,  L"function param begin process end if elseif else switch for foreach while do until break continue return try catch finally throw class enum filter Write-Host Write-Output Get-Item Set-Item Get-ChildItem Select-Object Where-Object ForEach-Object" },
    { L"Batch",       L".bat",     L"REM",true,  L"echo off on set setlocal endlocal if else not exist defined goto call for in do exit pause cls rem start copy move del mkdir rmdir cd dir" },
    { L"JSON",        L".json",    L"",   false, L"true false null" },
    { L"XML",         L".xml",     L"",   false, L"xml version encoding xmlns xsi" },
    { L"CSS",         L".css",     L"",   false, L"color background border margin padding display flex grid position top left right bottom width height font size weight family radius shadow opacity transition transform animation media keyframes import important" },
    { L"SCSS",        L".scss",    L"//", false, L"mixin include extend function return if else for each while use forward import color background border margin padding display flex grid" },
    { L"TOML",        L".toml",    L"#",  false, L"true false" },
    { L"INI",         L".ini",     L";",  false, L"true false yes no on off" },
    { L"Lua",         L".lua",     L"--", false, L"local function end if then elseif else for in do while repeat until break return and or not true false nil require pairs ipairs print" },
    { L"Perl",        L".pl",      L"#",  false, L"use strict warnings my our local sub if elsif else unless foreach for while until next last return print say die warn package require" },
    { L"Haskell",     L".hs",      L"--", false, L"module where import qualified as hiding data type newtype class instance deriving let in do case of if then else True False Just Nothing IO Int Integer Double Bool String" },
    { L"Scala",       L".scala",   L"//", false, L"package import object class trait case extends with override val var def if else match for yield while do return try catch finally throw new this super true false null" },
    { L"Julia",       L".jl",      L"#",  false, L"function end struct mutable abstract type module using import export const local global if elseif else for in while break continue return try catch finally true false nothing println" },
    { L"MATLAB",      L".m",       L"%",  false, L"function end if elseif else switch case otherwise for parfor while break continue return try catch classdef properties methods global persistent true false disp plot" },
    { L"Assembly",    L".asm",     L";",  true,  L"mov add sub mul imul div idiv inc dec cmp jmp je jne jg jge jl jle call ret push pop lea xor and or not shl shr nop syscall int section global extern db dw dd dq" },
    { L"Dockerfile",  L"Dockerfile",L"#", true,  L"FROM RUN CMD LABEL EXPOSE ENV ADD COPY ENTRYPOINT VOLUME USER WORKDIR ARG ONBUILD HEALTHCHECK SHELL AS" },
    { L"Makefile",    L"Makefile", L"#",  false, L"ifeq ifneq ifdef ifndef else endif include export unexport define endef override phony PHONY all clean install" },
    { L"GraphQL",     L".graphql", L"#",  false, L"query mutation subscription fragment on type interface union enum input scalar directive schema extend implements true false null" },
    { L"LaTeX",       L".tex",     L"%",  false, L"documentclass usepackage begin end section subsection subsubsection title author date maketitle textbf textit emph item label ref cite includegraphics caption" },
    { L"Zig",         L".zig",     L"//", false, L"const var fn pub return if else switch while for in break continue struct enum union error try catch orelse defer errdefer comptime inline extern export test true false null undefined void bool u8 u32 u64 i32 i64 usize f32 f64" },
    { L"Elixir",      L".ex",      L"#",  false, L"defmodule def defp defmacro defstruct do end if else unless case cond with fn for in when receive after try rescue catch raise import alias require use true false nil" }
};
static const int32_t g_numMoreLangs = (int32_t)(sizeof(g_moreLangs) / sizeof(g_moreLangs[0]));
static int32_t g_customLangIdx = 0;
static int32_t g_pinnedLangs[12];
static int32_t g_numPinnedLangs = 0;
static const int32_t JSON_MORE_LANG_IDX = 18;

static void AddPinnedCustomLang(int32_t li) {
    if (li < 0 || li >= g_numMoreLangs || li == JSON_MORE_LANG_IDX) return;
    for (int32_t i = 0; i < g_numPinnedLangs; i++) if (g_pinnedLangs[i] == li) return;
    if (g_numPinnedLangs < 12) g_pinnedLangs[g_numPinnedLangs++] = li;
    else {
        for (int32_t i = 0; i < 11; i++) g_pinnedLangs[i] = g_pinnedLangs[i + 1];
        g_pinnedLangs[11] = li;
    }
}

static const wchar_t* GetModeShortLabel(DocMode dm, int32_t customIdx) {
    if (dm == MODE_CUSTOM_LANG && customIdx >= 0 && customIdx < g_numMoreLangs)
        return g_moreLangs[customIdx].name;
    int32_t m = (int32_t)dm;
    if (m < 0 || m > 6) m = 0;
    return MODE_SHORT_LABELS[m];
}
static bool g_isLightMode = false;
static int32_t g_themeMode = 0; // 0 = Follow System, 1 = Light, 2 = Dark
static const wchar_t* THEME_MODE_LABELS[3] = { L"Follow System", L"Light", L"Dark" };
static uint8_t g_sysAccentR = 0, g_sysAccentG = 120, g_sysAccentB = 212;

static void LoadWindowsAccentColor() {
    g_sysAccentR = 0; g_sysAccentG = 120; g_sysAccentB = 212;
    HKEY hKey = NULL;
    DWORD val = 0, sz = sizeof(DWORD), type = 0;
    bool got = false;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\DWM", 0, KEY_READ, &hKey) == 0 && hKey) {
        if (RegQueryValueExW(hKey, L"AccentColor", NULL, &type, (BYTE*)&val, &sz) == 0 && type == REG_DWORD) {
            g_sysAccentR = (uint8_t)(val & 0xFF);
            g_sysAccentG = (uint8_t)((val >> 8) & 0xFF);
            g_sysAccentB = (uint8_t)((val >> 16) & 0xFF);
            got = true;
        }
        RegCloseKey(hKey);
    }
    if (!got && RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Accent", 0, KEY_READ, &hKey) == 0 && hKey) {
        sz = sizeof(DWORD);
        if (RegQueryValueExW(hKey, L"AccentColorMenu", NULL, &type, (BYTE*)&val, &sz) == 0 && type == REG_DWORD) {
            g_sysAccentR = (uint8_t)(val & 0xFF);
            g_sysAccentG = (uint8_t)((val >> 8) & 0xFF);
            g_sysAccentB = (uint8_t)((val >> 16) & 0xFF);
            got = true;
        }
        RegCloseKey(hKey);
    }
}

static void GetThemeAccentRGBBytes(bool isLight, bool hover, uint8_t* oR, uint8_t* oG, uint8_t* oB) {
    int32_t r = g_sysAccentR, g = g_sysAccentG, b = g_sysAccentB;
    if (!isLight) {
        r = r + ((255 - r) * 34) / 100;
        g = g + ((255 - g) * 34) / 100;
        b = b + ((255 - b) * 34) / 100;
        if (hover) {
            r = r + ((255 - r) * 18) / 100;
            g = g + ((255 - g) * 18) / 100;
            b = b + ((255 - b) * 18) / 100;
        }
    } else {
        int32_t lum = (r * 299 + g * 587 + b * 114) / 1000;
        if (lum > 165) { r = (r * 78) / 100; g = (g * 78) / 100; b = (b * 78) / 100; }
        else           { r = (r * 90) / 100; g = (g * 90) / 100; b = (b * 90) / 100; }
        if (hover) {
            r = r + ((255 - r) * 12) / 100;
            g = g + ((255 - g) * 12) / 100;
            b = b + ((255 - b) * 12) / 100;
        }
    }
    if (r > 255) r = 255; if (g > 255) g = 255; if (b > 255) b = 255;
    *oR = (uint8_t)r; *oG = (uint8_t)g; *oB = (uint8_t)b;
}
static COLORREF GetAccentRGB(bool isLight, bool hover = false) {
    uint8_t r, g, b; GetThemeAccentRGBBytes(isLight, hover, &r, &g, &b);
    return RGB(r, g, b);
}

static bool DetectWindowsLightMode() {
    if (g_themeMode == 1) return true;
    if (g_themeMode == 2) return false;
    HKEY hKey = NULL;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize", 0, KEY_READ, &hKey) == 0 && hKey) {
        DWORD val = 0, sz = sizeof(DWORD), type = 0;
        bool light = (RegQueryValueExW(hKey, L"AppsUseLightTheme", NULL, &type, (BYTE*)&val, &sz) == 0 && type == REG_DWORD && val == 1);
        RegCloseKey(hKey);
        return light;
    }
    return false;
}
static const wchar_t* BACKDROP_LABELS[4]   = { L"Mica Alt", L"Mica", L"Acrylic", L"AccentBlurBehind" };

struct ACCENT_POLICY {
    int32_t  AccentState;
    int32_t  AccentFlags;
    uint32_t GradientColor; // 0xAABBGGRR
    int32_t  AnimationId;
};
struct WINDOWCOMPOSITIONATTRIBDATA {
    DWORD  Attrib;
    void*  pvData;
    SIZE_T cbData;
};
typedef BOOL (*PFN_SetWindowCompositionAttribute)(HWND, WINDOWCOMPOSITIONATTRIBDATA*);

enum TopBtnId {
    BTN_FILE_DROPDOWN = 1, BTN_FORMAT_DROPDOWN, BTN_HEADING_DROPDOWN,
    BTN_BOLD, BTN_ITALIC, BTN_STRIKE, BTN_CODE, BTN_LINK, BTN_FORMAT_DOC, BTN_RELOAD, BTN_FIND_TOGGLE,
    BTN_MICA_DROPDOWN, BTN_COPY,
    BTN_SR_NEXT, BTN_SR_PREV, BTN_SR_REPLACE, BTN_SR_REPLACE_ALL, BTN_SR_CASE, BTN_SR_CLOSE,
    // Title-Bar Tab, Settings & Caption Button IDs
    BTN_TAB_NEW = 100,
    BTN_WIN_MINIMIZE = 101,
    BTN_WIN_MAXIMIZE = 102,
    BTN_WIN_CLOSE    = 103,
    BTN_SETTINGS     = 104,
    BTN_MINIMAP      = 106,
    BTN_RUN_BROWSER  = 105,
    BTN_CODE_COMMENT = 107,
    BTN_CODE_INDENT  = 108,
    BTN_CODE_OUTDENT = 109,
    BTN_CODE_FORMAT  = 110,
    BTN_CODE_MINIFY  = 111,
    BTN_CODE_VALIDATE = 112,
    BTN_CODE_DUPLICATE = 113,
    BTN_CODE_SORT    = 114,
    BTN_HTML_TEMPLATE = 115,
    BTN_CLOSE_SPLIT   = 116
};
enum FlyoutMenuType { FLYOUT_NONE = 0, FLYOUT_FILE, FLYOUT_FORMAT, FLYOUT_HEADING, FLYOUT_MICA, FLYOUT_MORE_LANGS, FLYOUT_TAB_CTX, FLYOUT_EDITOR_CTX, FLYOUT_ENCODING };
enum TextEncoding { ENC_UTF8 = 0, ENC_UTF8_BOM = 1, ENC_UTF16_LE = 2, ENC_UTF16_BE = 3, ENC_ANSI = 4 };
static const wchar_t* ENC_LABELS[5] = { L"UTF-8", L"UTF-8 BOM", L"UTF-16 LE", L"UTF-16 BE", L"ANSI" };
enum FocusTarget    { FOCUS_EDITOR = 0, FOCUS_FIND = 1, FOCUS_REPLACE = 2 };

struct WinUIBtn {
    int32_t id; RECT rc;
    const wchar_t* icon; const wchar_t* label; const wchar_t* tooltip;
    bool isDropdown, isIconOnly, isToggled;
};
struct FlyoutItem {
    int32_t cmdId; const wchar_t* icon; const wchar_t* label; const wchar_t* shortcut;
    bool checked, isSeparator; RECT rc;
};

// Dynamic Ctrl+Wheel UI & Editor Zoom (50% .. 250%, default 100%)
static int32_t g_uiZoomPct = 100;
static ULONGLONG g_zoomToastUntil = 0;
static inline int32_t S(int32_t px) { return (px * g_uiZoomPct + 50) / 100; }

// WinUI 3 ContentDialog State for Unsaved Tab Close Warning (skipped when holding Shift)
static int32_t g_closeWarnTabIdx = -1;
static int32_t g_hoverWarnBtn = 0; // 1=Save, 2=Don't Save, 3=Cancel
static RECT    g_rcWarnSave = {0,0,0,0}, g_rcWarnDiscard = {0,0,0,0}, g_rcWarnCancel = {0,0,0,0};

// Full User-Configurable Settings (Persisted in HKCU\Software\Notepad2.0)
static bool    g_useCustomGradient = false; // Disables Mica when enabled
static uint8_t g_gradTopR = 18, g_gradTopG = 24, g_gradTopB = 38;
static uint8_t g_gradBotR = 12, g_gradBotG = 14, g_gradBotB = 20;
static int32_t g_gradAngleDeg = 135;
static int32_t g_gradIntensityPct = 74;
static uint8_t g_blurR = 24, g_blurG = 32, g_blurB = 48, g_blurA = 96; // AccentBlurBehind tint & opacity
static uint8_t g_acrylicLightR = 255, g_acrylicLightG = 255, g_acrylicLightB = 255, g_acrylicLightA = 0x4E; // Default #4EFFFFFF
static uint8_t g_acrylicDarkR  = 0,   g_acrylicDarkG  = 0,   g_acrylicDarkB  = 0,   g_acrylicDarkA  = 0x81; // Default #81000000
static bool    g_codeFontIsMono = true;
static int32_t g_digitW = 8;
static bool    g_isDraggingRightVScroll = false;
static int32_t g_splitRightTotalLines = 1;

static bool    g_showAppIcon      = true;
static bool    g_showNewTabBtn    = true;
static bool    g_showTabCloseBtns = true;
static bool    g_showSettingsBtn  = true;
static bool    g_showHeadingBtn   = true;
static bool    g_showMdFormatBtns = true;
static bool    g_showGridWrapBtn  = true;
static bool    g_showReloadBtn    = true;
static bool    g_showFindBtn      = true;
static bool    g_showMicaBtn      = true;
static bool    g_showCopyBtn      = true;
static bool    g_showGutter       = true;
static bool    g_showStatusBar    = true;

static bool    g_autoMdLists      = true;
static bool    g_autoYamlLists    = true;
static bool    g_autoCppIndent    = true;
static bool    g_warnUnsavedClose = true;

static int32_t g_codeFontIdx      = 0;
static int32_t g_mdFontIdx        = 0;
static int32_t g_codeFontSize     = 15;
static int32_t g_baseLineH        = 24;

static wchar_t g_codeFontName[64] = L"Segoe UI";
static wchar_t g_mdFontName[64]   = L"Segoe UI";

static wchar_t g_allFontNames[512][32];
static int32_t g_numAllFonts = 0;
static bool    g_fontsEnumerated = false;
static int32_t g_setDropScroll = 0;

struct LOGFONTW_MIN {
    int32_t lfHeight, lfWidth, lfEscapement, lfOrientation, lfWeight;
    uint8_t lfItalic, lfUnderline, lfStrikeOut, lfCharSet, lfOutPrecision, lfClipPrecision, lfQuality, lfPitchAndFamily;
    wchar_t lfFaceName[32];
};

static int32_t EnumFontFamProc(const LOGFONTW_MIN* lpelfe, const void* lpntme, DWORD fontType, LPARAM lParam) {
    (void)lpntme; (void)fontType; (void)lParam;
    if (!lpelfe || !lpelfe->lfFaceName[0] || lpelfe->lfFaceName[0] == L'@') return 1;
    if (g_numAllFonts >= 512) return 0;
    for (int32_t i = 0; i < g_numAllFonts; i++) {
        if (WCompareI(g_allFontNames[i], lpelfe->lfFaceName) == 0) return 1;
    }
    WCopyN(g_allFontNames[g_numAllFonts], lpelfe->lfFaceName, 31);
    g_numAllFonts++;
    return 1;
}

static void EnsureAllSystemFontsLoaded(HWND hwnd) {
    if (g_fontsEnumerated && g_numAllFonts > 0) return;
    g_fontsEnumerated = true;
    g_numAllFonts = 0;
    typedef int32_t (*PFN_EnumFonts)(HDC, LOGFONTW_MIN*, void*, LPARAM, DWORD);
    HMODULE hGdi = GetModuleHandleW(L"gdi32.dll");
    PFN_EnumFonts fnEnum = hGdi ? (PFN_EnumFonts)GetProcAddress(hGdi, "EnumFontFamiliesExW") : NULL;
    if (fnEnum) {
        HDC hdc = GetDC(hwnd);
        if (hdc) {
            LOGFONTW_MIN lf; memset(&lf, 0, sizeof(lf));
            lf.lfCharSet = 1;
            fnEnum(hdc, &lf, (void*)EnumFontFamProc, 0, 0);
            ReleaseDC(hwnd, hdc);
        }
    }
    if (g_numAllFonts == 0) {
        static const wchar_t* fallbacks[6] = { L"Consolas", L"Cascadia Code", L"Cascadia Mono", L"Courier New", L"Segoe UI", L"Calibri" };
        for (int32_t i = 0; i < 6; i++) WCopyN(g_allFontNames[g_numAllFonts++], fallbacks[i], 31);
    }
    for (int32_t i = 1; i < g_numAllFonts; i++) {
        wchar_t key[32]; WCopyN(key, g_allFontNames[i], 31);
        int32_t j = i - 1;
        while (j >= 0 && WCompareI(g_allFontNames[j], key) > 0) {
            WCopyN(g_allFontNames[j + 1], g_allFontNames[j], 31);
            j--;
        }
        WCopyN(g_allFontNames[j + 1], key, 31);
    }
    g_codeFontIdx = 0; g_mdFontIdx = 0;
    for (int32_t i = 0; i < g_numAllFonts; i++) {
        if (WCompareI(g_allFontNames[i], g_codeFontName) == 0) g_codeFontIdx = i;
        if (WCompareI(g_allFontNames[i], g_mdFontName) == 0)   g_mdFontIdx = i;
    }
}

#define TABBAR_H    (S(38))
#define CMDBAR_H    (S(42))
#define TOPBAR_H    (TABBAR_H + CMDBAR_H)
static int32_t GetFindBarH();
#define FINDBAR_H   (GetFindBarH())
#define STATUSBAR_H (g_showStatusBar ? S(26) : 0)
static int32_t GetDynamicGutterW();
#define GUTTER_W    (GetDynamicGutterW())
#define SCROLLBAR_W (S(10))

static RECT g_rcSettingsBtn = {0,0,0,0};
static void OpenSettingsWindow(HWND hParent);

#define MAX_TABS 16

struct UndoEntry { wchar_t* text; int32_t len, caret; bool used; };

struct TabState {
    wchar_t  filePath[1024];
    FILETIME lastWriteTime;
    bool     hasFileOnDisk;
    bool     isModified;
    DocMode  docMode;
    int32_t  customLangIdx;
    wchar_t* docBuf;
    int32_t  docLen;
    int32_t  docCap;
    int32_t  caret;
    int32_t  selAnchor;
    int32_t  scrollRow;
    int32_t  scrollX;
    RECT     rcTab;
    RECT     rcClose;
    int32_t  animOffsetX;
    UndoEntry undoStack[24]; int32_t undoTop, undoCount;
    UndoEntry redoStack[24]; int32_t redoTop, redoCount;
};

static TabState g_tabs[MAX_TABS];
static int32_t  g_numTabs = 0;
static int32_t  g_activeTab = 0;
static int32_t  g_hoverTabIdx = -1;
static int32_t  g_hoverTabCloseIdx = -1;
static RECT     g_rcNewTabBtn = {0, 0, 0, 0};
static RECT     g_rcMinBtn = {0, 0, 0, 0};
static RECT     g_rcMaxBtn = {0, 0, 0, 0};
static RECT     g_rcCloseBtn = {0, 0, 0, 0};
static int32_t  g_hoverCapBtn = 0; // 0=none, 1=Min, 2=Max, 3=Close
static TextEncoding g_docEncoding = ENC_UTF8;
static bool     g_rtlMode = false;
static bool     g_encPinned = false;
static RECT     g_rcStatusEnc = {0, 0, 0, 0};
static RECT     g_rcStatusRtl = {0, 0, 0, 0};
static int32_t  g_hoverStatusPill = 0; // 0=none, 1=Enc, 2=RTL
static bool     g_showMinimap = false; // collapsed by default!
static int32_t  g_minimapW = 136;
static int32_t  g_mmVpY0 = 0, g_mmVpY1 = 0, g_mmDragGrabOffY = 0;
static bool     g_mmHoverSlider = false;      // bigger default, resizable 88..240
static bool     g_isDraggingMinimap = false;
static bool     g_isResizingMinimap = false;
static RECT     g_rcMinimap = {0, 0, 0, 0};
static bool     g_ctxBarAtBottom = false;
static RECT     g_ctxQuickRects[5];
static int32_t  g_hoverCtxQuick = -1;
static wchar_t  g_ghostText[320] = {0};
static int32_t  g_ghostCaretOffset = -1;
static HFONT    g_fontMinimap = NULL;

static bool IsRtlChar(wchar_t c) {
    return (c >= 0x0590 && c <= 0x05FF) || (c >= 0x0600 && c <= 0x06FF) ||
           (c >= 0x0750 && c <= 0x077F) || (c >= 0x08A0 && c <= 0x08FF) ||
           (c >= 0xFB50 && c <= 0xFDFF) || (c >= 0xFE70 && c <= 0xFEFF);
}
static bool g_docHasNonAscii = false;
static bool g_docHasRtl      = false;
static bool HasRtlChars(const wchar_t* s, int32_t len) {
    if (!s || len <= 0) return false;
    int32_t lim = (len > 4096) ? 4096 : len;
    for (int32_t i = 0; i < lim; i++) if (IsRtlChar(s[i])) return true;
    return false;
}
static bool HasNonAsciiChars(const wchar_t* s, int32_t len) {
    if (!s || len <= 0) return false;
    int32_t lim = (len > 8192) ? 8192 : len;
    for (int32_t i = 0; i < lim; i++) if (s[i] >= 128) return true;
    return false;
}
static bool IsLineRtl(const wchar_t* s, int32_t len) {
    if (g_rtlMode) return true;
    if (!s || len <= 0) return false;
    for (int32_t i = 0; i < len && i < 64; i++) {
        wchar_t c = s[i];
        if (IsRtlChar(c)) return true;
        if ((c >= L'A' && c <= L'Z') || (c >= L'a' && c <= L'z')) return false;
    }
    return false;
}
static bool     g_sessionDirty = false;

typedef int32_t (*PFN_SaveDC)(HDC);
typedef BOOL    (*PFN_RestoreDC)(HDC, int32_t);
typedef int32_t (*PFN_IntersectClipRect)(HDC, int32_t, int32_t, int32_t, int32_t);
typedef BOOL    (*PFN_TextOutW)(HDC, int32_t, int32_t, const wchar_t*, int32_t);
typedef COLORREF (*PFN_GetTextColor)(HDC);
typedef void*   (*PFN_CreateRectRgn)(int32_t, int32_t, int32_t, int32_t);

struct DWM_BLURBEHIND_LOCAL {
    DWORD dwFlags;
    BOOL  fEnable;
    void* hRgnBlur;
    BOOL  fTransitionOnMaximized;
};
typedef int32_t (*PFN_DwmEnableBlurBehindWindow)(HWND, const DWM_BLURBEHIND_LOCAL*);

#define DTT_TEXTCOLOR  0x00000001U
#define DTT_COMPOSITED 0x00002000U
typedef int32_t (*PFN_DTT_CALLBACK)(HDC, wchar_t*, int32_t, RECT*, uint32_t, LPARAM);
struct DTTOPTS_LOCAL {
    DWORD            dwSize;
    DWORD            dwFlags;
    COLORREF         crText;
    COLORREF         crBorder;
    COLORREF         crShadow;
    int32_t          iTextShadowType;
    POINT            ptShadowOffset;
    int32_t          iBorderSize;
    int32_t          iFontPropId;
    int32_t          iColorPropId;
    int32_t          iStateId;
    BOOL             fApplyOverlay;
    int32_t          iGlowSize;
    PFN_DTT_CALLBACK pfnDrawTextCallback;
    LPARAM           lParam;
};
typedef void*   (*PFN_OpenThemeData)(HWND, const wchar_t*);
typedef int32_t (*PFN_CloseThemeData)(void*);
typedef int32_t (*PFN_DrawThemeTextEx)(void*, HDC, int32_t, int32_t, const wchar_t*, int32_t, DWORD, RECT*, const DTTOPTS_LOCAL*);

static PFN_SaveDC                    pfn_SaveDC = NULL;
static PFN_RestoreDC                 pfn_RestoreDC = NULL;
static PFN_IntersectClipRect         pfn_IntersectClipRect = NULL;
static PFN_TextOutW                  pfn_TextOutW = NULL;
static PFN_GetTextColor              pfn_GetTextColor = NULL;
static PFN_CreateRectRgn             pfn_CreateRectRgn = NULL;
static PFN_DwmEnableBlurBehindWindow pfn_DwmEnableBlurBehindWindow = NULL;
static PFN_OpenThemeData             pfn_OpenThemeData = NULL;
static PFN_CloseThemeData            pfn_CloseThemeData = NULL;
static PFN_DrawThemeTextEx           pfn_DrawThemeTextEx = NULL;
static void*                         g_hUxTheme = NULL;

static void InitFastGdiProcs() {
    if (pfn_TextOutW) return;
    HMODULE hGdi = GetModuleHandleW(L"gdi32.dll");
    if (!hGdi) hGdi = LoadLibraryW(L"gdi32.dll");
    if (hGdi) {
        pfn_SaveDC            = (PFN_SaveDC)GetProcAddress(hGdi, "SaveDC");
        pfn_RestoreDC         = (PFN_RestoreDC)GetProcAddress(hGdi, "RestoreDC");
        pfn_IntersectClipRect = (PFN_IntersectClipRect)GetProcAddress(hGdi, "IntersectClipRect");
        pfn_TextOutW          = (PFN_TextOutW)GetProcAddress(hGdi, "TextOutW");
        pfn_GetTextColor      = (PFN_GetTextColor)GetProcAddress(hGdi, "GetTextColor");
        pfn_CreateRectRgn     = (PFN_CreateRectRgn)GetProcAddress(hGdi, "CreateRectRgn");
    }
    HMODULE hDwm = GetModuleHandleW(L"dwmapi.dll");
    if (!hDwm) hDwm = LoadLibraryW(L"dwmapi.dll");
    if (hDwm) {
        pfn_DwmEnableBlurBehindWindow = (PFN_DwmEnableBlurBehindWindow)GetProcAddress(hDwm, "DwmEnableBlurBehindWindow");
    }
    HMODULE hUx = GetModuleHandleW(L"uxtheme.dll");
    if (!hUx) hUx = LoadLibraryW(L"uxtheme.dll");
    if (hUx) {
        pfn_OpenThemeData   = (PFN_OpenThemeData)GetProcAddress(hUx, "OpenThemeData");
        pfn_CloseThemeData  = (PFN_CloseThemeData)GetProcAddress(hUx, "CloseThemeData");
        pfn_DrawThemeTextEx = NULL; // Direct zero-alloc DrawTextW + pure-grayscale CompositeTextOverSurf for locked 60/120/144fps!
        if (pfn_OpenThemeData) g_hUxTheme = pfn_OpenThemeData(NULL, L"CompositedWindow::Window");
    }
}
static inline int32_t SaveDC(HDC hdc) { return pfn_SaveDC ? pfn_SaveDC(hdc) : 0; }
static inline BOOL RestoreDC(HDC hdc, int32_t s) { return pfn_RestoreDC ? pfn_RestoreDC(hdc, s) : FALSE; }
static inline int32_t IntersectClipRect(HDC hdc, int32_t l, int32_t t, int32_t r, int32_t b) { return pfn_IntersectClipRect ? pfn_IntersectClipRect(hdc, l, t, r, b) : 0; }
static inline BOOL TextOutW(HDC hdc, int32_t x, int32_t y, const wchar_t* s, int32_t c) { return pfn_TextOutW ? pfn_TextOutW(hdc, x, y, s, c) : FALSE; }

static inline int32_t DrawCrispTextW(HDC hdc, const wchar_t* s, int32_t len, RECT* rc, DWORD flags) {
    if ((flags & 0x00000400U) || !g_hUxTheme || !pfn_DrawThemeTextEx || !pfn_GetTextColor) {
        return DrawTextW(hdc, s, len, rc, flags);
    }
    DTTOPTS_LOCAL opts;
    memset(&opts, 0, sizeof(opts));
    opts.dwSize = sizeof(opts);
    opts.dwFlags = DTT_COMPOSITED | DTT_TEXTCOLOR;
    opts.crText = pfn_GetTextColor(hdc);
    if (pfn_DrawThemeTextEx(g_hUxTheme, hdc, 0, 0, s, len, flags, rc, &opts) == 0) {
        return rc ? (rc->bottom - rc->top) : 1;
    }
    return DrawTextW(hdc, s, len, rc, flags);
}

static HINSTANCE g_hInst = NULL;
static HICON     g_hAppIcon = NULL;
static HCURSOR   g_hCurArrow = NULL, g_hCurIBeam = NULL;

static HFONT g_fontUI = NULL, g_fontUISemi = NULL, g_fontUISmall = NULL, g_fontMenuUI = NULL, g_fontIcon = NULL, g_fontIconSmall = NULL, g_fontCaptionIcon = NULL;
static int32_t g_pressedCapBtn = 0;
static HFONT g_fontCode = NULL, g_fontCodeBold = NULL, g_fontCodeItalic = NULL, g_fontCodeStrike = NULL;
static HFONT g_fontMdText = NULL, g_fontMdBold = NULL, g_fontMdItalic = NULL, g_fontMdBoldItalic = NULL, g_fontMdStrike = NULL;
static HFONT g_fontMdH1 = NULL, g_fontMdH2 = NULL, g_fontMdH3 = NULL, g_fontMdH4 = NULL, g_fontEmoji = NULL;

static int32_t g_charW = 9, g_lineH = 22;
static int32_t g_backdropMode = 2;
static DocMode g_docMode = MODE_MARKDOWN;
static bool    g_gridWrap = true;
static bool    g_mdVisual = true;
static bool    g_showFindBar = false, g_matchCase = false, g_caretVisible = true;
static FocusTarget g_focus = FOCUS_EDITOR;

static FILETIME  g_lastWriteTime = {0, 0};
static bool      g_hasFileOnDisk = false, g_diskChangedAlert = false, g_isModified = false;
static wchar_t   g_statusMsg[256] = L"Ready";
static ULONGLONG g_copyFlashUntil = 0, g_reloadFlashUntil = 0;

static WinUIBtn g_buttons[28];
static int32_t  g_numButtons = 0, g_hoverBtnId = 0, g_pressedBtnId = 0;
static ULONGLONG g_hoverStartTick = 0;
static bool     g_tooltipVisible = false;

static FlyoutMenuType g_activeFlyout = FLYOUT_NONE;
static RECT           g_flyoutRect = {0, 0, 0, 0};
static FlyoutItem     g_flyoutItems[12];
static int32_t        g_numFlyoutItems = 0, g_hoverFlyoutIdx = -1;

static RECT g_rcFindBox = {0, 0, 0, 0}, g_rcReplaceBox = {0, 0, 0, 0};
struct SimpleEditBuf { wchar_t* buf; int32_t len, cap, caret, selAnchor, scrollRow; };
static SimpleEditBuf g_findEdit = {NULL, 0, 0, 0, 0, 0}, g_replaceEdit = {NULL, 0, 0, 0, 0, 0};

static int32_t CountEditLines(const SimpleEditBuf& eb) {
    int32_t cnt = 1;
    if (eb.buf) {
        for (int32_t i = 0; i < eb.len; i++) if (eb.buf[i] == L'\n') cnt++;
    }
    return cnt;
}
static int32_t GetEditLineH() { return S(18); }
static int32_t GetEditBoxH(const SimpleEditBuf& eb) {
    int32_t vis = CountEditLines(eb);
    if (vis < 1) vis = 1;
    if (vis > 3) vis = 3;
    return (vis == 1) ? S(34) : (S(12) + vis * GetEditLineH());
}
static int32_t GetFindBarH() {
    return S(6) + GetEditBoxH(g_findEdit) + S(6) + GetEditBoxH(g_replaceEdit) + S(6);
}
static void EditPosToLineCol(const SimpleEditBuf& eb, int32_t pos, int32_t* outLine, int32_t* outCol) {
    if (pos < 0) pos = 0; if (pos > eb.len) pos = eb.len;
    int32_t ln = 0, col = 0;
    for (int32_t i = 0; i < pos; i++) {
        if (eb.buf && eb.buf[i] == L'\n') { ln++; col = 0; }
        else col++;
    }
    if (outLine) *outLine = ln;
    if (outCol) *outCol = col;
}
static bool EditLineRange(const SimpleEditBuf& eb, int32_t targetLine, int32_t* outStart, int32_t* outEnd) {
    int32_t ln = 0, st = 0;
    for (int32_t i = 0; i <= eb.len; i++) {
        if (i == eb.len || (eb.buf && eb.buf[i] == L'\n')) {
            if (ln == targetLine) {
                if (outStart) *outStart = st;
                if (outEnd) *outEnd = i;
                return true;
            }
            ln++; st = i + 1;
        }
    }
    return false;
}
static void EnsureEditCaretVisible(SimpleEditBuf* eb) {
    if (!eb) return;
    int32_t totalLines = CountEditLines(*eb);
    int32_t maxScroll = totalLines > 3 ? (totalLines - 3) : 0;
    int32_t ln = 0, col = 0;
    EditPosToLineCol(*eb, eb->caret, &ln, &col);
    if (eb->scrollRow > ln) eb->scrollRow = ln;
    if (ln >= eb->scrollRow + 3) eb->scrollRow = ln - 2;
    if (eb->scrollRow < 0) eb->scrollRow = 0;
    if (eb->scrollRow > maxScroll) eb->scrollRow = maxScroll;
}
static int32_t EditPosFromMouse(HWND hwnd, const RECT& rcBox, const SimpleEditBuf& eb, int32_t mx, int32_t my) {
    int32_t totalLines = CountEditLines(eb);
    int32_t visLines = totalLines < 3 ? totalLines : 3;
    int32_t lineH = GetEditLineH();
    int32_t topY = (visLines == 1) ? (rcBox.top + (rcBox.bottom - rcBox.top - lineH) / 2) : (rcBox.top + S(6));
    int32_t relRow = (my - topY) / (lineH > 0 ? lineH : 1);
    if (relRow < 0) relRow = 0;
    if (relRow >= visLines) relRow = visLines - 1;
    int32_t targetLine = eb.scrollRow + relRow;
    if (targetLine >= totalLines) targetLine = totalLines - 1;
    int32_t ls = 0, le = 0;
    if (!EditLineRange(eb, targetLine, &ls, &le)) return eb.len;
    int32_t padX = rcBox.left + S(10);
    int32_t relX = mx - padX;
    if (relX <= 0 || ls >= le || !eb.buf) return ls;
    HDC hdc = hwnd ? GetDC(hwnd) : NULL;
    if (!hdc) return ls;
    HGDIOBJ oldF = SelectObject(hdc, g_fontCode);
    int32_t best = ls, prevW = 0;
    for (int32_t i = ls + 1; i <= le; i++) {
        SIZE sz = {0, 0};
        GetTextExtentPoint32W(hdc, eb.buf + ls, i - ls, &sz);
        if (relX < (prevW + sz.cx) / 2) { best = i - 1; break; }
        best = i; prevW = sz.cx;
    }
    SelectObject(hdc, oldF); ReleaseDC(hwnd, hdc);
    return best;
}

struct LineInfo {
    int32_t start, len, rowH;
    uint8_t mdHeading, inFence, isTableRow, isTableSep, isQuote, isRule, listType, mdDetailsType, inBlockComment;
    int16_t imgSlot; // -1 if none, >=0 if line contains inline image
};

// Cached DIBSections for 5-10x faster rendering (zero per-frame bitmap churn)
static HDC       g_mainMemDC = NULL;
static HBITMAP   g_mainMemBmp = NULL;
static uint32_t* g_mainMemPixels = NULL;
static int32_t   g_mainMemW = 0, g_mainMemH = 0;

static HDC       g_setMemDC = NULL;
static HBITMAP   g_setMemBmp = NULL;
static uint32_t* g_setMemPixels = NULL;
static int32_t   g_setMemW = 0, g_setMemH = 0;

// WinUI 3 60fps On-Demand Animation State (TIMER_ANIM = 4, auto-kills when settled)
static bool      g_animTimerOn = false;
static ULONGLONG g_lastAnimTick = 0;
static int32_t   g_tabScrollX = 0, g_tabScrollTargetX = 0, g_tabScrollMaxX = 0;
static int32_t   g_tabViewLeft = 0, g_tabViewRight = 0;
static int32_t   g_mainMinTrackW = 420;
static int32_t   g_tabSlotW = 120;
static RECT      g_rcTabScrollL = {0,0,0,0}, g_rcTabScrollR = {0,0,0,0};
static int32_t   g_hoverTabScrollBtn = 0; // 1=left, 2=right
static void EnsureActiveTabVisible(int32_t clientW);
static ULONGLONG g_flyoutAnimTick = 0;
static int32_t   g_tabIndCurX = -1, g_tabIndCurW = 0;
static int32_t   g_scrollAnimOffsetPx = 0;
static double    g_scrollAnimPx = 0.0;
static ULONGLONG g_lastWheelTick = 0;
static int32_t   g_wheelBurstDir = 0, g_wheelBurstCount = 0;

// ============================================================================
// Imported WinUI 3 Motion Engine (from File Explorer WinUI / fe-winui-090.cpp)
// - Critically damped ScrollSpring (k = 600 / 650, analytic frame-rate independent)
// - Exact cubic-bezier(0, 0, 0, 1) Entrance & cubic-bezier(0.55, 0.55, 0, 1) Reflow
// - Elastic Top Overscroll (72 DIP max pull, 333ms cubic-bezier(0, 0, 0, 1) release)
// ============================================================================
static double WinUISqrt(double x) {
    if (x <= 0.0) return 0.0;
    double g = (x >= 1.0) ? x * 0.5 : 1.0;
    for (int i = 0; i < 10; i++) g = 0.5 * (g + x / g);
    return g;
}
static double WinUICbrt(double x) {
    if (x <= 0.0) return 0.0;
    if (x >= 1.0) return 1.0;
    double g = 0.5 + 0.5 * x;
    for (int i = 0; i < 8; i++) g = (2.0 * g + x / (g * g)) / 3.0;
    return g;
}
static double WinUIExp(double x) {
    if (x < -60.0) return 0.0;
    if (x > 60.0) x = 60.0;
    const double LN2 = 0.69314718055994530942;
    const double INV_LN2 = 1.44269504088896340736;
    double kf = x * INV_LN2;
    int32_t k = (int32_t)(kf >= 0.0 ? (kf + 0.5) : (kf - 0.5));
    double r = x - (double)k * LN2;
    double term = 1.0, sum = 1.0;
    for (int i = 1; i <= 10; i++) {
        term *= r / (double)i;
        sum += term;
    }
    if (k > 0) {
        while (k > 0) { sum *= 2.0; k--; }
    } else if (k < 0) {
        while (k < 0) { sum *= 0.5; k++; }
    }
    return sum;
}
static double WinUIAbs(double x) { return x < 0.0 ? -x : x; }

static float WinUIEvalCubicBezier(float x1, float y1, float x2, float y2, float t) {
    if (t <= 0.f) return 0.f;
    if (t >= 1.f) return 1.f;
    if (x1 == 0.f && y1 == 0.f && x2 == 0.f && y2 == 1.f) {
        float u = (float)WinUICbrt((double)t);
        return 3.f * u * u - 2.f * t;
    }
    auto sample = [](float a, float b, float u) -> float {
        float inv = 1.f - u;
        return 3.f * inv * inv * u * a + 3.f * inv * u * u * b + u * u * u;
    };
    auto slope = [](float a, float b, float u) -> float {
        float inv = 1.f - u;
        return 3.f * inv * inv * a + 6.f * inv * u * (b - a) + 3.f * u * u * (1.f - b);
    };
    float u = t;
    for (int i = 0; i < 6; ++i) {
        float err = sample(x1, x2, u) - t;
        if (err < 1e-5f && err > -1e-5f) break;
        float d = slope(x1, x2, u);
        if (d < 1e-5f && d > -1e-5f) break;
        u -= err / d;
        if (u < 0.f) u = 0.f;
        if (u > 1.f) u = 1.f;
    }
    float checkErr = sample(x1, x2, u) - t;
    if (checkErr > 1e-4f || checkErr < -1e-4f) {
        float lo = 0.f, hi = 1.f;
        for (int i = 0; i < 12; ++i) {
            float mid = 0.5f * (lo + hi);
            if (sample(x1, x2, mid) < t) lo = mid; else hi = mid;
            u = mid;
        }
    }
    return sample(y1, y2, u);
}

struct WinUITween {
    double from, to, startMs, durationMs;
    bool linear, reflow, ease0001;
    void Init(double v = 0.0) { from = to = v; startMs = 0.0; durationMs = 0.0; linear = reflow = ease0001 = false; }
    double Value(double nowMs) const {
        if (durationMs <= 0.0 || nowMs >= startMs + durationMs) return to;
        if (nowMs <= startMs) return from;
        float t = (float)((nowMs - startMs) / durationMs);
        if (ease0001) {
            float u = (float)WinUICbrt((double)t);
            t = 3.f * u * u - 2.f * t;
        } else if (reflow) {
            // Exact cubic-bezier(0.55, 0.55, 0, 1) from fe-winui-090.cpp
            float lo = 0.f, hi = 1.f;
            for (int i = 0; i < 16; ++i) {
                float u = (lo + hi) * 0.5f, v = 1.f - u;
                float x = 3.f * v * v * u * 0.55f + u * u * u;
                if (x < t) lo = u; else hi = u;
            }
            float u = (lo + hi) * 0.5f, v = 1.f - u;
            t = 3.f * v * v * u * 0.55f + 3.f * v * u * u + u * u * u;
        } else if (!linear) {
            float inv = 1.f - t;
            t = 1.f - inv * inv * inv;
        }
        return from + (to - from) * (double)t;
    }
    bool Active(double nowMs) const { return durationMs > 0.0 && nowMs < startMs + durationMs; }
    void Set(double value) { from = to = value; durationMs = 0.0; }
    void Retarget(double value, double nowMs, double ms, bool straight = false, bool isReflow = false, bool isEase0001 = false) {
        if (to == value && Active(nowMs)) return;
        from = Value(nowMs);
        if (WinUIAbs(from - value) < 0.01) { Set(value); return; }
        to = value; startMs = nowMs; durationMs = ms;
        linear = straight; reflow = isReflow; ease0001 = isEase0001;
    }
};

// Unit-mass critically damped spring: x'' + 2*sqrt(k)*x' + k*(x - target) = 0
// Exact port of FileViewGpu::ScrollSpring from fe-winui-090.cpp (k = 600 / 650).
struct WinUIScrollSpring {
    double from, to, velocity, omega;
    double startMs, previousEventMs;
    bool running, hasEvent;
    void Init(double v = 0.0) {
        from = to = v; velocity = 0.0; omega = 24.49489742783178; // sqrt(600)
        startMs = previousEventMs = 0.0; running = hasEvent = false;
    }
    void Sample(double nowMs, double* outP, double* outV) const {
        if (!running) { *outP = to; *outV = 0.0; return; }
        double t = (nowMs > startMs) ? ((nowMs - startMs) / 1000.0) : 0.0;
        double offset = from - to;
        double b = velocity + omega * offset;
        double e = WinUIExp(-omega * t);
        *outP = to + (offset + b * t) * e;
        *outV = (velocity - omega * b * t) * e;
    }
    bool Active(double nowMs) const {
        if (!running) return false;
        double p = 0.0, v = 0.0;
        Sample(nowMs, &p, &v);
        return WinUIAbs(p - to) >= (1.0 / 60.0) || WinUIAbs(v) >= (1.0 / 30.0);
    }
    double Value(double nowMs) const {
        if (!Active(nowMs)) return to;
        double p = 0.0, v = 0.0;
        Sample(nowMs, &p, &v);
        return p;
    }
    void Set(double value) { from = to = value; velocity = 0.0; running = hasEvent = false; }
    void Retarget(double target, double nowMs) {
        double p = 0.0, v = 0.0;
        Sample(nowMs, &p, &v);
        double delta = (hasEvent && nowMs >= previousEventMs) ? (nowMs - previousEventMs) : 0.0;
        double k = (!hasEvent || delta >= 12.0) ? 600.0 : 650.0;
        if (!Active(nowMs)) { p = to; v = 0.0; hasEvent = false; }
        omega = WinUISqrt(k);
        from = p; to = target; startMs = nowMs;
        double limit = omega * WinUIAbs(to - from);
        if (v < -limit) v = -limit;
        if (v >  limit) v =  limit;
        velocity = v;
        running = (from != to) || (velocity != 0.0);
        previousEventMs = nowMs;
        hasEvent = true;
    }
};

static WinUIScrollSpring g_vScrollSpring = { 0.0, 0.0, 0.0, 24.49489742783178, 0.0, 0.0, false, false };
static double            g_lastPrecisionWheelMs = 0.0;
static double            g_overscrollPullPx = 0.0;
static double            g_lastOverscrollMs = 0.0;
static WinUITween        g_overscrollTween = { 0.0, 0.0, 0.0, 0.0, false, false, true };
static WinUITween        g_tabScrollTween  = { 0.0, 0.0, 0.0, 0.0, false, true,  false };
static WinUITween        g_tabIndXTween    = { -1.0, -1.0, 0.0, 0.0, false, true, false };
static WinUITween        g_tabIndWTween    = { 0.0, 0.0, 0.0, 0.0, false, true, false };
static WinUITween        g_tabOffTweens[MAX_TABS];
static WinUITween        g_setPillTween    = { 74.0, 74.0, 0.0, 0.0, false, true, false };
static bool              g_scrollJustSettled = false;
static int32_t   g_curEdClipTop = 0, g_curEdClipBot = 0, g_curEdClipRight = 0;
static bool      g_surfClipOn = false;
static int32_t   g_surfClipL = 0, g_surfClipT = 0, g_surfClipR = 0, g_surfClipB = 0;
static bool      g_fastScrollCacheOk = false;
static bool      g_tryFastScrollBlit = false;
static int32_t   g_lastPaintW = 0, g_lastPaintH = 0;
static int32_t   g_lastPaintEdTop = 0, g_lastPaintEdBot = 0, g_lastPaintPaneX0 = 0, g_lastPaintEdRight = 0;
static int32_t   g_lastPaintScrollRow = 0, g_lastPaintAnimOff = 0, g_lastPaintScrollX = 0;
static uint32_t* g_mmCacheBuf = NULL;
static int32_t   g_mmCacheW = 0, g_mmCacheH = 0, g_mmCacheStartVr = -1;
static bool      g_mmCacheValid = false, g_mmCacheIsLight = false;
static DocMode   g_mmCacheMode = MODE_MARKDOWN;
static int32_t   g_mmCacheCustomIdx = -1;

// Tear-Off Tab Dragging Anywhere on Screen -> New Window (WinUI 3 TabView)
static HWND      g_hTearOffWnd = NULL;
static bool      g_isTabTornOff = false;
static wchar_t   g_tearOffTitle[64] = {0};

static void SetHighResAnimTimer(bool enable) {
    typedef UINT (*PFN_TimePeriod)(UINT);
    static PFN_TimePeriod fnBegin = NULL, fnEnd = NULL;
    static bool init = false, active = false;
    if (!init) {
        init = true;
        HMODULE hMm = LoadLibraryW(L"winmm.dll");
        if (hMm) {
            fnBegin = (PFN_TimePeriod)GetProcAddress(hMm, "timeBeginPeriod");
            fnEnd   = (PFN_TimePeriod)GetProcAddress(hMm, "timeEndPeriod");
        }
    }
    if (enable && !active) { if (fnBegin) fnBegin(1); active = true; }
    else if (!enable && active) { if (fnEnd) fnEnd(1); active = false; }
}

static double g_lastAnimMs = 0.0;
static double GetHighResTimeMs() {
    typedef BOOL (*PFN_QPC)(int64_t*);
    static PFN_QPC fnQpc = NULL, fnQpf = NULL;
    static double invFreqMs = 0.0;
    static bool init = false;
    if (!init) {
        init = true;
        HMODULE hK32 = GetModuleHandleW(L"kernel32.dll");
        if (hK32) {
            fnQpc = (PFN_QPC)GetProcAddress(hK32, "QueryPerformanceCounter");
            fnQpf = (PFN_QPC)GetProcAddress(hK32, "QueryPerformanceFrequency");
            int64_t freq = 0;
            if (fnQpf && fnQpf(&freq) && freq > 0) invFreqMs = 1000.0 / (double)freq;
        }
    }
    if (fnQpc && invFreqMs > 0.0) {
        int64_t c = 0; fnQpc(&c);
        return (double)c * invFreqMs;
    }
    return (double)GetTickCount64();
}

static void WaitNextVSyncFrame() {
    typedef HRESULT (*PFN_DwmFlush)();
    typedef void (*PFN_Sleep)(DWORD);
    static PFN_DwmFlush fnFlush = NULL;
    static PFN_Sleep fnSleep = NULL;
    static bool init = false;
    if (!init) {
        init = true;
        HMODULE hDwm = LoadLibraryW(L"dwmapi.dll");
        if (hDwm) fnFlush = (PFN_DwmFlush)GetProcAddress(hDwm, "DwmFlush");
        HMODULE hK32 = GetModuleHandleW(L"kernel32.dll");
        if (hK32) fnSleep = (PFN_Sleep)GetProcAddress(hK32, "Sleep");
    }
    if (fnFlush && fnFlush() == 0) return;
    if (fnSleep) fnSleep(8);
}

// Drag-to-Reorder Tabs State
static int32_t   g_dragTabIdx = -1;
static int32_t   g_dragTabStartX = 0, g_dragTabCurX = 0, g_dragTabGrabOffX = 0;
static bool      g_isDraggingTab = false;

// Interactive Collapsible Markdown <details>/<summary> State (line indices of collapsed blocks)
static int32_t   g_collapsedDetails[64];
static int32_t   g_numCollapsedDetails = 0;

// Scrollable More Languages Flyout & Tab Right-Click Context Menu State
static int32_t   g_moreLangScroll = 0;
static int32_t   g_ctxTabIdx = -1;
static RECT      g_rcFormatAnchor = {0, 0, 0, 0};
static bool      g_encSubOpen = false;
static int32_t   g_encSubHover = -1;
static RECT      g_encSubRect = {0, 0, 0, 0};
static RECT      g_encSubItemRects[5];
static RECT      g_rcGradGearFlyout = {0, 0, 0, 0};
static bool      g_hoverGradGearFlyout = false;
static ULONGLONG g_highlightGradCardTick = 0;

// GitHub-Style Code Compare (Diff) State
struct DiffRow {
    int32_t oldLn, newLn;
    uint8_t kind; // 0 = unchanged, 1 = added (+), 2 = deleted (-)
    int32_t srcTab, charStart, charLen;
};
static bool      g_diffActive = false;
static int32_t   g_diffLeftTab = -1, g_diffRightTab = -1;
static int32_t   g_diffScrollRow = 0, g_diffAddCount = 0, g_diffDelCount = 0;
static DiffRow*  g_diffRows = NULL;
static int32_t   g_diffRowCount = 0, g_diffRowCap = 0;
static RECT      g_rcDiffCloseBtn = {0, 0, 0, 0};

// Side-by-Side Split Screen State with WinUI 3 Resizable Center Divider
static bool      g_splitActive = false;
static int32_t   g_splitRightTab = -1;
static int32_t   g_splitRatioPct = 50; // 20..80
static bool      g_isDraggingSplitter = false, g_hoverSplitter = false;
static RECT      g_rcSplitter = {0, 0, 0, 0}, g_rcSplitCloseBtn = {0, 0, 0, 0};
static int32_t   g_splitActiveSide = 0; // 0 = Left pane active, 1 = Right pane active
static int32_t   g_splitPairLeft = -1, g_splitPairRight = -1;
static int32_t   g_diffPairLeft  = -1, g_diffPairRight  = -1;

// Inline Color Swatches & Floating Canvas Color Picker
struct InlineColorSwatch {
    int32_t docPos;
    int32_t docLen;
    uint8_t r, g, b, a;
    int32_t fmt; // 0=#RGB, 1=#RGBA, 2=#RRGGBB, 3=#AARRGGBB, 4=#RRGGBBAA, 5=rgb(), 6=rgba()
    RECT    rcSwatch;
};
static InlineColorSwatch g_rowSwatches[16];
static int32_t           g_numRowSwatches = 0;
static InlineColorSwatch g_visColorSwatches[128];
static int32_t           g_numVisColorSwatches = 0;
static bool              g_edCpOpen = false;
static int32_t           g_edCpDocPos = 0, g_edCpDocLen = 0, g_edCpFmt = 2;
static int32_t           g_edCpHue = 0, g_edCpSat = 100, g_edCpVal = 100, g_edCpAlpha = 255;
static int32_t           g_edCpDrag = 0; // 1=SV, 2=Hue, 3=Alpha
static RECT              g_edCpRect = {0,0,0,0}, g_edCpSV = {0,0,0,0}, g_edCpHueR = {0,0,0,0}, g_edCpAlphaR = {0,0,0,0};
static void HsvToRgb(int32_t h, int32_t s, int32_t v, uint8_t* outR, uint8_t* outG, uint8_t* outB);
static void RgbToHsv(uint8_t r, uint8_t g, uint8_t b, int32_t* outH, int32_t* outS, int32_t* outV);
static void DocReplaceRange(int32_t start, int32_t end, const wchar_t* text, int32_t textLen, bool recordUndo);
static void PushUndoSnapshot();
static int32_t   g_activePaneX0 = 0, g_activePaneX1 = 0;
struct SplitPaneBtn { RECT rc; int32_t side; int32_t cmd; };
static SplitPaneBtn g_splitPaneBtns[12];
static int32_t      g_numSplitPaneBtns = 0;
static HCURSOR   g_hCurSizeWE = NULL;



static void StartWinUIAnim(HWND hwnd) {
    if (!hwnd) return;
    if (!g_animTimerOn) { SetHighResAnimTimer(true); g_lastAnimTick = GetTickCount64(); g_lastAnimMs = GetHighResTimeMs(); g_animTimerOn = true; }
}

static bool IsDetailsCollapsed(int32_t ln) {
    for (int32_t i = 0; i < g_numCollapsedDetails; i++) if (g_collapsedDetails[i] == ln) return true;
    return false;
}

static void ToggleDetailsCollapsed(int32_t ln) {
    for (int32_t i = 0; i < g_numCollapsedDetails; i++) {
        if (g_collapsedDetails[i] == ln) {
            for (int32_t j = i; j + 1 < g_numCollapsedDetails; j++) g_collapsedDetails[j] = g_collapsedDetails[j + 1];
            g_numCollapsedDetails--;
            return;
        }
    }
    if (g_numCollapsedDetails < 64) g_collapsedDetails[g_numCollapsedDetails++] = ln;
}

static int32_t FindSubstrI(const wchar_t* s, int32_t len, const wchar_t* sub) {
    int32_t slen = WLen(sub);
    if (slen <= 0 || len < slen) return -1;
    for (int32_t i = 0; i <= len - slen; i++) {
        if (WStartsWithI(s + i, len - i, sub)) return i;
    }
    return -1;
}
struct VisualRow { int32_t lineIdx, charStart, charLen, rowH; bool isContinuation; };

static wchar_t*  g_docBuf = NULL;
static int32_t   g_docLen = 0, g_docCap = 0, g_docCaret = 0, g_docSelAnchor = 0;
static int32_t   g_scrollRow = 0, g_scrollX = 0, g_maxLinePx = 0;
static bool      g_isDraggingText = false, g_isDraggingVScroll = false, g_isDraggingHScroll = false;
static int32_t   g_dragStartCoord = 0, g_dragStartScroll = 0;

static LineInfo*  g_lines = NULL; static int32_t g_lineCount = 0, g_lineCap = 0;
static int32_t GetDynamicGutterW() {
    if (!g_showGutter) return S(10);
    int32_t n = g_lineCount > 0 ? g_lineCount : 1;
    int32_t digits = 0;
    while (n > 0) { digits++; n /= 10; }
    if (digits < 3) digits = 3;
    int32_t dw = (g_digitW > S(5)) ? g_digitW : S(7);
    int32_t gw = S(10) + digits * dw + S(10);
    return (gw < S(40)) ? S(40) : gw;
}
static VisualRow* g_vrows = NULL; static int32_t g_vrowCount = 0, g_vrowCap = 0;

static double GetScrollRowStartPx(int32_t row) {
    if (row <= 0 || g_vrowCount <= 0) return 0.0;
    if (row > g_vrowCount) row = g_vrowCount;
    double y = 0.0;
    for (int32_t r = 0; r < row; r++) y += (double)g_vrows[r].rowH;
    return y;
}

static double GetMaxScrollPx(HWND hwnd) {
    if (g_vrowCount <= 0) return 0.0;
    RECT rcE; GetClientRect(hwnd, &rcE);
    int32_t edTopE = TOPBAR_H + (g_showFindBar ? FINDBAR_H : 0);
    int32_t edBotE = (rcE.bottom - rcE.top) - (g_showStatusBar ? STATUSBAR_H : 0);
    int32_t visRows = (edBotE - edTopE - S(12)) / (g_lineH > 0 ? g_lineH : 22);
    if (visRows < 1) visRows = 1;
    int32_t maxRow = g_vrowCount - visRows;
    if (maxRow <= 0) return 0.0;
    return GetScrollRowStartPx(maxRow);
}

static void SyncSpringToCurrentScrollRow() {
    double curPx = GetScrollRowStartPx(g_scrollRow);
    g_vScrollSpring.Set(curPx);
    g_scrollAnimPx = 0.0;
    g_scrollAnimOffsetPx = 0;
    g_overscrollPullPx = 0.0;
    g_overscrollTween.Set(0.0);
}

static bool ApplyScrollSpringAt(double nowMs) {
    bool active = g_vScrollSpring.Active(nowMs);
    double posPx = active ? g_vScrollSpring.Value(nowMs) : g_vScrollSpring.to;
    if (!active && g_vScrollSpring.running) {
        g_vScrollSpring.Set(g_vScrollSpring.to);
    }
    if (posPx < 0.0) posPx = 0.0;

    // Convert continuous pixel position into (g_scrollRow, sub-row g_scrollAnimOffsetPx in (-rowH .. 0])
    int32_t row = 0;
    double acc = 0.0;
    while (row + 1 < g_vrowCount && acc + (double)g_vrows[row].rowH <= posPx) {
        acc += (double)g_vrows[row].rowH;
        row++;
    }
    double subPx = posPx - acc;
    int32_t subOff = -(int32_t)(subPx + 0.5);

    // Elastic top overscroll (fe-winui-090.cpp: 72 DIP max pull, 333ms cubic-bezier(0, 0, 0, 1) release)
    double pullPx = 0.0;
    if (g_overscrollPullPx > 0.0) {
        if (nowMs - g_lastOverscrollMs >= 110.0) {
            g_overscrollTween.Set(g_overscrollPullPx);
            g_overscrollTween.Retarget(0.0, nowMs, 333.0, false, false, true);
            g_overscrollPullPx = 0.0;
        } else {
            pullPx = g_overscrollPullPx;
            active = true;
        }
    }
    if (g_overscrollTween.Active(nowMs)) {
        pullPx = g_overscrollTween.Value(nowMs);
        active = true;
    } else if (g_overscrollTween.durationMs > 0.0) {
        g_overscrollTween.Set(0.0);
    }
    if (row == 0 && subOff == 0 && pullPx > 0.25) {
        subOff = (int32_t)(pullPx + 0.5);
    }

    g_scrollRow = row;
    g_scrollAnimOffsetPx = subOff;
    g_scrollAnimPx = (double)subOff;
    return active;
}
static uint32_t*  g_surfBuf = NULL; static int32_t g_surfCapPx = 0;

// Forward declarations
static void RebuildLineTable();
static void RebuildLayout(int32_t clientW);
static void UpdateWindowTitle();
static void SaveSessionDraftsToDisk();

// ============================================================================
// Multi-Tab State Synchronization & Persistent Local Session Draft Engine
// ============================================================================
static void SyncActiveGlobalsToTab(int32_t tabIdx) {
    if (tabIdx < 0 || tabIdx >= g_numTabs) return;
    TabState& t = g_tabs[tabIdx];
    WCopy(t.filePath, g_currentFilePath);
    t.lastWriteTime = g_lastWriteTime;
    t.hasFileOnDisk = g_hasFileOnDisk;
    t.isModified    = g_isModified;
    t.docMode       = g_docMode;
    t.docBuf        = g_docBuf;
    t.docLen        = g_docLen;
    t.docCap        = g_docCap;
    t.caret         = g_docCaret;
    t.selAnchor     = g_docSelAnchor;
    t.scrollRow     = g_scrollRow;
    t.scrollX       = g_scrollX;
}

static void LoadTabToActiveGlobals(int32_t tabIdx) {
    if (tabIdx < 0 || tabIdx >= g_numTabs) return;
    g_activeTab = tabIdx;
    TabState& t = g_tabs[tabIdx];
    WCopy(g_currentFilePath, t.filePath);
    g_lastWriteTime    = t.lastWriteTime;
    g_hasFileOnDisk    = t.hasFileOnDisk;
    g_isModified       = t.isModified;
    g_docMode          = t.docMode;
    g_docBuf           = t.docBuf;
    g_docLen           = t.docLen;
    g_docCap           = t.docCap;
    g_docCaret         = t.caret;
    g_docSelAnchor     = t.selAnchor;
    g_scrollRow        = t.scrollRow;
    g_scrollX          = t.scrollX;
    g_diskChangedAlert = false;
    g_edCpOpen = false; g_edCpDrag = 0; SyncSpringToCurrentScrollRow();
    g_ghostText[0] = 0; g_ghostCaretOffset = 0; g_fastScrollCacheOk = false; g_mmCacheValid = false;
    if (g_diffPairLeft >= 0 && g_diffPairRight >= 0 && g_diffPairLeft < g_numTabs && g_diffPairRight < g_numTabs && g_diffPairLeft != g_diffPairRight &&
        (tabIdx == g_diffPairLeft || tabIdx == g_diffPairRight)) {
        g_diffActive = true; g_diffLeftTab = g_diffPairLeft; g_diffRightTab = g_diffPairRight;
        g_splitActive = false; g_splitRightTab = -1;
    } else {
        g_diffActive = false;
        if (g_splitPairLeft >= 0 && g_splitPairRight >= 0 && g_splitPairLeft < g_numTabs && g_splitPairRight < g_numTabs && g_splitPairLeft != g_splitPairRight) {
            if (tabIdx == g_splitPairLeft) {
                g_splitActive = true; g_splitRightTab = g_splitPairRight; g_splitActiveSide = 0;
            } else if (tabIdx == g_splitPairRight) {
                g_splitActive = true; g_splitRightTab = g_splitPairLeft; g_splitActiveSide = 1;
            } else {
                g_splitActive = false; g_splitRightTab = -1;
            }
        } else {
            g_splitActive = false; g_splitRightTab = -1;
        }
    }
    RebuildLineTable();
    UpdateWindowTitle();
}

static void GetTabDisplayTitle(int32_t tabIdx, wchar_t* outTitle, int32_t maxChars) {
    if (tabIdx < 0 || tabIdx >= g_numTabs) { WCopy(outTitle, L"Untitled"); return; }
    const wchar_t* fp = (tabIdx == g_activeTab) ? g_currentFilePath : g_tabs[tabIdx].filePath;
    if (fp && fp[0]) {
        const wchar_t* fname = fp;
        for (int32_t i = 0; fp[i]; i++) {
            if (fp[i] == L'\\' || fp[i] == L'/') fname = fp + i + 1;
        }
        WCopyN(outTitle, fname, maxChars);
        return;
    }
    // Derive title from first non-empty line of draft (just like Windows 11 Notepad!)
    const wchar_t* buf = (tabIdx == g_activeTab) ? g_docBuf : g_tabs[tabIdx].docBuf;
    int32_t len = (tabIdx == g_activeTab) ? g_docLen : g_tabs[tabIdx].docLen;
    if (buf && len > 0) {
        int32_t s = 0;
        while (s < len && (buf[s] == L' ' || buf[s] == L'\t' || buf[s] == L'\n' || buf[s] == L'#')) s++;
        if (s < len) {
            int32_t e = s;
            while (e < len && buf[e] != L'\n' && (e - s) < 28) e++;
            if (e > s) {
                WCopyN(outTitle, buf + s, (e - s) < maxChars ? (e - s) : maxChars);
                return;
            }
        }
    }
    WCopy(outTitle, L"Untitled ");
    WAppendInt(outTitle, tabIdx + 1);
}

static void EnsureActiveTabVisible(int32_t clientW) {
    (void)clientW;
    if (g_tabScrollMaxX <= 0 || g_activeTab < 0 || g_activeTab >= g_numTabs) return;
    RECT rt = g_tabs[g_activeTab].rcTab;
    if (rt.left < g_tabViewLeft) {
        g_tabScrollTargetX -= (g_tabViewLeft - rt.left) + S(12);
    } else if (rt.right > g_tabViewRight) {
        g_tabScrollTargetX += (rt.right - g_tabViewRight) + S(12);
    }
    if (g_tabScrollTargetX < 0) g_tabScrollTargetX = 0;
    if (g_tabScrollTargetX > g_tabScrollMaxX) g_tabScrollTargetX = g_tabScrollMaxX;
    if (g_hMainWnd) StartWinUIAnim(g_hMainWnd);
}

static int32_t CreateNewTab(const wchar_t* initialText, DocMode mode) {
    if (g_numTabs >= MAX_TABS) return g_activeTab;
    if (g_numTabs > 0) SyncActiveGlobalsToTab(g_activeTab);

    int32_t idx = g_numTabs++;
    TabState& t = g_tabs[idx];
    memset(&t, 0, sizeof(TabState));
    t.docMode = mode;
    int32_t ilen = WLen(initialText);
    t.docCap = (ilen + 1024 < 65536) ? 65536 : (ilen + 4096);
    t.docBuf = (wchar_t*)malloc(t.docCap * sizeof(wchar_t));
    int32_t w = 0;
    if (initialText) {
        for (int32_t i = 0; i < ilen; i++) {
            if (initialText[i] == L'\r') {
                if (i + 1 < ilen && initialText[i + 1] == L'\n') i++;
                t.docBuf[w++] = L'\n';
            } else {
                t.docBuf[w++] = initialText[i];
            }
        }
    }
    t.docBuf[w] = 0;
    t.docLen = w;

    LoadTabToActiveGlobals(idx);
    g_tabs[idx].animOffsetX = S(28); // Smooth WinUI+ slide-in on new tab!
    if (g_hMainWnd) {
        RECT rc; GetClientRect(g_hMainWnd, &rc);
        RebuildLayout(rc.right - rc.left);
        EnsureActiveTabVisible(rc.right - rc.left);
        StartWinUIAnim(g_hMainWnd);
        InvalidateRect(g_hMainWnd, NULL, FALSE);
    }
    return idx;
}

static void SetStatusMsg(const wchar_t* msg);
static void CloseTabAt(int32_t idx) {
    if (g_diffPairLeft >= 0 && g_diffPairRight >= 0) {
        if (idx == g_diffPairLeft || idx == g_diffPairRight || g_numTabs <= 2) {
            g_diffPairLeft = -1; g_diffPairRight = -1; g_diffActive = false; SetStatusMsg(L"Ready");
        } else {
            if (idx < g_diffPairLeft)  g_diffPairLeft--;
            if (idx < g_diffPairRight) g_diffPairRight--;
        }
    } else if (g_diffActive && (idx == g_diffLeftTab || idx == g_diffRightTab)) {
        g_diffActive = false; SetStatusMsg(L"Ready");
    }
    if (g_splitPairLeft >= 0 && g_splitPairRight >= 0) {
        if (idx == g_splitPairLeft || idx == g_splitPairRight || g_numTabs <= 2) {
            g_splitPairLeft = -1; g_splitPairRight = -1; g_splitActive = false; g_splitRightTab = -1; g_splitActiveSide = 0;
            SetStatusMsg(L"Ready");
        } else {
            if (idx < g_splitPairLeft)  g_splitPairLeft--;
            if (idx < g_splitPairRight) g_splitPairRight--;
        }
    }
    if (idx < 0 || idx >= g_numTabs) return;
    SyncActiveGlobalsToTab(g_activeTab);
    if (g_numTabs == 1) {
        // Reset last tab to clean blank untitled tab
        g_tabs[0].filePath[0] = 0;
        g_tabs[0].hasFileOnDisk = false;
        g_tabs[0].isModified = false;
        g_tabs[0].docLen = 0;
        if (g_tabs[0].docBuf) g_tabs[0].docBuf[0] = 0;
        g_tabs[0].caret = 0;
        g_tabs[0].selAnchor = 0;
        g_tabs[0].scrollRow = 0;
        g_tabs[0].scrollX = 0;
        LoadTabToActiveGlobals(0);
    } else {
        if (g_tabs[idx].docBuf) free(g_tabs[idx].docBuf);
        for (int32_t i = idx; i + 1 < g_numTabs; i++) {
            g_tabs[i] = g_tabs[i + 1];
        }
        g_numTabs--;
        int32_t nextActive = g_activeTab;
        if (nextActive >= g_numTabs) nextActive = g_numTabs - 1;
        else if (idx < g_activeTab) nextActive--;
        if (nextActive < 0) nextActive = 0;
        LoadTabToActiveGlobals(nextActive);
    }
    g_sessionDirty = true;
    SaveSessionDraftsToDisk();
    if (g_hMainWnd) {
        RECT rc; GetClientRect(g_hMainWnd, &rc);
        RebuildLayout(rc.right - rc.left);
        InvalidateRect(g_hMainWnd, NULL, FALSE);
    }
}

static void RequestCloseTab(int32_t idx) {
    if (idx < 0 || idx >= g_numTabs) return;
    SyncActiveGlobalsToTab(g_activeTab);
    const TabState& t = g_tabs[idx];
    bool hasWork = t.isModified || (!t.filePath[0] && t.docLen > 0);
    bool shiftHeld = ((GetKeyState(0x10 /* VK_SHIFT */) & 0x8000) != 0) || ((GetAsyncKeyState(0x10) & 0x8000) != 0);
    if (!g_warnUnsavedClose || !hasWork || shiftHeld) {
        g_closeWarnTabIdx = -1;
        CloseTabAt(idx);
        return;
    }
    // Show WinUI 3 ContentDialog Warning when closing a tab with work without holding Shift
    g_closeWarnTabIdx = idx;
    g_hoverWarnBtn = 0;
    if (g_hMainWnd) InvalidateRect(g_hMainWnd, NULL, FALSE);
}

static void SwitchToTab(int32_t idx) {
    if (idx < 0 || idx >= g_numTabs || idx == g_activeTab) return;
    SyncActiveGlobalsToTab(g_activeTab);
    LoadTabToActiveGlobals(idx);
    g_sessionDirty = true;
    if (g_hMainWnd) {
        RECT rc; GetClientRect(g_hMainWnd, &rc);
        RebuildLayout(rc.right - rc.left);
        InvalidateRect(g_hMainWnd, NULL, FALSE);
    }
}

// Atomic, Compact Binary Session Draft Persistence (%LOCALAPPDATA%\Programs\Notepad2\session_v3.bin)
struct SessionHeaderV3 {
    uint32_t magic;      // 0x4E503253 ('NP2S')
    int32_t  numTabs;
    int32_t  activeTab;
    int32_t  gridWrap;
    int32_t  mdVisual;
};

struct SessionTabRecordV3 {
    wchar_t  filePath[1024];
    int32_t  docMode;
    int32_t  isModified;
    int32_t  caret;
    int32_t  selAnchor;
    int32_t  scrollRow;
    int32_t  scrollX;
    int32_t  textCharLen;
};

static void GetSessionFilePaths(wchar_t* outPath, wchar_t* outTmpPath) {
    wchar_t dir[1024] = {0};
    ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Programs\\NoteGlass", dir, 1020);
    WCopy(outPath, dir);    WCat(outPath, L"\\session_v3.bin");
    WCopy(outTmpPath, dir); WCat(outTmpPath, L"\\session_v3.tmp");
}

static void SaveSessionDraftsToDisk() {
    if (g_numTabs <= 0) return;
    SyncActiveGlobalsToTab(g_activeTab);

    static wchar_t sesPath[1024], tmpPath[1024];
    GetSessionFilePaths(sesPath, tmpPath);

    HANDLE h = CreateFileW(tmpPath, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (h == INVALID_HANDLE_VALUE) return;

    SessionHeaderV3 hdr;
    hdr.magic     = 0x4E503253U;
    hdr.numTabs   = g_numTabs;
    hdr.activeTab = g_activeTab;
    hdr.gridWrap  = g_gridWrap ? 1 : 0;
    hdr.mdVisual  = g_mdVisual ? 1 : 0;
    DWORD written = 0;
    WriteFile(h, &hdr, sizeof(hdr), &written, NULL);

    for (int32_t i = 0; i < g_numTabs; i++) {
        const TabState& t = g_tabs[i];
        SessionTabRecordV3 rec;
        memset(&rec, 0, sizeof(rec));
        WCopy(rec.filePath, t.filePath);
        rec.docMode     = (int32_t)t.docMode;
        rec.isModified  = t.isModified ? 1 : 0;
        rec.caret       = t.caret;
        rec.selAnchor   = t.selAnchor;
        rec.scrollRow   = t.scrollRow;
        rec.scrollX     = t.scrollX;
        rec.textCharLen = (t.docBuf && t.docLen > 0) ? t.docLen : 0;
        WriteFile(h, &rec, sizeof(rec), &written, NULL);
        if (rec.textCharLen > 0) {
            WriteFile(h, t.docBuf, (DWORD)(rec.textCharLen * sizeof(wchar_t)), &written, NULL);
        }
    }
    CloseHandle(h);
    MoveFileExW(tmpPath, sesPath, 0x00000001 /* MOVEFILE_REPLACE_EXISTING */);
    g_sessionDirty = false;
}

static bool LoadSessionDraftsFromDisk() {
    static wchar_t sesPath[1024], tmpPath[1024];
    GetSessionFilePaths(sesPath, tmpPath);

    HANDLE h = CreateFileW(sesPath, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (h == INVALID_HANDLE_VALUE) return false;

    SessionHeaderV3 hdr;
    DWORD br = 0;
    if (!ReadFile(h, &hdr, sizeof(hdr), &br, NULL) || br != sizeof(hdr) ||
        hdr.magic != 0x4E503253U || hdr.numTabs <= 0 || hdr.numTabs > MAX_TABS) {
        CloseHandle(h);
        return false;
    }

    g_gridWrap = (hdr.gridWrap != 0);
    g_mdVisual = (hdr.mdVisual != 0);
    g_numTabs  = 0;

    for (int32_t i = 0; i < hdr.numTabs; i++) {
        SessionTabRecordV3 rec;
        if (!ReadFile(h, &rec, sizeof(rec), &br, NULL) || br != sizeof(rec)) break;
        if (rec.textCharLen < 0 || rec.textCharLen > 32 * 1024 * 1024) break;

        TabState& t = g_tabs[g_numTabs];
        memset(&t, 0, sizeof(TabState));
        WCopy(t.filePath, rec.filePath);
        t.docMode    = (rec.docMode >= 0 && rec.docMode <= 4) ? (DocMode)rec.docMode : MODE_MARKDOWN;
        t.isModified = (rec.isModified != 0);
        t.docCap     = (rec.textCharLen + 1024 < 65536) ? 65536 : (rec.textCharLen + 4096);
        t.docBuf     = (wchar_t*)malloc(t.docCap * sizeof(wchar_t));
        t.docLen     = rec.textCharLen;
        if (rec.textCharLen > 0) {
            DWORD toReadBytes = (DWORD)(rec.textCharLen * sizeof(wchar_t));
            DWORD gotBytes = 0;
            ReadFile(h, t.docBuf, toReadBytes, &gotBytes, NULL);
        }
        t.docBuf[t.docLen] = 0;
        t.caret     = (rec.caret >= 0 && rec.caret <= t.docLen) ? rec.caret : 0;
        t.selAnchor = (rec.selAnchor >= 0 && rec.selAnchor <= t.docLen) ? rec.selAnchor : t.caret;
        t.scrollRow = rec.scrollRow >= 0 ? rec.scrollRow : 0;
        t.scrollX   = rec.scrollX >= 0 ? rec.scrollX : 0;

        if (t.filePath[0]) {
            WIN32_FILE_ATTRIBUTE_DATA fad;
            memset(&fad, 0, sizeof(fad));
            if (GetFileAttributesExW(t.filePath, 0, &fad)) {
                t.lastWriteTime = fad.ftLastWriteTime;
                t.hasFileOnDisk = true;
            }
        }
        g_numTabs++;
    }
    CloseHandle(h);

    if (g_numTabs <= 0) return false;
    int32_t act = (hdr.activeTab >= 0 && hdr.activeTab < g_numTabs) ? hdr.activeTab : 0;
    LoadTabToActiveGlobals(act);
    return true;
}

// ============================================================================
// Registry Persistence & Context Menu Registration
// ============================================================================
static void SetRegStr(HKEY root, const wchar_t* subkey, const wchar_t* valName, const wchar_t* value) {
    HKEY hKey = NULL; DWORD disp = 0;
    if (RegCreateKeyExW(root, subkey, 0, NULL, 0, KEY_WRITE, NULL, &hKey, &disp) == 0 && hKey) {
        RegSetValueExW(hKey, valName, 0, REG_SZ, (const BYTE*)value, (DWORD)((WLen(value) + 1) * sizeof(wchar_t)));
        RegCloseKey(hKey);
    }
}
static void SetRegDword(HKEY root, const wchar_t* subkey, const wchar_t* valName, DWORD val) {
    HKEY hKey = NULL; DWORD disp = 0;
    if (RegCreateKeyExW(root, subkey, 0, NULL, 0, KEY_WRITE, NULL, &hKey, &disp) == 0 && hKey) {
        RegSetValueExW(hKey, valName, 0, REG_DWORD, (const BYTE*)&val, sizeof(DWORD));
        RegCloseKey(hKey);
    }
}
static void SaveAllSettingsToRegistry() {
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"BackdropMode", (DWORD)g_backdropMode);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"ThemeMode", (DWORD)g_themeMode);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"ZoomPct", (DWORD)g_uiZoomPct);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"UseCustomGrad", g_useCustomGradient ? 1 : 0);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"GradTop", ((DWORD)g_gradTopR << 16) | ((DWORD)g_gradTopG << 8) | g_gradTopB);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"GradBot", ((DWORD)g_gradBotR << 16) | ((DWORD)g_gradBotG << 8) | g_gradBotB);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"GradAngle", (DWORD)g_gradAngleDeg);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"GradIntensity", (DWORD)g_gradIntensityPct);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"BlurTint", ((DWORD)g_blurA << 24) | ((DWORD)g_blurR << 16) | ((DWORD)g_blurG << 8) | g_blurB);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"AcrylicLightTint", ((DWORD)g_acrylicLightA << 24) | ((DWORD)g_acrylicLightR << 16) | ((DWORD)g_acrylicLightG << 8) | g_acrylicLightB);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"AcrylicDarkTint",  ((DWORD)g_acrylicDarkA  << 24) | ((DWORD)g_acrylicDarkR  << 16) | ((DWORD)g_acrylicDarkG  << 8) | g_acrylicDarkB);
    DWORD flags =
        (g_showAppIcon      ? (1u << 0)  : 0) |
        (g_showNewTabBtn    ? (1u << 1)  : 0) |
        (g_showTabCloseBtns ? (1u << 2)  : 0) |
        (g_showSettingsBtn  ? (1u << 3)  : 0) |
        (g_showHeadingBtn   ? (1u << 4)  : 0) |
        (g_showMdFormatBtns ? (1u << 5)  : 0) |
        (g_showGridWrapBtn  ? (1u << 6)  : 0) |
        (g_showReloadBtn    ? (1u << 7)  : 0) |
        (g_showFindBtn      ? (1u << 8)  : 0) |
        (g_showMicaBtn      ? (1u << 9)  : 0) |
        (g_showCopyBtn      ? (1u << 10) : 0) |
        (g_showGutter       ? (1u << 11) : 0) |
        (g_showStatusBar    ? (1u << 12) : 0) |
        (g_autoMdLists      ? (1u << 13) : 0) |
        (g_autoYamlLists    ? (1u << 14) : 0) |
        (g_autoCppIndent    ? (1u << 15) : 0) |
        (g_warnUnsavedClose ? (1u << 16) : 0);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"UiFlags", flags);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"CodeFontIdx", (DWORD)g_codeFontIdx);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"MdFontIdx", (DWORD)g_mdFontIdx);
    SetRegStr(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"CodeFontName", g_codeFontName);
    SetRegStr(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"MdFontName", g_mdFontName);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"CodeFontSize", (DWORD)g_codeFontSize);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"BaseLineH", (DWORD)g_baseLineH);
}
static void SaveBackdropPreference() { SaveAllSettingsToRegistry(); }

static void LoadBackdropPreference() {
    g_backdropMode = 2; g_uiZoomPct = 100;
    HKEY hKey = NULL;
    if ((RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\NoteGlass", 0, KEY_READ, &hKey) == 0 && hKey) || (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\NoteByte", 0, KEY_READ, &hKey) == 0 && hKey) || (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\NoteFlow", 0, KEY_READ, &hKey) == 0 && hKey) || (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Notepad2.0", 0, KEY_READ, &hKey) == 0 && hKey)) {
        DWORD val = 0, sz = sizeof(DWORD), type = 0;
        auto q = [&](const wchar_t* name, DWORD* out) {
            sz = sizeof(DWORD);
            return RegQueryValueExW(hKey, name, NULL, &type, (BYTE*)out, &sz) == 0 && type == REG_DWORD;
        };
        if (q(L"BackdropMode", &val) && val <= 3) g_backdropMode = (int32_t)val;
        if (q(L"ThemeMode", &val) && val <= 2) g_themeMode = (int32_t)val;
        if (q(L"ZoomPct", &val) && val >= 50 && val <= 250) g_uiZoomPct = (int32_t)val;
        if (q(L"UseCustomGrad", &val)) g_useCustomGradient = (val != 0);
        if (q(L"GradTop", &val)) { g_gradTopR = (val >> 16) & 0xFF; g_gradTopG = (val >> 8) & 0xFF; g_gradTopB = val & 0xFF; }
        if (q(L"GradBot", &val)) { g_gradBotR = (val >> 16) & 0xFF; g_gradBotG = (val >> 8) & 0xFF; g_gradBotB = val & 0xFF; }
        if (q(L"GradAngle", &val) && val <= 360) g_gradAngleDeg = (int32_t)val;
        if (q(L"GradIntensity", &val) && val <= 100) g_gradIntensityPct = (int32_t)val;
        if (q(L"BlurTint", &val)) { g_blurA = (val >> 24) & 0xFF; g_blurR = (val >> 16) & 0xFF; g_blurG = (val >> 8) & 0xFF; g_blurB = val & 0xFF; }
        if (q(L"AcrylicLightTint", &val)) { g_acrylicLightA = (val >> 24) & 0xFF; g_acrylicLightR = (val >> 16) & 0xFF; g_acrylicLightG = (val >> 8) & 0xFF; g_acrylicLightB = val & 0xFF; }
        if (q(L"AcrylicDarkTint",  &val)) { g_acrylicDarkA  = (val >> 24) & 0xFF; g_acrylicDarkR  = (val >> 16) & 0xFF; g_acrylicDarkG  = (val >> 8) & 0xFF; g_acrylicDarkB  = val & 0xFF; }
        if (q(L"UiFlags", &val)) {
            g_showAppIcon      = true;
            g_showNewTabBtn    = true;
            g_showTabCloseBtns = true;
            g_showSettingsBtn  = (val & (1u << 3))  != 0;
            g_showHeadingBtn   = (val & (1u << 4))  != 0;
            g_showMdFormatBtns = (val & (1u << 5))  != 0;
            g_showGridWrapBtn  = (val & (1u << 6))  != 0;
            g_showReloadBtn    = (val & (1u << 7))  != 0;
            g_showFindBtn      = (val & (1u << 8))  != 0;
            g_showMicaBtn      = (val & (1u << 9))  != 0;
            g_showCopyBtn      = (val & (1u << 10)) != 0;
            g_showGutter       = (val & (1u << 11)) != 0;
            g_showStatusBar    = (val & (1u << 12)) != 0;
            g_autoMdLists      = (val & (1u << 13)) != 0;
            g_autoYamlLists    = (val & (1u << 14)) != 0;
            g_autoCppIndent    = (val & (1u << 15)) != 0;
            g_warnUnsavedClose = (val & (1u << 16)) != 0;
        }
        if (q(L"CodeFontIdx", &val) && val < 5) g_codeFontIdx = (int32_t)val;
        if (q(L"MdFontIdx", &val) && val < 4) g_mdFontIdx = (int32_t)val;
        {
            wchar_t fBuf[64] = {0}; DWORD fSz = sizeof(fBuf), fType = 0;
            if (RegQueryValueExW(hKey, L"CodeFontName", NULL, &fType, (BYTE*)fBuf, &fSz) == 0 && fType == REG_SZ && fBuf[0]) WCopyN(g_codeFontName, fBuf, 63);
            fBuf[0] = 0; fSz = sizeof(fBuf); fType = 0;
            if (RegQueryValueExW(hKey, L"MdFontName", NULL, &fType, (BYTE*)fBuf, &fSz) == 0 && fType == REG_SZ && fBuf[0]) WCopyN(g_mdFontName, fBuf, 63);
        }
        if (q(L"CodeFontSize", &val) && val >= 11 && val <= 24) g_codeFontSize = (int32_t)val;
        if (q(L"BaseLineH", &val) && val >= 18 && val <= 36) g_baseLineH = (int32_t)val;
        RegCloseKey(hKey);
    }
}

static bool g_win10SwcaBackdrop = false;
static bool IsWindows10OrOlder() {
    static int32_t cached = 0; // 0 = unknown, 1 = Win10 or older, 2 = Win11+
    if (cached == 0) {
        cached = 2;
        HMODULE hNt = GetModuleHandleW(L"ntdll.dll");
        if (hNt) {
            struct OSVI { DWORD sz; DWORD maj; DWORD min; DWORD build; DWORD plat; wchar_t csd[128]; };
            typedef int32_t (*PFN_RtlGetVersion)(OSVI*);
            PFN_RtlGetVersion fnVer = (PFN_RtlGetVersion)GetProcAddress(hNt, "RtlGetVersion");
            if (fnVer) {
                OSVI vi; memset(&vi, 0, sizeof(vi)); vi.sz = sizeof(vi);
                if (fnVer(&vi) == 0 && (vi.maj < 10 || (vi.maj == 10 && vi.build < 22000))) {
                    cached = 1;
                }
            }
        }
    }
    return cached == 1;
}

static void ApplySwcaAcrylicOrBlur(HWND hwnd, PFN_SetWindowCompositionAttribute fnSwca, uint8_t a, uint8_t r, uint8_t g, uint8_t b) {
    if (!fnSwca) return;
    uint8_t effA = (a < 1) ? 1 : a;
    uint32_t aabbggrr = ((uint32_t)effA << 24) | ((uint32_t)b << 16) | ((uint32_t)g << 8) | (uint32_t)r;
    // AccentFlags = 2 enables GradientColor tinting on BOTH Windows 10 1803+ and Windows 11!
    ACCENT_POLICY ap = { 4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, 2, aabbggrr, 0 };
    WINDOWCOMPOSITIONATTRIBDATA data = { 19 /* WCA_ACCENT_POLICY */, &ap, sizeof(ap) };
    if (!fnSwca(hwnd, &data)) {
        ACCENT_POLICY apBlur = { 3 /* ACCENT_ENABLE_BLURBEHIND */, 2, aabbggrr, 0 };
        WINDOWCOMPOSITIONATTRIBDATA dataBlur = { 19, &apBlur, sizeof(apBlur) };
        fnSwca(hwnd, &dataBlur);
    }
}

static void ApplyWindows11Backdrop(HWND hwnd) {
    InitFastGdiProcs();
    LoadWindowsAccentColor();
    g_isLightMode = DetectWindowsLightMode();
    g_win10SwcaBackdrop = false;
    BOOL dark = g_isLightMode ? FALSE : TRUE;
    if (DwmSetWindowAttribute(hwnd, DWMWA_USE_IMMERSIVE_DARK_MODE, &dark, sizeof(dark)) != 0) {
        DwmSetWindowAttribute(hwnd, 19 /* Win10 1903/1909 dark mode */, &dark, sizeof(dark));
    }
    DWORD cornerPref = DWMWCP_ROUND; DwmSetWindowAttribute(hwnd, DWMWA_WINDOW_CORNER_PREFERENCE, &cornerPref, sizeof(cornerPref));

    HMODULE hU32 = GetModuleHandleW(L"user32.dll");
    PFN_SetWindowCompositionAttribute fnSwca = hU32 ? (PFN_SetWindowCompositionAttribute)GetProcAddress(hU32, "SetWindowCompositionAttribute") : NULL;
    MARGINS margins = { -1, -1, -1, -1 };

    if (g_useCustomGradient) {
        if (pfn_DwmEnableBlurBehindWindow) {
            DWM_BLURBEHIND_LOCAL bb = { 1 /* DWM_BB_ENABLE */, FALSE, NULL, FALSE };
            pfn_DwmEnableBlurBehindWindow(hwnd, &bb);
        }
        if (fnSwca) {
            ACCENT_POLICY ap = { 0, 0, 0, 0 };
            WINDOWCOMPOSITIONATTRIBDATA data = { 19, &ap, sizeof(ap) };
            fnSwca(hwnd, &data);
        }
        DWORD none = 1 /* DWMSBT_NONE */;
        DwmSetWindowAttribute(hwnd, DWMWA_SYSTEMBACKDROP_TYPE, &none, sizeof(none));
        DwmExtendFrameIntoClientArea(hwnd, &margins);
        SetWindowPos(hwnd, NULL, 0, 0, 0, 0, 0x0020 | 0x0002 | 0x0001 | 0x0004 | 0x0010);
    } else if (g_backdropMode == 3) {
        // AccentBlurBehind (works natively on BOTH Windows 10 1803+ and Windows 11!)
        if (pfn_DwmEnableBlurBehindWindow && !IsWindows10OrOlder()) {
            DWM_BLURBEHIND_LOCAL bb = { 1 /* DWM_BB_ENABLE */, FALSE, NULL, FALSE };
            pfn_DwmEnableBlurBehindWindow(hwnd, &bb);
        }
        DWORD autoBt = 0 /* DWMSBT_AUTO */;
        DwmSetWindowAttribute(hwnd, DWMWA_SYSTEMBACKDROP_TYPE, &autoBt, sizeof(autoBt));
        if (IsWindows10OrOlder()) {
            MARGINS zeroM = { 0, 0, 0, 0 };
            DwmExtendFrameIntoClientArea(hwnd, &zeroM);
        } else {
            DwmExtendFrameIntoClientArea(hwnd, &margins);
        }
        SetWindowPos(hwnd, NULL, 0, 0, 0, 0, 0x0020 | 0x0002 | 0x0001 | 0x0004 | 0x0010);
        ApplySwcaAcrylicOrBlur(hwnd, fnSwca, g_blurA, g_blurR, g_blurG, g_blurB);
    } else {
        if (pfn_DwmEnableBlurBehindWindow && !IsWindows10OrOlder()) {
            DWM_BLURBEHIND_LOCAL bb = { 1 /* DWM_BB_ENABLE */, FALSE, NULL, FALSE };
            pfn_DwmEnableBlurBehindWindow(hwnd, &bb);
        }
        if (fnSwca) {
            ACCENT_POLICY ap = { 0, 0, 0, 0 };
            WINDOWCOMPOSITIONATTRIBDATA data = { 19, &ap, sizeof(ap) };
            fnSwca(hwnd, &data);
        }
        DWORD backdropType = (g_backdropMode == 0) ? DWMSBT_TABBEDWINDOW : (g_backdropMode == 1) ? DWMSBT_MAINWINDOW : DWMSBT_TRANSIENTWINDOW;
        int32_t hrWin11 = DwmSetWindowAttribute(hwnd, DWMWA_SYSTEMBACKDROP_TYPE, &backdropType, sizeof(backdropType));
        if (hrWin11 == 0) {
            // Native Windows 11 22H2+ Mica Alt / Mica / Acrylic
            DwmExtendFrameIntoClientArea(hwnd, &margins);
            SetWindowPos(hwnd, NULL, 0, 0, 0, 0, 0x0020 | 0x0002 | 0x0001 | 0x0004 | 0x0010);
        } else {
            // Check Windows 11 21H2 undocumented Mica only for Mica/Mica Alt; otherwise use native Windows 10 Acrylic/Blur!
            bool ok21H2 = false;
            if (g_backdropMode == 0 || g_backdropMode == 1) {
                BOOL micaVal = TRUE;
                if (DwmSetWindowAttribute(hwnd, DWMWA_MICA_EFFECT, &micaVal, sizeof(micaVal)) == 0) ok21H2 = true;
            }
            if (ok21H2) {
                DwmExtendFrameIntoClientArea(hwnd, &margins);
            } else {
                // On Windows 10, {-1,-1,-1,-1} breaks ACCENT_ENABLE_ACRYLICBLURBEHIND; use {0,0,0,0}!
                MARGINS zeroM = { 0, 0, 0, 0 };
                DwmExtendFrameIntoClientArea(hwnd, &zeroM);
            }
            SetWindowPos(hwnd, NULL, 0, 0, 0, 0, 0x0020 | 0x0002 | 0x0001 | 0x0004 | 0x0010);
            if (!ok21H2) {
                g_win10SwcaBackdrop = true;
                if (g_backdropMode == 2) {
                    // Windows 10 Native Acrylic using user's Acrylic Light / Dark tint!
                    if (g_isLightMode) ApplySwcaAcrylicOrBlur(hwnd, fnSwca, g_acrylicLightA, g_acrylicLightR, g_acrylicLightG, g_acrylicLightB);
                    else               ApplySwcaAcrylicOrBlur(hwnd, fnSwca, g_acrylicDarkA,  g_acrylicDarkR,  g_acrylicDarkG,  g_acrylicDarkB);
                } else if (g_backdropMode == 0) {
                    // Windows 10 fallback for Mica Alt: deep frosted Acrylic blur
                    if (g_isLightMode) ApplySwcaAcrylicOrBlur(hwnd, fnSwca, 0xCC, 243, 243, 248);
                    else               ApplySwcaAcrylicOrBlur(hwnd, fnSwca, 0xCC, 28, 28, 32);
                } else {
                    // Windows 10 fallback for Mica: frosted Acrylic blur
                    if (g_isLightMode) ApplySwcaAcrylicOrBlur(hwnd, fnSwca, 0xD8, 250, 250, 252);
                    else               ApplySwcaAcrylicOrBlur(hwnd, fnSwca, 0xD8, 32, 32, 36);
                }
            }
        }
    }
}
static bool WriteBufferToFile(const wchar_t* filePath, const uint8_t* data, DWORD size) {
    HANDLE h = CreateFileW(filePath, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (h == INVALID_HANDLE_VALUE) return false;
    DWORD written = 0; BOOL ok = WriteFile(h, data, size, &written, NULL); CloseHandle(h);
    return ok && (written == size);
}
static void EnsureDirRecursive(const wchar_t* dirPath) {
    static wchar_t tmp[1024]; WCopy(tmp, dirPath);
    for (int32_t i = 3; tmp[i]; i++) {
        if (tmp[i] == L'\\' || tmp[i] == L'/') { wchar_t save = tmp[i]; tmp[i] = 0; CreateDirectoryW(tmp, NULL); tmp[i] = save; }
    }
    CreateDirectoryW(tmp, NULL);
}
static void EnsurePermanentInstallAndContextMenu() {
    static wchar_t curExe[1024], installDir[1024], permExe[1024], dllPath[1024], logoPath[1024], manifestPath[1024];
    static wchar_t iconVal[1150], cmdVal[1200], bgCmd[1200];
    curExe[0] = 0; GetModuleFileNameW(NULL, curExe, 1020);
    installDir[0] = 0; ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Programs\\NoteGlass", installDir, 1020);
    EnsureDirRecursive(installDir);
    WCopy(permExe, installDir);      WCat(permExe, L"\\NoteGlass.exe");
    WCopy(dllPath, installDir);      WCat(dllPath, L"\\NoteGlassShellExt.dll");
    WCopy(logoPath, installDir);     WCat(logoPath, L"\\Logo.png");
    WCopy(manifestPath, installDir); WCat(manifestPath, L"\\AppxManifest.xml");
    const wchar_t* targetExe = curExe;
    if (WCompareI(curExe, permExe) != 0) {
        if (!CopyFileW(curExe, permExe, FALSE)) {
            static wchar_t permOld[1040]; WCopy(permOld, permExe); WCat(permOld, L".old");
            DeleteFileW(permOld);
            MoveFileExW(permExe, permOld, 0x00000001);
            CopyFileW(curExe, permExe, FALSE);
        }
        if (GetFileAttributesW(permExe) != 0xFFFFFFFFUL) targetExe = permExe;
    }
    if (!WriteBufferToFile(dllPath, g_embeddedShellDll, (DWORD)g_embeddedShellDllSize)) {
        static wchar_t dllOld[1040]; WCopy(dllOld, dllPath); WCat(dllOld, L".old");
        DeleteFileW(dllOld);
        MoveFileExW(dllPath, dllOld, 0x00000001);
        WriteBufferToFile(dllPath, g_embeddedShellDll, (DWORD)g_embeddedShellDllSize);
    }
    WriteBufferToFile(logoPath, g_embeddedLogoPng, (DWORD)g_embeddedLogoPngSize);
    WriteBufferToFile(manifestPath, g_embeddedAppxManifest, (DWORD)g_embeddedAppxManifestSize);

    WCopy(iconVal, L"\""); WCat(iconVal, targetExe); WCat(iconVal, L"\",0");
    WCopy(cmdVal,  L"\""); WCat(cmdVal,  targetExe); WCat(cmdVal,  L"\" \"%1\"");
    WCopy(bgCmd,   L"\""); WCat(bgCmd,   targetExe); WCat(bgCmd,   L"\"");

    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{E8A4F2B1-9C3D-4E7A-B512-6D8F1A2E3C4B}", NULL, L"NoteGlass Context Menu");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{E8A4F2B1-9C3D-4E7A-B512-6D8F1A2E3C4B}\\InprocServer32", NULL, dllPath);
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{E8A4F2B1-9C3D-4E7A-B512-6D8F1A2E3C4B}\\InprocServer32", L"ThreadingModel", L"Apartment");

    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass", NULL, L"Open with NoteGlass");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass", L"MUIVerb", L"Open with NoteGlass");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass", L"Icon", iconVal);
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass", L"Position", L"Top");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass\\command", NULL, cmdVal);

    // Only register context menu for files (not Desktop or folder backgrounds)

    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\Applications\\NoteGlass.exe", L"FriendlyAppName", L"NoteGlass");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\Applications\\NoteGlass.exe\\DefaultIcon", NULL, iconVal);
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\Applications\\NoteGlass.exe\\shell\\open\\command", NULL, cmdVal);

    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\NoteGlass.Document", NULL, L"NoteGlass Document");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\NoteGlass.Document\\DefaultIcon", NULL, iconVal);
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\NoteGlass.Document\\shell\\open", L"MUIVerb", L"Open with NoteGlass");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\NoteGlass.Document\\shell\\open", L"Icon", iconVal);
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\NoteGlass.Document\\shell\\open\\command", NULL, cmdVal);

    static const wchar_t* exts[] = {
        L".txt", L".md", L".markdown", L".cpp", L".cc", L".cxx", L".c",
        L".h", L".hpp", L".hxx", L".yaml", L".yml", L".html", L".htm", L".log", L".ini", L".cfg", L".xml"
    };
    for (size_t i = 0; i < sizeof(exts)/sizeof(exts[0]); i++) {
        static wchar_t keyPath[256];
        WCopy(keyPath, L"Software\\Classes\\"); WCat(keyPath, exts[i]); WCat(keyPath, L"\\OpenWithProgids");
        SetRegStr(HKEY_CURRENT_USER, keyPath, L"NoteGlass.Document", L"");
        WCopy(keyPath, L"Software\\Classes\\SystemFileAssociations\\"); WCat(keyPath, exts[i]); WCat(keyPath, L"\\shell\\NoteGlass");
        SetRegStr(HKEY_CURRENT_USER, keyPath, NULL, L"Open with NoteGlass");
        SetRegStr(HKEY_CURRENT_USER, keyPath, L"MUIVerb", L"Open with NoteGlass");
        SetRegStr(HKEY_CURRENT_USER, keyPath, L"Icon", iconVal);
        WCat(keyPath, L"\\command");
        SetRegStr(HKEY_CURRENT_USER, keyPath, NULL, cmdVal);
    }
}

// ============================================================================
// Document, Line Table & Multi-Line Table / Grid-Wrap Visual Row Engine
// ============================================================================
static void InitEditBuf(SimpleEditBuf* eb) {
    eb->cap = 1024; eb->buf = (wchar_t*)malloc(eb->cap * sizeof(wchar_t));
    eb->buf[0] = 0; eb->len = 0; eb->caret = 0; eb->selAnchor = 0;
}
static void EnsureEditCap(SimpleEditBuf* eb, int32_t needed) {
    if (needed + 8 <= eb->cap) return;
    int32_t newCap = eb->cap * 2; while (newCap < needed + 16) newCap *= 2;
    eb->buf = (wchar_t*)realloc(eb->buf, newCap * sizeof(wchar_t)); eb->cap = newCap;
}
static void EditBufReplaceRange(SimpleEditBuf* eb, int32_t start, int32_t end, const wchar_t* ins, int32_t insLen) {
    if (start > end) { int32_t t = start; start = end; end = t; }
    if (start < 0) start = 0; if (end > eb->len) end = eb->len;
    int32_t delLen = end - start, newLen = eb->len - delLen + insLen;
    EnsureEditCap(eb, newLen + 4);
    if (insLen != delLen && end < eb->len) memmove(eb->buf + start + insLen, eb->buf + end, (eb->len - end) * sizeof(wchar_t));
    if (insLen > 0 && ins) memcpy(eb->buf + start, ins, insLen * sizeof(wchar_t));
    eb->len = newLen; eb->buf[eb->len] = 0; eb->caret = start + insLen; eb->selAnchor = eb->caret;
}
static void EnsureDocCap(int32_t needed) {
    if (needed + 16 <= g_docCap) return;
    int32_t newCap = (g_docCap == 0) ? 65536 : g_docCap * 2; while (newCap < needed + 32) newCap *= 2;
    g_docBuf = (wchar_t*)realloc(g_docBuf, newCap * sizeof(wchar_t)); g_docCap = newCap;
    if (g_activeTab >= 0 && g_activeTab < g_numTabs) {
        g_tabs[g_activeTab].docBuf = g_docBuf;
        g_tabs[g_activeTab].docCap = g_docCap;
    }
}
static void PushUndoSnapshot() {
    if (g_activeTab < 0 || g_activeTab >= g_numTabs) return;
    TabState& t = g_tabs[g_activeTab];
    int32_t slot = t.undoTop % 24;
    if (t.undoStack[slot].used && t.undoStack[slot].text) free(t.undoStack[slot].text);
    t.undoStack[slot].text = (wchar_t*)malloc((g_docLen + 2) * sizeof(wchar_t));
    if (t.undoStack[slot].text) {
        memcpy(t.undoStack[slot].text, g_docBuf, (g_docLen + 1) * sizeof(wchar_t));
        t.undoStack[slot].len = g_docLen; t.undoStack[slot].caret = g_docCaret; t.undoStack[slot].used = true;
        t.undoTop++; if (t.undoCount < 24) t.undoCount++;
    }
    // Clear redo stack on new edit
    for (int32_t r = 0; r < 24; r++) {
        if (t.redoStack[r].used && t.redoStack[r].text) { free(t.redoStack[r].text); t.redoStack[r].text = NULL; t.redoStack[r].used = false; }
    }
    t.redoTop = 0; t.redoCount = 0;
}

static bool IsTableSeparatorLine(const wchar_t* s, int32_t len) {
    if (len < 3) return false;
    bool hasDash = false, hasPipe = false;
    for (int32_t i = 0; i < len; i++) {
        if (s[i] == L'-') hasDash = true;
        else if (s[i] == L'|') hasPipe = true;
        else if (s[i] != L' ' && s[i] != L':') return false;
    }
    return hasDash && hasPipe;
}
static bool IsRuleLine(const wchar_t* s, int32_t len) {
    int32_t cnt = 0; wchar_t ch = 0;
    for (int32_t i = 0; i < len; i++) {
        if (s[i] == L' ') continue;
        if (s[i] == L'-' || s[i] == L'*' || s[i] == L'_') { if (ch == 0) ch = s[i]; if (s[i] != ch) return false; cnt++; }
        else return false;
    }
    return cnt >= 3;
}

// Extract image URL from ![alt](src) or [![alt](src)](link) or <img src="src"> on a line
static bool ExtractLineImageSrc(const wchar_t* s, int32_t len, wchar_t* outSrc, int32_t* outSrcLen) {
    for (int32_t i = 0; i + 4 < len; i++) {
        if (s[i] == L'!' && s[i + 1] == L'[') {
            int32_t cb = i + 2;
            while (cb < len && s[cb] != L']') cb++;
            if (cb + 1 < len && s[cb + 1] == L'(') {
                int32_t cp = cb + 2;
                int32_t depth = 1;
                while (cp < len && depth > 0) {
                    if (s[cp] == L'(') depth++;
                    else if (s[cp] == L')') depth--;
                    if (depth > 0) cp++;
                }
                if (cp > cb + 2) {
                    int32_t sl = cp - (cb + 2);
                    if (sl > 500) sl = 500;
                    WCopyN(outSrc, s + cb + 2, sl);
                    *outSrcLen = sl;
                    return true;
                }
            }
        } else if (WStartsWithI(s + i, len - i, L"<img ")) {
            for (int32_t k = i + 5; k + 5 < len && s[k] != L'>'; k++) {
                if (WStartsWithI(s + k, len - k, L"src=\"") || WStartsWithI(s + k, len - k, L"src='")) {
                    wchar_t q = s[k + 4];
                    int32_t st = k + 5, en = st;
                    while (en < len && s[en] != q) en++;
                    if (en > st) {
                        int32_t sl = en - st; if (sl > 500) sl = 500;
                        WCopyN(outSrc, s + st, sl);
                        *outSrcLen = sl;
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

// Compute visible display character count of a Markdown cell (collapsing [Label](url) -> Label and stripping **/`/~~)
static int32_t MeasureMarkdownVisibleChars(const wchar_t* s, int32_t len) {
    int32_t vis = 0, i = 0;
    while (i < len) {
        if (s[i] == L'!' && i + 1 < len && s[i + 1] == L'[') {
            int32_t cb = i + 2; while (cb < len && s[cb] != L']') cb++;
            if (cb + 1 < len && s[cb + 1] == L'(') {
                int32_t cp = cb + 2, depth = 1;
                while (cp < len && depth > 0) {
                    if (s[cp] == L'(') depth++;
                    else if (s[cp] == L')') depth--;
                    if (depth > 0) cp++;
                }
                vis += (cb - (i + 2)) + 2;
                i = (cp < len) ? (cp + 1) : len;
                continue;
            }
        }
        if (s[i] == L'[') {
            int32_t cb = i + 1; while (cb < len && s[cb] != L']') cb++;
            if (cb + 1 < len && s[cb + 1] == L'(') {
                int32_t cp = cb + 2, depth = 1;
                while (cp < len && depth > 0) {
                    if (s[cp] == L'(') depth++;
                    else if (s[cp] == L')') depth--;
                    if (depth > 0) cp++;
                }
                vis += (cb - (i + 1));
                i = (cp < len) ? (cp + 1) : len;
                continue;
            }
        }
        if (s[i] == L'`') {
            vis += 1; i++; continue;
        }
        if (s[i] == L'*' || s[i] == L'_' || s[i] == L'~') {
            i++; continue;
        }
        vis++; i++;
    }
    return vis;
}

static int32_t LineFromCharPos(int32_t cp);

// Compute content-aware GitHub Markdown column widths for a contiguous table block around lineIdx
static void ComputeTableBlockColumns(int32_t lineIdx, int32_t availTableW, int32_t* outColWidths, int32_t* outNumCols) {
    int32_t tStart = lineIdx, tEnd = lineIdx;
    while (tStart > 0 && (g_lines[tStart - 1].isTableRow || g_lines[tStart - 1].isTableSep)) tStart--;
    while (tEnd + 1 < g_lineCount && (g_lines[tEnd + 1].isTableRow || g_lines[tEnd + 1].isTableSep)) tEnd++;

    int32_t maxCols = 0;
    for (int32_t r = tStart; r <= tEnd; r++) {
        if (g_lines[r].isTableSep) continue;
        const wchar_t* s = g_docBuf + g_lines[r].start;
        int32_t n = g_lines[r].len;
        int32_t cols = 0, p = (n > 0 && s[0] == L'|') ? 1 : 0;
        while (p < n) {
            int32_t np = p; while (np < n && s[np] != L'|') np++;
            if (np < n || np > p) cols++;
            p = np + 1;
        }
        if (cols > maxCols) maxCols = cols;
    }
    if (maxCols < 1) maxCols = 1;
    if (maxCols > 12) maxCols = 12;
    *outNumCols = maxCols;

    for (int32_t c = 0; c < maxCols; c++) outColWidths[c] = S(88);

    int32_t cw = (g_charW > 0) ? g_charW : S(9);
    for (int32_t r = tStart; r <= tEnd; r++) {
        if (g_lines[r].isTableSep) continue;
        const wchar_t* s = g_docBuf + g_lines[r].start;
        int32_t n = g_lines[r].len;
        int32_t c = 0, p = (n > 0 && s[0] == L'|') ? 1 : 0;
        while (p < n && c < maxCols) {
            int32_t np = p; while (np < n && s[np] != L'|') np++;
            int32_t cs = p, ce = np;
            while (cs < ce && s[cs] == L' ') cs++;
            while (ce > cs && s[ce - 1] == L' ') ce--;

            int32_t cellLen = ce - cs;
            if (cellLen > 0) {
                wchar_t imgSrc[512] = {0}; int32_t imgSrcLen = 0;
                if (ExtractLineImageSrc(s + cs, cellLen, imgSrc, &imgSrcLen)) {
                    MdImageEntry* ent = RequestMarkdownImage(imgSrc, imgSrcLen);
                    int32_t desW = S(290);
                    if (ent && ent->state == 2 && ent->width > 0 && ent->height > 0) {
                        if (ent->width >= ent->height * 3) {
                            // Wide horizontal preview banner (e.g. Themes table in Image 5)
                            desW = S(ent->width) + S(20);
                            if (desW > S(760)) desW = S(760);
                            if (desW < S(480)) desW = S(480);
                        } else {
                            // Standard screenshot / grid cell (e.g. Flyout Previews in Image 4)
                            desW = (maxCols >= 3) ? S(302) : (S(ent->width) + S(20));
                            if (desW > S(330)) desW = S(330);
                            if (desW < S(220)) desW = S(220);
                        }
                    } else if (maxCols == 2 && c == 1) {
                        desW = S(640);
                    }
                    if (desW > outColWidths[c]) outColWidths[c] = desW;
                } else {
                    int32_t visChars = MeasureMarkdownVisibleChars(s + cs, cellLen);
                    int32_t desW = visChars * cw + S(28);
                    if (desW > S(470)) desW = S(470);
                    if (desW > outColWidths[c]) outColWidths[c] = desW;
                }
            }
            c++; p = np + 1;
        }
    }

    int32_t totalW = 0;
    for (int32_t c = 0; c < maxCols; c++) totalW += outColWidths[c];
    if (totalW > availTableW && availTableW > maxCols * S(70)) {
        // Keep compact label columns (<= S(165)) intact and compress wider columns proportionally
        int32_t fixedW = 0, flexW = 0;
        for (int32_t c = 0; c < maxCols; c++) {
            if (outColWidths[c] <= S(165)) fixedW += outColWidths[c];
            else flexW += outColWidths[c];
        }
        int32_t remW = availTableW - fixedW;
        if (flexW > 0 && remW >= (maxCols - 1) * S(80)) {
            for (int32_t c = 0; c < maxCols; c++) {
                if (outColWidths[c] > S(165)) {
                    outColWidths[c] = (int32_t)((int64_t)outColWidths[c] * remW / flexW);
                    if (outColWidths[c] < S(70)) outColWidths[c] = S(70);
                }
            }
        } else {
            for (int32_t c = 0; c < maxCols; c++) {
                outColWidths[c] = (int32_t)((int64_t)outColWidths[c] * availTableW / totalW);
                if (outColWidths[c] < S(64)) outColWidths[c] = S(64);
            }
        }
    }
}

static void RebuildVisualRows() {
    if (!g_hMainWnd) return;
    RECT rc; GetClientRect(g_hMainWnd, &rc);
    int32_t clientW = rc.right - rc.left; if (clientW < 200) clientW = 1000;
    int32_t effW = clientW;
    if (g_splitActive && !g_diffActive) {
        int32_t sx = (clientW * g_splitRatioPct) / 100;
        if (sx < S(180)) sx = S(180); if (sx > clientW - S(180)) sx = clientW - S(180);
        effW = (g_splitActiveSide == 0) ? (sx - S(3)) : (clientW - sx - S(4));
    }
    int32_t mmReserve = (g_showMinimap && !g_diffActive) ? S(g_minimapW) : 0;
    int32_t availPx = effW - GUTTER_W - SCROLLBAR_W - mmReserve - S(34); if (availPx < 120) availPx = 120;
    int32_t cw = (g_charW > 0) ? g_charW : S(9);
    int32_t maxCols = availPx / cw; if (maxCols < 16) maxCols = 16;
    HDC hdcWrap = GetDC(g_hMainWnd);
    HGDIOBJ oldWrapFont = hdcWrap ? SelectObject(hdcWrap, g_fontCode) : NULL;

    if (g_vrowCap == 0) { g_vrowCap = 8192; g_vrows = (VisualRow*)malloc(g_vrowCap * sizeof(VisualRow)); }
    g_vrowCount = 0; g_maxLinePx = 0;

    int32_t curEditLine = LineFromCharPos(g_docCaret);
    int32_t detailsDepth = 0;
    int32_t activeDetailsLine = -1;
    bool detailsCollapsed = false;

    for (int32_t ln = 0; ln < g_lineCount; ln++) {
        LineInfo& li = g_lines[ln];
        int32_t linePx = li.len * cw;
        if (linePx > g_maxLinePx) g_maxLinePx = linePx;

        // 0. Interactive Collapsible Markdown <details>/<summary> handling (stays editable when caret is on line!)
        if (g_docMode == MODE_MARKDOWN && g_mdVisual) {
            if (li.mdDetailsType == 1) {
                if (detailsDepth == 0) {
                    activeDetailsLine = ln;
                    // Check if caret is inside this details block; if so, keep expanded while editing
                    bool caretInside = false;
                    int32_t dEnd = ln + 1, dNest = 1;
                    while (dEnd < g_lineCount && dNest > 0) {
                        if (g_lines[dEnd].mdDetailsType == 1) dNest++;
                        else if (g_lines[dEnd].mdDetailsType == 3) dNest--;
                        if (dEnd == curEditLine) caretInside = true;
                        dEnd++;
                    }
                    detailsCollapsed = !caretInside && IsDetailsCollapsed(ln);
                }
                detailsDepth++;
                if (ln != curEditLine && ln + 1 < g_lineCount && g_lines[ln + 1].mdDetailsType == 2) continue;
            } else if (li.mdDetailsType == 3) {
                if (detailsDepth > 0) detailsDepth--;
                bool wasCol = detailsCollapsed;
                if (detailsDepth == 0) { activeDetailsLine = -1; detailsCollapsed = false; }
                if (ln != curEditLine && (wasCol || true)) continue;
            } else if (detailsDepth > 0 && detailsCollapsed) {
                if (li.mdDetailsType == 2 && ln == activeDetailsLine + 1) {
                    // Always render the <summary> header row so user can click to expand!
                } else if (ln != curEditLine) {
                    continue;
                }
            }
        }

        // 1. In Markdown visual preview, collapse table separator lines (|---|---|) completely when not editing them!
        if (g_docMode == MODE_MARKDOWN && g_mdVisual && li.isTableSep && ln != curEditLine) {
            continue;
        }

        // 2. Standalone Markdown image row: scale proportionally to true aspect ratio (matching Image 4 Normal / Auto Hide!)
        if (g_docMode == MODE_MARKDOWN && g_mdVisual && !li.isTableRow && !li.isTableSep && li.imgSlot >= 0 && ln != curEditLine) {
            MdImageEntry* ent = &g_imgCache[li.imgSlot];
            if (ent->state == 2 && ent->width > 0 && ent->height > 0) {
                int32_t maxImgW = availPx - S(16);
                if (maxImgW > S(920)) maxImgW = S(920);
                if (maxImgW < S(120)) maxImgW = S(120);
                int32_t dispW = S(ent->width);
                int32_t dispH = S(ent->height);
                if (dispW > maxImgW) {
                    dispH = (int32_t)((int64_t)dispH * maxImgW / dispW);
                    dispW = maxImgW;
                }
                int32_t maxImgH = S(420);
                if (dispH > maxImgH) {
                    dispW = (int32_t)((int64_t)dispW * maxImgH / dispH);
                    dispH = maxImgH;
                }
                if (dispH < S(20)) dispH = S(20);
                li.rowH = dispH + S(12);
            } else {
                li.rowH = g_lineH + S(6);
            }
            if (g_vrowCount >= g_vrowCap) { g_vrowCap *= 2; g_vrows = (VisualRow*)realloc(g_vrows, g_vrowCap * sizeof(VisualRow)); }
            g_vrows[g_vrowCount++] = { ln, li.start, li.len, li.rowH, false };
            continue;
        }

        // 3. Rendered Markdown Table Row (keep exact same row height even while editing raw table code!)
        bool renderAsTableGrid = (g_docMode == MODE_MARKDOWN && g_mdVisual && li.isTableRow);
        if (renderAsTableGrid) {
            int32_t colWidths[12] = {0};
            int32_t numCols = 1;
            ComputeTableBlockColumns(ln, availPx - S(12), colWidths, &numCols);

            const wchar_t* s = g_docBuf + li.start;
            int32_t n = li.len;
            bool isHeader = (ln + 1 < g_lineCount && g_lines[ln + 1].isTableSep);
            int32_t rowH = isHeader ? (g_lineH + S(10)) : (g_lineH + S(8));

            int32_t c = 0, p = (n > 0 && s[0] == L'|') ? 1 : 0;
            while (p < n && c < numCols) {
                int32_t np = p; while (np < n && s[np] != L'|') np++;
                int32_t cs = p, ce = np;
                while (cs < ce && s[cs] == L' ') cs++;
                while (ce > cs && s[ce - 1] == L' ') ce--;
                int32_t cellLen = ce - cs;
                int32_t colW = colWidths[c];

                if (cellLen > 0) {
                    wchar_t imgSrc[512] = {0}; int32_t imgSrcLen = 0;
                    if (ExtractLineImageSrc(s + cs, cellLen, imgSrc, &imgSrcLen)) {
                        MdImageEntry* ent = RequestMarkdownImage(imgSrc, imgSrcLen);
                        if (ent && ent->state == 2 && ent->width > 0 && ent->height > 0) {
                            int32_t maxW = colW - S(16);
                            if (maxW < S(40)) maxW = S(40);
                            int32_t dispW = S(ent->width);
                            int32_t dispH = S(ent->height);
                            if (dispW > maxW) {
                                dispH = (int32_t)((int64_t)dispH * maxW / dispW);
                                dispW = maxW;
                            }
                            int32_t maxH = (ent->width >= ent->height * 3) ? S(130) : S(245);
                            if (dispH > maxH) {
                                dispW = (int32_t)((int64_t)dispW * maxH / dispH);
                                dispH = maxH;
                            }
                            if (dispH + S(16) > rowH) rowH = dispH + S(16);
                        } else if (ent && ent->state == 1) {
                            if (S(48) > rowH) rowH = S(48);
                        }
                    } else {
                        int32_t maxCellChars = (colW - S(18)) / cw;
                        if (maxCellChars < 8) maxCellChars = 8;
                        int32_t visChars = MeasureMarkdownVisibleChars(s + cs, cellLen);
                        int32_t sub = (visChars + maxCellChars - 1) / maxCellChars;
                        if (sub > 6) sub = 6;
                        int32_t th = sub * g_lineH + S(10);
                        if (th > rowH) rowH = th;
                    }
                }
                c++; p = np + 1;
            }
            li.rowH = rowH;
            if (ln != curEditLine) {
                if (g_vrowCount >= g_vrowCap) { g_vrowCap *= 2; g_vrows = (VisualRow*)realloc(g_vrows, g_vrowCap * sizeof(VisualRow)); }
                g_vrows[g_vrowCount++] = { ln, li.start, li.len, li.rowH, false };
                continue;
            }
        }

        int32_t preservedTableH = (renderAsTableGrid && ln == curEditLine) ? li.rowH : 0;
        int32_t firstVrForLine = g_vrowCount;
        // When editing a table row or image line, each wrapped text row uses g_lineH!
        int32_t editRowH = (li.isTableRow || li.imgSlot >= 0) ? g_lineH : li.rowH;
        bool needWrap = g_gridWrap && !li.isTableSep && li.len > 0;
        if (needWrap && hdcWrap) {
            HFONT rowF = g_fontCode;
            if (g_docMode == MODE_MARKDOWN && g_mdVisual && ln != curEditLine && !li.inFence) {
                if (li.mdHeading == 1) rowF = g_fontMdH1;
                else if (li.mdHeading == 2) rowF = g_fontMdH2;
                else if (li.mdHeading == 3) rowF = g_fontMdH3;
                else if (li.mdHeading >= 4) rowF = g_fontMdH4;
                else rowF = g_fontMdText;
            }
            SelectObject(hdcWrap, rowF);
            SIZE fullSz = {0, 0};
            if (li.len <= 4096) GetTextExtentPoint32W(hdcWrap, g_docBuf + li.start, li.len, &fullSz);
            else fullSz.cx = availPx + 1;
            if (fullSz.cx > g_maxLinePx) g_maxLinePx = fullSz.cx;
            if (fullSz.cx <= availPx) needWrap = false;
        } else if (needWrap && li.len <= maxCols) {
            needWrap = false;
        }
        if (!needWrap) {
            if (g_vrowCount >= g_vrowCap) { g_vrowCap *= 2; g_vrows = (VisualRow*)realloc(g_vrows, g_vrowCap * sizeof(VisualRow)); }
            g_vrows[g_vrowCount++] = { ln, li.start, li.len, editRowH, false };
        } else {
            int32_t pos = 0; bool first = true;
            while (pos < li.len) {
                int32_t rem = li.len - pos;
                int32_t chunk = rem;
                if (hdcWrap) {
                    int32_t hi = (rem > 512) ? 512 : rem;
                    SIZE szH = {0, 0};
                    GetTextExtentPoint32W(hdcWrap, g_docBuf + li.start + pos, hi, &szH);
                    if (szH.cx > availPx) {
                        int32_t lo = 1;
                        while (lo < hi) {
                            int32_t mid = (lo + hi + 1) / 2;
                            SIZE szM = {0, 0};
                            GetTextExtentPoint32W(hdcWrap, g_docBuf + li.start + pos, mid, &szM);
                            if (szM.cx <= availPx) lo = mid;
                            else hi = mid - 1;
                        }
                        chunk = lo;
                        if (chunk < 1) chunk = 1;
                        if (pos + chunk < li.len) {
                            int32_t sp = chunk;
                            int32_t minSp = (chunk * 2) / 3;
                            while (sp > minSp && g_docBuf[li.start + pos + sp] != L' ' &&
                                   g_docBuf[li.start + pos + sp] != L'|' && g_docBuf[li.start + pos + sp] != L'/') sp--;
                            if (sp > minSp) chunk = sp + 1;
                        }
                    } else if (rem > 512) {
                        chunk = 512;
                    }
                } else if (chunk > maxCols) {
                    chunk = maxCols;
                }
                if (g_vrowCount >= g_vrowCap) { g_vrowCap *= 2; g_vrows = (VisualRow*)realloc(g_vrows, g_vrowCap * sizeof(VisualRow)); }
                int32_t rh = first ? editRowH : g_lineH;
                g_vrows[g_vrowCount++] = { ln, li.start + pos, chunk, rh, !first };
                pos += chunk; first = false;
            }
        }
        if (preservedTableH > 0 && g_vrowCount > firstVrForLine) {
            int32_t totalSubH = 0;
            for (int32_t k = firstVrForLine; k < g_vrowCount; k++) totalSubH += g_vrows[k].rowH;
            if (totalSubH < preservedTableH) g_vrows[g_vrowCount - 1].rowH += (preservedTableH - totalSubH);
        }
    }
    if (hdcWrap) { if (oldWrapFont) SelectObject(hdcWrap, oldWrapFont); ReleaseDC(g_hMainWnd, hdcWrap); }
    if (g_vrowCount == 0) { g_vrows[0] = { 0, 0, 0, g_lineH, false }; g_vrowCount = 1; }
    if (g_scrollRow >= g_vrowCount) g_scrollRow = g_vrowCount - 1;
    if (g_scrollRow < 0) g_scrollRow = 0;
    SyncSpringToCurrentScrollRow();
}

static void RebuildLineTable() {
    g_fastScrollCacheOk = false; g_mmCacheValid = false;
    g_docHasNonAscii = HasNonAsciiChars(g_docBuf, g_docLen);
    g_docHasRtl      = HasRtlChars(g_docBuf, g_docLen);
    if (g_lineCap == 0) { g_lineCap = 4096; g_lines = (LineInfo*)malloc(g_lineCap * sizeof(LineInfo)); }
    g_lineCount = 0; int32_t lineStart = 0; uint8_t inFence = 0; uint8_t inBlkCmt = 0;

    for (int32_t i = 0; i <= g_docLen; i++) {
        if (i == g_docLen || g_docBuf[i] == L'\n') {
            if (g_lineCount >= g_lineCap) { g_lineCap *= 2; g_lines = (LineInfo*)realloc(g_lines, g_lineCap * sizeof(LineInfo)); }
            int32_t len = i - lineStart; const wchar_t* lp = g_docBuf + lineStart;
            LineInfo info; memset(&info, 0, sizeof(info));
            info.start = lineStart; info.len = len; info.rowH = g_lineH; info.imgSlot = -1;

            if (g_docMode == MODE_MARKDOWN) {
                int32_t p = 0;
                while (p < len && (lp[p] == L' ' || lp[p] == 0xFEFF)) p++;
                if (len - p >= 3 && lp[p] == L'`' && lp[p+1] == L'`' && lp[p+2] == L'`') { inFence = !inFence; info.inFence = 1; }
                else if (inFence) { info.inFence = 1; }
                else {
                    if (p < len && lp[p] == L'#') {
                        int32_t hc = 0; while (p + hc < len && hc < 6 && lp[p + hc] == L'#') hc++;
                        if (hc <= 6 && (p + hc == len || lp[p + hc] == L' ')) {
                            info.mdHeading = (uint8_t)hc;
                            info.rowH = (hc == 1) ? S(42) : (hc == 2) ? S(36) : (hc == 3) ? S(30) : S(26);
                        }
                    }
                    if (p < len && lp[p] == L'|') {
                        if (IsTableSeparatorLine(lp, len)) info.isTableSep = 1;
                        else info.isTableRow = 1;
                        info.rowH = S(28);
                    } else if (p < len && lp[p] == L'>') info.isQuote = 1;
                    else if (IsRuleLine(lp, len)) { info.isRule = 1; info.rowH = S(20); }
                    else if (p + 5 < len && (lp[p] == L'-' || lp[p] == L'*') && lp[p+1] == L' ' && lp[p+2] == L'[' && (lp[p+3] == L' ' || lp[p+3] == L'x' || lp[p+3] == L'X') && lp[p+4] == L']')
                        info.listType = (lp[p+3] == L' ') ? 3 : 4;
                    else if (p + 1 < len && (lp[p] == L'-' || lp[p] == L'*' || lp[p] == L'+') && lp[p+1] == L' ')
                        info.listType = 1;
                    else if (p < len && IsDigitChar(lp[p])) {
                        int32_t k = p; while (k < len && (IsDigitChar(lp[k]) || (lp[k] >= L'a' && lp[k] <= L'z'))) k++;
                        if (k + 1 < len && lp[k] == L'.' && lp[k+1] == L' ') info.listType = 2;
                    }

                    // Check for Markdown collapsible <details> / <summary> / </details>
                    if (FindSubstrI(lp + p, len - p, L"<summary") >= 0) {
                        info.mdDetailsType = 2;
                        info.rowH = g_lineH + S(10);
                    } else if (WStartsWithI(lp + p, len - p, L"<details")) {
                        info.mdDetailsType = 1;
                    } else if (WStartsWithI(lp + p, len - p, L"</details")) {
                        info.mdDetailsType = 3;
                    }

                    // Check for Markdown inline image ![alt](src) or <img src="...">
                    wchar_t imgSrc[512] = {0}; int32_t imgSrcLen = 0;
                    if (ExtractLineImageSrc(lp, len, imgSrc, &imgSrcLen)) {
                        MdImageEntry* ent = RequestMarkdownImage(imgSrc, imgSrcLen);
                        if (ent) {
                            info.imgSlot = (int16_t)(ent - g_imgCache);
                        }
                    }
                }
            }
            if (g_docMode != MODE_MARKDOWN && g_docMode != MODE_PLAINTEXT && g_docMode != MODE_YAML && g_docMode != MODE_PYTHON) {
                info.inBlockComment = inBlkCmt;
                wchar_t strQ = 0;
                for (int32_t k = 0; k < len; k++) {
                    if (inBlkCmt) {
                        if (lp[k] == L'*' && k + 1 < len && lp[k + 1] == L'/') { inBlkCmt = 0; k++; }
                    } else if (strQ) {
                        if (lp[k] == L'\\' && k + 1 < len) { k++; continue; }
                        if (lp[k] == strQ) strQ = 0;
                    } else {
                        if (lp[k] == L'/' && k + 1 < len && lp[k + 1] == L'/') break;
                        if (lp[k] == L'/' && k + 1 < len && lp[k + 1] == L'*') { inBlkCmt = 1; k++; }
                        else if (lp[k] == L'"' || lp[k] == L'\'') strQ = lp[k];
                    }
                }
            }
            g_lines[g_lineCount++] = info; lineStart = i + 1;
        }
    }
    if (g_lineCount == 0) {
        LineInfo empty; memset(&empty, 0, sizeof(empty)); empty.rowH = g_lineH; empty.imgSlot = -1;
        g_lines[0] = empty; g_lineCount = 1;
    }
    RebuildVisualRows();
}

static void SetDocumentTextNormalized(const wchar_t* rawText, bool recordUndo) {
    if (recordUndo && g_docBuf) PushUndoSnapshot();
    int32_t rlen = WLen(rawText); EnsureDocCap(rlen + 16);
    int32_t w = 0;
    for (int32_t i = 0; i < rlen; i++) {
        if (rawText[i] == L'\r') { if (i + 1 < rlen && rawText[i + 1] == L'\n') i++; g_docBuf[w++] = L'\n'; }
        else if (rawText[i] == L'\t') {
            g_docBuf[w++] = L' '; g_docBuf[w++] = L' '; g_docBuf[w++] = L' '; g_docBuf[w++] = L' ';
            if (w + 8 >= g_docCap) EnsureDocCap(w + 1024);
        } else g_docBuf[w++] = rawText[i];
    }
    g_docBuf[w] = 0; g_docLen = w;
    if (g_docCaret > g_docLen) g_docCaret = g_docLen;
    if (g_docSelAnchor > g_docLen) g_docSelAnchor = g_docLen;
    if (g_activeTab >= 0 && g_activeTab < g_numTabs) {
        g_tabs[g_activeTab].docBuf = g_docBuf;
        g_tabs[g_activeTab].docLen = g_docLen;
        g_tabs[g_activeTab].docCap = g_docCap;
    }
    RebuildLineTable();
}

static bool IsHtmlVoidTagI(const wchar_t* tag, int32_t len) {
    static const wchar_t* voids[] = { L"area", L"base", L"br", L"col", L"embed", L"hr", L"img", L"input", L"link", L"meta", L"param", L"source", L"track", L"wbr" };
    for (size_t i = 0; i < sizeof(voids)/sizeof(voids[0]); i++) {
        if (WLen(voids[i]) == len && WStartsWithI(tag, len, voids[i])) return true;
    }
    return false;
}

static bool WStartsWithIN(const wchar_t* s, int32_t sLen, const wchar_t* pref, int32_t pLen) {
    if (pLen <= 0 || sLen < pLen) return false;
    for (int32_t i = 0; i < pLen; i++) {
        wchar_t a = s[i], b = pref[i];
        if (a >= L'A' && a <= L'Z') a += 32;
        if (b >= L'A' && b <= L'Z') b += 32;
        if (a != b) return false;
    }
    return true;
}

static void SetGhostSuggestion(const wchar_t* text, int32_t caretOff = -1) {
    WCopyN(g_ghostText, text, 310);
    g_ghostCaretOffset = (caretOff >= 0) ? caretOff : WLen(g_ghostText);
}

static int32_t DetectHtmlEmbeddedContext(int32_t caretPos) {
    // Returns 0 = HTML, 1 = CSS (<style>), 2 = JS (<script>)
    int32_t scanStart = (caretPos > 24000) ? (caretPos - 24000) : 0;
    for (int32_t p = caretPos - 1; p >= scanStart; p--) {
        if (g_docBuf[p] == L'<') {
            int32_t rem = caretPos - p;
            if (rem >= 8 && WStartsWithI(g_docBuf + p, rem, L"</style>")) return 0;
            if (rem >= 9 && WStartsWithI(g_docBuf + p, rem, L"</script>")) return 0;
            if (rem >= 6 && WStartsWithI(g_docBuf + p, rem, L"<style")) {
                // Make sure caret is after the closing '>' of <style...>
                for (int32_t k = p + 6; k < caretPos; k++) if (g_docBuf[k] == L'>') return 1;
                return 0;
            }
            if (rem >= 7 && WStartsWithI(g_docBuf + p, rem, L"<script")) {
                for (int32_t k = p + 7; k < caretPos; k++) if (g_docBuf[k] == L'>') return 2;
                return 0;
            }
        }
    }
    return 0;
}

static void UpdateCodeRecommendation() {
    g_ghostText[0] = 0;
    g_ghostCaretOffset = 0;
    if (g_focus != FOCUS_EDITOR || g_docSelAnchor != g_docCaret || g_docCaret <= 0 || g_docCaret > g_docLen) return;
    if (g_docMode == MODE_PLAINTEXT) return;
    // Never show inline ghost text when non-closing text exists to the right on the same line
    {
        int32_t sr = g_docCaret;
        while (sr < g_docLen && g_docBuf[sr] != L'\n' && g_docBuf[sr] != L'\r') {
            wchar_t rc = g_docBuf[sr];
            if (rc != L' ' && rc != L'\t' && rc != L')' && rc != L']' && rc != L'}' && rc != L';' && rc != L',' && rc != L'"' && rc != L'\'') return;
            sr++;
        }
    }

    int32_t ln = LineFromCharPos(g_docCaret);
    int32_t lStart = g_lines[ln].start;
    int32_t col = g_docCaret - lStart;
    if (col <= 0) return;

    bool isHtmlMode = (g_docMode == MODE_HTML || (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == 17));
    bool isCssMode  = (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == 16);
    int32_t embCtx  = isHtmlMode ? DetectHtmlEmbeddedContext(g_docCaret) : (isCssMode ? 1 : 0);

    // 0. Universal Auto-Closing Brace/Paren/Bracket when typing '{' (works in <style>, <script>, CSS, C++, JS, JSON, etc.)
    if (g_docBuf[g_docCaret - 1] == L'{' && (g_docCaret >= g_docLen || g_docBuf[g_docCaret] != L'}')) {
        SetGhostSuggestion(L"\n    \n}", 5);
        return;
    }

    // A1. FULL CSS3 Completion Engine (inside HTML <style>...</style> OR .css files!)
    if (embCtx == 1) {
        // Check CSS value completion after 'property: prefix'
        int32_t colonPos = -1;
        for (int32_t k = g_docCaret - 1; k >= lStart; k--) {
            if (g_docBuf[k] == L';' || g_docBuf[k] == L'{' || g_docBuf[k] == L'}') break;
            if (g_docBuf[k] == L':') { colonPos = k; break; }
        }
        if (colonPos > lStart) {
            int32_t ps = colonPos - 1;
            while (ps > lStart && g_docBuf[ps] == L' ') ps--;
            int32_t pe = ps + 1;
            while (ps > lStart && ((g_docBuf[ps - 1] >= L'a' && g_docBuf[ps - 1] <= L'z') || g_docBuf[ps - 1] == L'-')) ps--;
            int32_t plen = pe - ps;
            int32_t vs = colonPos + 1;
            while (vs < g_docCaret && g_docBuf[vs] == L' ') vs++;
            int32_t vlen = g_docCaret - vs;
            struct CssValRule { const wchar_t* prop; const wchar_t* vals[6]; };
            static const CssValRule valRules[] = {
                { L"display",         { L"flex", L"grid", L"block", L"inline-block", L"inline-flex", L"none" } },
                { L"position",        { L"relative", L"absolute", L"fixed", L"sticky", L"static", NULL } },
                { L"justify-content", { L"center", L"space-between", L"space-around", L"flex-start", L"flex-end", L"space-evenly" } },
                { L"align-items",     { L"center", L"flex-start", L"flex-end", L"stretch", L"baseline", NULL } },
                { L"flex-direction",  { L"column", L"row", L"column-reverse", L"row-reverse", NULL, NULL } },
                { L"text-align",      { L"center", L"left", L"right", L"justify", NULL, NULL } },
                { L"cursor",          { L"pointer", L"default", L"not-allowed", L"grab", L"text", NULL } },
                { L"overflow",        { L"hidden", L"auto", L"scroll", L"visible", NULL, NULL } },
                { L"box-sizing",      { L"border-box", L"content-box", NULL, NULL, NULL, NULL } },
                { L"font-weight",     { L"600", L"bold", L"500", L"700", L"400", L"normal" } },
                { L"text-decoration", { L"none", L"underline", L"line-through", NULL, NULL, NULL } },
                { L"visibility",      { L"hidden", L"visible", NULL, NULL, NULL, NULL } },
                { L"object-fit",      { L"cover", L"contain", L"fill", NULL, NULL, NULL } },
                { L"white-space",     { L"nowrap", L"pre-wrap", L"normal", NULL, NULL, NULL } },
                { L"pointer-events",  { L"none", L"auto", NULL, NULL, NULL, NULL } },
                { L"user-select",     { L"none", L"text", L"all", NULL, NULL, NULL } }
            };
            for (size_t ri = 0; ri < sizeof(valRules)/sizeof(valRules[0]); ri++) {
                if (WLen(valRules[ri].prop) == plen && WStartsWithI(g_docBuf + ps, plen, valRules[ri].prop)) {
                    for (int32_t vi = 0; vi < 6 && valRules[ri].vals[vi]; vi++) {
                        const wchar_t* cand = valRules[ri].vals[vi];
                        int32_t clen = WLen(cand);
                        if (vlen == 0) {
                            wchar_t out[64];
                            int32_t sp = (g_docBuf[g_docCaret - 1] == L':') ? 1 : 0;
                            if (sp) out[0] = L' ';
                            memcpy(out + sp, cand, (SIZE_T)clen * sizeof(wchar_t));
                            out[sp + clen] = L';'; out[sp + clen + 1] = 0;
                            SetGhostSuggestion(out, sp + clen + 1);
                            return;
                        } else if (clen > vlen && WStartsWithIN(cand, clen, g_docBuf + vs, vlen)) {
                            wchar_t out[64]; int32_t rem = clen - vlen;
                            memcpy(out, cand + vlen, (SIZE_T)rem * sizeof(wchar_t));
                            out[rem] = L';'; out[rem + 1] = 0;
                            SetGhostSuggestion(out, rem + 1);
                            return;
                        }
                    }
                }
            }
        }
        // CSS Property, At-Rule & Pseudo-selector completion
        int32_t cs = g_docCaret;
        while (cs > lStart && ((g_docBuf[cs - 1] >= L'a' && g_docBuf[cs - 1] <= L'z') || (g_docBuf[cs - 1] >= L'A' && g_docBuf[cs - 1] <= L'Z') || g_docBuf[cs - 1] == L'-' || g_docBuf[cs - 1] == L'@' || g_docBuf[cs - 1] == L':')) cs--;
        int32_t clen = g_docCaret - cs;
        if (clen >= 2 && clen <= 28) {
            const wchar_t* ctok = g_docBuf + cs;
            if (ctok[0] == L'@') {
                static const wchar_t* atRules[] = { L"@media (max-width: 768px) {}", L"@keyframes {}", L"@import url("");", L"@font-face {}", L"@supports () {}" };
                for (size_t i = 0; i < sizeof(atRules)/sizeof(atRules[0]); i++) {
                    int32_t fl = WLen(atRules[i]);
                    if (fl > clen && WStartsWithIN(atRules[i], fl, ctok, clen)) {
                        int32_t rem = fl - clen;
                        SetGhostSuggestion(atRules[i] + clen, rem > 1 ? rem - 1 : rem);
                        return;
                    }
                }
            } else if (ctok[0] == L':') {
                static const wchar_t* pseudos[] = { L":hover", L":focus", L":active", L":visited", L":first-child", L":last-child", L":nth-child()", L":not()", L":root", L"::before", L"::after", L"::placeholder" };
                for (size_t i = 0; i < sizeof(pseudos)/sizeof(pseudos[0]); i++) {
                    int32_t fl = WLen(pseudos[i]);
                    if (fl > clen && WStartsWithIN(pseudos[i], fl, ctok, clen)) {
                        SetGhostSuggestion(pseudos[i] + clen, fl - clen);
                        return;
                    }
                }
            } else {
                static const wchar_t* cssProps[] = {
                    L"background-color", L"background", L"background-image", L"background-size", L"background-position", L"background-repeat", L"background-clip",
                    L"backdrop-filter", L"border", L"border-radius", L"border-color", L"border-width", L"border-style", L"border-top", L"border-bottom", L"border-left", L"border-right", L"border-collapse",
                    L"box-shadow", L"box-sizing", L"bottom",
                    L"color", L"content", L"cursor", L"column-gap", L"columns", L"clip-path", L"clear",
                    L"display", L"direction",
                    L"flex", L"flex-direction", L"flex-wrap", L"flex-grow", L"flex-shrink", L"flex-basis", L"font-family", L"font-size", L"font-weight", L"font-style", L"font", L"filter", L"fill", L"float",
                    L"gap", L"grid", L"grid-template-columns", L"grid-template-rows", L"grid-column", L"grid-row", L"grid-area", L"grid-auto-flow",
                    L"height", L"inset",
                    L"justify-content", L"justify-items", L"justify-self",
                    L"align-items", L"align-content", L"align-self", L"animation", L"aspect-ratio",
                    L"left", L"letter-spacing", L"line-height", L"list-style",
                    L"margin", L"margin-top", L"margin-right", L"margin-bottom", L"margin-left", L"max-width", L"min-width", L"max-height", L"min-height", L"mix-blend-mode",
                    L"object-fit", L"object-position", L"opacity", L"order", L"outline", L"overflow", L"overflow-x", L"overflow-y",
                    L"padding", L"padding-top", L"padding-right", L"padding-bottom", L"padding-left", L"position", L"pointer-events", L"place-items", L"place-content", L"perspective",
                    L"right", L"resize", L"row-gap",
                    L"scroll-behavior", L"stroke",
                    L"text-align", L"text-decoration", L"text-transform", L"text-overflow", L"text-shadow", L"text-indent", L"top", L"transform", L"transform-origin", L"transition",
                    L"user-select", L"vertical-align", L"visibility",
                    L"width", L"white-space", L"word-break", L"word-wrap", L"will-change", L"z-index"
                };
                for (size_t i = 0; i < sizeof(cssProps)/sizeof(cssProps[0]); i++) {
                    int32_t pl = WLen(cssProps[i]);
                    if (pl > clen && WStartsWithIN(cssProps[i], pl, ctok, clen)) {
                        wchar_t comp[72]; int32_t rem = pl - clen;
                        memcpy(comp, cssProps[i] + clen, (SIZE_T)rem * sizeof(wchar_t));
                        comp[rem] = L':'; comp[rem + 1] = L' '; comp[rem + 2] = L';'; comp[rem + 3] = 0;
                        SetGhostSuggestion(comp, rem + 2); // caret right before ';'
                        return;
                    }
                }
            }
        }
    }

    // A2. FULL HTML5 Tag, Boilerplate ('!'), Closing-Tag & Attribute Grammar Engine
    if (isHtmlMode && embCtx == 0) {
        if (col == 1 && g_docBuf[lStart] == L'!' && g_docLen <= 4) {
            SetGhostSuggestion(L"DOCTYPE html>\n<html lang=\"en\">\n<head>\n    <meta charset=\"UTF-8\">\n    <title>Document</title>\n</head>\n<body>\n    \n</body>\n</html>", 92);
            return;
        }
        if (g_docBuf[g_docCaret - 1] == L'>') {
            int32_t lt = g_docCaret - 2;
            while (lt >= lStart && g_docBuf[lt] != L'<' && g_docBuf[lt] != L'>') lt--;
            if (lt >= lStart && g_docBuf[lt] == L'<' && lt + 1 < g_docCaret - 1 && g_docBuf[lt + 1] != L'/' && g_docBuf[lt + 1] != L'!' && g_docBuf[g_docCaret - 2] != L'/') {
                int32_t ts = lt + 1, te = ts;
                while (te < g_docCaret - 1 && ((g_docBuf[te] >= L'a' && g_docBuf[te] <= L'z') || (g_docBuf[te] >= L'A' && g_docBuf[te] <= L'Z') || (g_docBuf[te] >= L'0' && g_docBuf[te] <= L'9') || g_docBuf[te] == L'-')) te++;
                int32_t tlen = te - ts;
                if (tlen > 0 && tlen < 32 && !IsHtmlVoidTagI(g_docBuf + ts, tlen)) {
                    wchar_t closeTag[48];
                    closeTag[0] = L'<'; closeTag[1] = L'/';
                    memcpy(closeTag + 2, g_docBuf + ts, (SIZE_T)tlen * sizeof(wchar_t));
                    closeTag[2 + tlen] = L'>'; closeTag[3 + tlen] = 0;
                    if (!(g_docCaret + 3 + tlen <= g_docLen && WStartsWithI(g_docBuf + g_docCaret, g_docLen - g_docCaret, closeTag))) {
                        SetGhostSuggestion(closeTag, 0); // Caret stays right between <tag> and </tag>!
                        return;
                    }
                }
            }
        }
        if (col >= 2 && g_docBuf[g_docCaret - 2] == L'<' && g_docBuf[g_docCaret - 1] == L'/') {
            int32_t scanStart = (g_docCaret > 12000) ? (g_docCaret - 12000) : 0;
            int32_t depth = 0;
            for (int32_t p = g_docCaret - 3; p >= scanStart; p--) {
                if (g_docBuf[p] == L'<' && p + 1 < g_docCaret - 2) {
                    if (g_docBuf[p + 1] == L'/') { depth++; continue; }
                    if (g_docBuf[p + 1] == L'!') continue;
                    int32_t ts = p + 1, te = ts;
                    while (te < g_docCaret - 2 && ((g_docBuf[te] >= L'a' && g_docBuf[te] <= L'z') || (g_docBuf[te] >= L'A' && g_docBuf[te] <= L'Z') || (g_docBuf[te] >= L'0' && g_docBuf[te] <= L'9') || g_docBuf[te] == L'-')) te++;
                    int32_t tlen = te - ts;
                    if (tlen > 0 && tlen < 32 && !IsHtmlVoidTagI(g_docBuf + ts, tlen)) {
                        if (depth == 0) {
                            wchar_t endTag[44];
                            memcpy(endTag, g_docBuf + ts, (SIZE_T)tlen * sizeof(wchar_t));
                            endTag[tlen] = L'>'; endTag[tlen + 1] = 0;
                            SetGhostSuggestion(endTag, tlen + 1);
                            return;
                        }
                        depth--;
                    }
                }
            }
        }
        int32_t lastLt = g_docCaret - 1;
        while (lastLt >= lStart && g_docBuf[lastLt] != L'<' && g_docBuf[lastLt] != L'>') lastLt--;
        if (lastLt >= lStart && g_docBuf[lastLt] == L'<') {
            bool hasSpace = false;
            for (int32_t k = lastLt + 1; k < g_docCaret; k++) if (g_docBuf[k] == L' ') { hasSpace = true; break; }
            if (!hasSpace) {
                int32_t pLen = g_docCaret - (lastLt + 1);
                if (pLen >= 1 && pLen <= 16) {
                    const wchar_t* pref = g_docBuf + lastLt + 1;
                    static const wchar_t* htmlTags[] = {
                        L"div", L"span", L"section", L"header", L"footer", L"main", L"nav", L"article", L"aside",
                        L"h1", L"h2", L"h3", L"h4", L"h5", L"h6", L"p", L"a", L"strong", L"em", L"small", L"mark",
                        L"button", L"input", L"form", L"label", L"select", L"option", L"optgroup", L"textarea", L"fieldset", L"legend",
                        L"table", L"thead", L"tbody", L"tfoot", L"tr", L"td", L"th", L"caption",
                        L"ul", L"ol", L"li", L"dl", L"dt", L"dd", L"style", L"script", L"noscript",
                        L"link", L"meta", L"title", L"head", L"body", L"html", L"base",
                        L"img", L"picture", L"figure", L"figcaption", L"iframe", L"canvas", L"svg", L"video", L"audio", L"source", L"track",
                        L"pre", L"code", L"kbd", L"blockquote", L"details", L"summary", L"dialog", L"template", L"progress", L"meter", L"time", L"br", L"hr"
                    };
                    for (size_t i = 0; i < sizeof(htmlTags)/sizeof(htmlTags[0]); i++) {
                        int32_t tl = WLen(htmlTags[i]);
                        if (tl > pLen && WStartsWithIN(htmlTags[i], tl, pref, pLen)) {
                            bool isVoid = IsHtmlVoidTagI(htmlTags[i], tl);
                            wchar_t comp[96];
                            int32_t rem = tl - pLen;
                            memcpy(comp, htmlTags[i] + pLen, (SIZE_T)rem * sizeof(wchar_t));
                            comp[rem] = L'>';
                            if (isVoid) {
                                comp[rem + 1] = 0;
                                SetGhostSuggestion(comp, rem + 1);
                            } else {
                                comp[rem + 1] = L'<'; comp[rem + 2] = L'/';
                                memcpy(comp + rem + 3, htmlTags[i], (SIZE_T)tl * sizeof(wchar_t));
                                comp[rem + 3 + tl] = L'>'; comp[rem + 4 + tl] = 0;
                                SetGhostSuggestion(comp, rem + 1);
                            }
                            return;
                        }
                    }
                }
            } else {
                int32_t as = g_docCaret;
                while (as > lastLt && ((g_docBuf[as - 1] >= L'a' && g_docBuf[as - 1] <= L'z') || g_docBuf[as - 1] == L'-')) as--;
                int32_t alen = g_docCaret - as;
                if (alen >= 1 && alen <= 20) {
                    static const wchar_t* attrs[] = {
                        L"class", L"id", L"style", L"href", L"src", L"type", L"name", L"value", L"placeholder",
                        L"alt", L"rel", L"target", L"charset", L"content", L"lang", L"width", L"height",
                        L"title", L"role", L"tabindex", L"action", L"method", L"autocomplete", L"loading",
                        L"onclick", L"onchange", L"oninput", L"onsubmit", L"onkeydown", L"aria-label", L"aria-hidden",
                        L"data-", L"viewBox", L"crossorigin", L"disabled", L"required", L"readonly", L"checked", L"defer", L"async"
                    };
                    for (size_t i = 0; i < sizeof(attrs)/sizeof(attrs[0]); i++) {
                        int32_t tl = WLen(attrs[i]);
                        if (tl > alen && WStartsWithIN(attrs[i], tl, g_docBuf + as, alen)) {
                            wchar_t comp[64];
                            int32_t rem = tl - alen;
                            memcpy(comp, attrs[i] + alen, (SIZE_T)rem * sizeof(wchar_t));
                            bool isBoolAttr = (WStartsWithI(attrs[i], tl, L"disabled") || WStartsWithI(attrs[i], tl, L"required") || WStartsWithI(attrs[i], tl, L"readonly") || WStartsWithI(attrs[i], tl, L"checked") || WStartsWithI(attrs[i], tl, L"defer") || WStartsWithI(attrs[i], tl, L"async"));
                            if (isBoolAttr) { comp[rem] = 0; SetGhostSuggestion(comp, rem); }
                            else { comp[rem] = L'='; comp[rem + 1] = L'"'; comp[rem + 2] = L'"'; comp[rem + 3] = 0; SetGhostSuggestion(comp, rem + 2); }
                            return;
                        }
                    }
                }
            }
        }
    }

    int32_t tokStart = g_docCaret;
    while (tokStart > lStart) {
        wchar_t c = g_docBuf[tokStart - 1];
        if ((c >= L'a' && c <= L'z') || (c >= L'A' && c <= L'Z') || (c >= L'0' && c <= L'9') ||
            c == L'_' || c == L'#' || c == L':' || c == L'-') tokStart--;
        else break;
    }
    int32_t tlen = g_docCaret - tokStart;
    if (tlen < 2 || tlen > 32) return;
    const wchar_t* tok = g_docBuf + tokStart;

    // B. Document-Local Identifier & Symbol Completion
    {
        int32_t scanLim = (g_docLen > 60000) ? 60000 : g_docLen;
        int32_t bestDist = 1000000000, bestWs = -1, bestWl = 0;
        int32_t p = 0;
        while (p < scanLim) {
            if (IsWordChar(g_docBuf[p])) {
                int32_t ws = p;
                while (p < scanLim && IsWordChar(g_docBuf[p])) p++;
                int32_t wl = p - ws;
                if (wl > tlen && wl <= 48 && !(ws <= tokStart && p >= g_docCaret)) {
                    bool ok = true;
                    for (int32_t k = 0; k < tlen; k++) if (g_docBuf[ws + k] != tok[k]) { ok = false; break; }
                    if (ok) {
                        int32_t d = (ws > tokStart) ? (ws - tokStart) : (tokStart - ws);
                        if (d < bestDist) { bestDist = d; bestWs = ws; bestWl = wl; }
                    }
                }
            } else p++;
        }
        if (bestWs >= 0) {
            int32_t rem = bestWl - tlen; if (rem > 64) rem = 64;
            wchar_t sym[72];
            memcpy(sym, g_docBuf + bestWs + tlen, (SIZE_T)rem * sizeof(wchar_t));
            sym[rem] = 0;
            SetGhostSuggestion(sym, rem);
            return;
        }
    }

    // C. Language Grammar & Standard Library Completions
    struct GramEntry { int32_t mode; const wchar_t* full; int32_t caretFromEnd; };
    static const GramEntry grammar[] = {
        { MODE_CPP, L"#include <>", 1 },
        { MODE_CPP, L"#pragma once", 0 },
        { MODE_CPP, L"#define ", 0 },
        { MODE_CPP, L"#ifndef ", 0 },
        { MODE_CPP, L"#endif", 0 },
        { MODE_CPP, L"std::vector<>", 1 },
        { MODE_CPP, L"std::string", 0 },
        { MODE_CPP, L"std::cout << ", 0 },
        { MODE_CPP, L"std::endl", 0 },
        { MODE_CPP, L"std::map<>", 1 },
        { MODE_CPP, L"std::unordered_map<>", 1 },
        { MODE_CPP, L"std::unique_ptr<>", 1 },
        { MODE_CPP, L"std::shared_ptr<>", 1 },
        { MODE_CPP, L"std::make_unique<>()", 3 },
        { MODE_CPP, L"std::make_shared<>()", 3 },
        { MODE_CPP, L"std::optional<>", 1 },
        { MODE_CPP, L"std::function<>", 1 },
        { MODE_CPP, L"std::move()", 1 },
        { MODE_CPP, L"std::sort()", 1 },
        { MODE_CPP, L"constexpr ", 0 },
        { MODE_CPP, L"namespace ", 0 },
        { MODE_CPP, L"template <typename T>", 0 },
        { MODE_CPP, L"static_cast<>()", 3 },
        { MODE_CPP, L"reinterpret_cast<>()", 3 },
        { MODE_CPP, L"return ", 0 },
        { MODE_CPP, L"sizeof()", 1 },
        { MODE_CPP, L"nullptr", 0 },
        { MODE_CPP, L"override", 0 },
        { MODE_CPP, L"virtual ", 0 },
        { MODE_CPP, L"struct ", 0 },
        { MODE_CPP, L"class ", 0 },
        { MODE_CPP, L"switch ()", 1 },
        { MODE_CPP, L"while ()", 1 },
        { MODE_CPP, L"printf(\"\")", 2 },
        { MODE_CPP, L"malloc()", 1 },
        { MODE_PYTHON, L"def ", 0 },
        { MODE_PYTHON, L"class ", 0 },
        { MODE_PYTHON, L"return ", 0 },
        { MODE_PYTHON, L"import ", 0 },
        { MODE_PYTHON, L"from ", 0 },
        { MODE_PYTHON, L"async def ", 0 },
        { MODE_PYTHON, L"await ", 0 },
        { MODE_PYTHON, L"except Exception as e:", 0 },
        { MODE_PYTHON, L"finally:", 0 },
        { MODE_PYTHON, L"lambda ", 0 },
        { MODE_PYTHON, L"yield ", 0 },
        { MODE_PYTHON, L"isinstance()", 1 },
        { MODE_PYTHON, L"enumerate()", 1 },
        { MODE_PYTHON, L"range()", 1 },
        { MODE_PYTHON, L"print()", 1 },
        { MODE_PYTHON, L"input()", 1 },
        { MODE_PYTHON, L"open()", 1 },
        { MODE_PYTHON, L"sorted()", 1 },
        { MODE_PYTHON, L"reversed()", 1 },
        { MODE_PYTHON, L"super().__init__()", 1 },
        { MODE_PYTHON, L"__init__(self):", 0 },
        { MODE_PYTHON, L"__name__ == \"__main__\":", 0 },
        { MODE_PYTHON, L"__str__(self):", 0 },
        { MODE_PYTHON, L"__repr__(self):", 0 },
        { -1, L"function ()", 1 },
        { -1, L"return ", 0 },
        { -1, L"const ", 0 },
        { -1, L"console.log()", 1 },
        { -1, L"document.querySelector()", 1 },
        { -1, L"addEventListener()", 1 },
        { -1, L"JSON.stringify()", 1 },
        { -1, L"JSON.parse()", 1 },
        { -1, L"background-color: ", 0 },
        { -1, L"border-radius: ", 0 },
        { -1, L"justify-content: ", 0 },
        { -1, L"align-items: ", 0 },
        { -1, L"flex-direction: ", 0 },
        { -1, L"font-family: ", 0 },
        { -1, L"font-size: ", 0 },
        { -1, L"font-weight: ", 0 },
        { -1, L"display: ", 0 },
        { -1, L"position: ", 0 },
        { -1, L"transition: ", 0 },
        { -1, L"box-shadow: ", 0 },
        { -1, L"SELECT ", 0 },
        { -1, L"WHERE ", 0 },
        { -1, L"ORDER BY ", 0 },
        { -1, L"GROUP BY ", 0 },
        { -1, L"INNER JOIN ", 0 },
        { -1, L"LEFT JOIN ", 0 },
        { -1, L"INSERT INTO ", 0 },
        { -1, L"CREATE TABLE ", 0 }
    };

    for (size_t i = 0; i < sizeof(grammar)/sizeof(grammar[0]); i++) {
        if (grammar[i].mode != -1 && grammar[i].mode != (int32_t)g_docMode) continue;
        int32_t flen = WLen(grammar[i].full);
        if (flen > tlen && WStartsWithIN(grammar[i].full, flen, tok, tlen)) {
            int32_t rem = flen - tlen;
            int32_t cOff = rem - grammar[i].caretFromEnd;
            if (cOff < 0) cOff = 0;
            SetGhostSuggestion(grammar[i].full + tlen, cOff);
            return;
        }
    }
}

static void DocReplaceRange(int32_t start, int32_t end, const wchar_t* ins, int32_t insLen, bool recordUndo) {
    if (recordUndo) PushUndoSnapshot();
    if (start > end) { int32_t t = start; start = end; end = t; }
    if (start < 0) start = 0; if (end > g_docLen) end = g_docLen;
    int32_t delLen = end - start, newLen = g_docLen - delLen + insLen;
    EnsureDocCap(newLen + 16);
    if (insLen != delLen && end < g_docLen) memmove(g_docBuf + start + insLen, g_docBuf + end, (g_docLen - end) * sizeof(wchar_t));
    if (insLen > 0 && ins) memcpy(g_docBuf + start, ins, insLen * sizeof(wchar_t));
    g_ghostText[0] = 0; g_ghostCaretOffset = 0;
    g_docLen = newLen; g_docBuf[g_docLen] = 0;
    g_docCaret = start + insLen; g_docSelAnchor = g_docCaret;
    g_isModified = true; g_sessionDirty = true;
    SyncActiveGlobalsToTab(g_activeTab);
    RebuildLineTable();
}

static int32_t LineFromCharPos(int32_t cp) {
    if (cp <= 0 || g_lineCount <= 1) return 0;
    if (cp >= g_docLen) return g_lineCount - 1;
    int32_t lo = 0, hi = g_lineCount - 1;
    while (lo <= hi) {
        int32_t mid = (lo + hi) >> 1, st = g_lines[mid].start, en = st + g_lines[mid].len;
        if (cp < st) hi = mid - 1; else if (cp > en) lo = mid + 1; else return mid;
    }
    return lo < g_lineCount ? lo : g_lineCount - 1;
}

static int32_t VRowFromCharPos(int32_t cp) {
    for (int32_t r = 0; r < g_vrowCount; r++) {
        if (cp >= g_vrows[r].charStart && cp <= g_vrows[r].charStart + g_vrows[r].charLen) return r;
    }
    return g_vrowCount > 0 ? g_vrowCount - 1 : 0;
}

static void EnsureCaretVisible() {
    if (!g_hMainWnd) return;
    RECT rc; GetClientRect(g_hMainWnd, &rc);
    int32_t edH = (rc.bottom - rc.top) - (TOPBAR_H + (g_showFindBar ? FINDBAR_H : 0)) - STATUSBAR_H - 12;
    int32_t visRows = edH / g_lineH; if (visRows < 1) visRows = 1;
    int32_t vr = VRowFromCharPos(g_docCaret);
    int32_t prevSr = g_scrollRow;
    if (vr < g_scrollRow) g_scrollRow = vr;
    else if (vr >= g_scrollRow + visRows) g_scrollRow = vr - visRows + 1;
    if (g_scrollRow < 0) g_scrollRow = 0;
    if (g_scrollRow != prevSr) SyncSpringToCurrentScrollRow();
}

static void SetStatusMsg(const wchar_t* msg) {
    WCopyN(g_statusMsg, msg, 250);
    if (g_hMainWnd) InvalidateRect(g_hMainWnd, NULL, FALSE);
}

static void UpdateWindowTitle() {
    if (!g_hMainWnd) return;
    wchar_t tabTitle[64] = {0};
    GetTabDisplayTitle(g_activeTab, tabTitle, 60);
    SetWindowTextW(g_hMainWnd, tabTitle);
}

static DocMode DetectModeFromExtension(const wchar_t* path) {
    if (!path || !path[0]) return MODE_PLAINTEXT;
    const wchar_t* dot = NULL;
    for (int32_t i = 0; path[i]; i++) if (path[i] == L'.') dot = path + i;
    if (!dot) return MODE_PLAINTEXT;
    if (WCompareI(dot, L".cpp") == 0 || WCompareI(dot, L".cc") == 0 || WCompareI(dot, L".cxx") == 0 ||
        WCompareI(dot, L".c") == 0 || WCompareI(dot, L".h") == 0 || WCompareI(dot, L".hpp") == 0 || WCompareI(dot, L".hxx") == 0)
        return MODE_CPP;
    if (WCompareI(dot, L".yaml") == 0 || WCompareI(dot, L".yml") == 0) return MODE_YAML;
    if (WCompareI(dot, L".md") == 0 || WCompareI(dot, L".markdown") == 0 || WCompareI(dot, L".mdown") == 0) return MODE_MARKDOWN;
    if (WCompareI(dot, L".html") == 0 || WCompareI(dot, L".htm") == 0 || WCompareI(dot, L".xhtml") == 0 || WCompareI(dot, L".svg") == 0) return MODE_HTML;
    if (WCompareI(dot, L".py") == 0 || WCompareI(dot, L".pyw") == 0 || WCompareI(dot, L".pyi") == 0) return MODE_PYTHON;
    if (WCompareI(dot, L".vba") == 0 || WCompareI(dot, L".bas") == 0 || WCompareI(dot, L".cls") == 0 || WCompareI(dot, L".frm") == 0) { g_customLangIdx = 2; return MODE_CUSTOM_LANG; }
    for (int32_t i = 0; i < g_numMoreLangs; i++) {
        if (g_moreLangs[i].ext[0] == L'.' && WCompareI(dot, g_moreLangs[i].ext) == 0) {
            g_customLangIdx = i;
            return MODE_CUSTOM_LANG;
        }
    }
    return MODE_PLAINTEXT;
}

// ============================================================================
// File I/O, Multi-Tab Open, Reload & Clipboard
// ============================================================================
static void RecordDiskTimestamp(const wchar_t* path) {
    WIN32_FILE_ATTRIBUTE_DATA fad; memset(&fad, 0, sizeof(fad));
    if (GetFileAttributesExW(path, 0, &fad)) { g_lastWriteTime = fad.ftLastWriteTime; g_hasFileOnDisk = true; g_diskChangedAlert = false; }
}

static bool LoadFileFromPath(const wchar_t* rawPath, bool isReload) {
    if (!rawPath || !rawPath[0]) return false;
    static wchar_t path[1024]; int32_t s = 0;
    while (rawPath[s] == L' ' || rawPath[s] == L'\t' || rawPath[s] == L'"') s++;
    WCopyN(path, rawPath + s, 1020);
    int32_t plen = WLen(path);
    while (plen > 0 && (path[plen - 1] == L' ' || path[plen - 1] == L'\t' || path[plen - 1] == L'"')) path[--plen] = 0;
    if (!path[0]) return false;

    if (!isReload) {
        SyncActiveGlobalsToTab(g_activeTab);
        // Check if file is already open in an existing tab
        for (int32_t i = 0; i < g_numTabs; i++) {
            if (g_tabs[i].filePath[0] && WCompareI(g_tabs[i].filePath, path) == 0) {
                SwitchToTab(i);
                return true;
            }
        }
        // If current active tab has content or a file, open in a new tab!
        if (g_numTabs > 0 && (g_currentFilePath[0] || g_docLen > 0)) {
            CreateNewTab(L"", DetectModeFromExtension(path));
        }
    }

    HANDLE hFile = CreateFileW(path, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (hFile == INVALID_HANDLE_VALUE) { SetStatusMsg(L"Could not open file from disk"); return false; }

    LONGLONG fileSize = 0; GetFileSizeEx(hFile, &fileSize);
    if (fileSize < 0) fileSize = 0; if (fileSize > 48 * 1024 * 1024) fileSize = 48 * 1024 * 1024;
    DWORD toRead = (DWORD)fileSize, bytesRead = 0;
    uint8_t* raw = (uint8_t*)malloc(toRead + 4);
    ReadFile(hFile, raw, toRead, &bytesRead, NULL); CloseHandle(hFile);
    raw[bytesRead] = 0; raw[bytesRead + 1] = 0;

    wchar_t* wbuf = NULL;
    if (bytesRead >= 2 && raw[0] == 0xFF && raw[1] == 0xFE) {
        int32_t wlen = (bytesRead - 2) / 2;
        wbuf = (wchar_t*)malloc((wlen + 4) * sizeof(wchar_t));
        memcpy(wbuf, raw + 2, wlen * sizeof(wchar_t)); wbuf[wlen] = 0;
    } else {
        const char* u8Start = (const char*)raw; int32_t u8Len = (int32_t)bytesRead;
        if (bytesRead >= 3 && raw[0] == 0xEF && raw[1] == 0xBB && raw[2] == 0xBF) { u8Start += 3; u8Len -= 3; }
        int32_t wlen = MultiByteToWideChar(CP_UTF8, 0, u8Start, u8Len, NULL, 0);
        wbuf = (wchar_t*)malloc((wlen + 4) * sizeof(wchar_t));
        if (wlen > 0) MultiByteToWideChar(CP_UTF8, 0, u8Start, u8Len, wbuf, wlen);
        wbuf[wlen > 0 ? wlen : 0] = 0;
    }
    free(raw);

    int32_t savedScroll = g_scrollRow, savedCaret = g_docCaret;
    if (!isReload) {
        WCopyN(g_currentFilePath, path, 1020);
        g_docMode = DetectModeFromExtension(path);
        g_scrollRow = 0; g_scrollX = 0; g_docCaret = 0; g_docSelAnchor = 0;
    }
    RecordDiskTimestamp(path); SetDocumentTextNormalized(wbuf, false); free(wbuf);

    if (isReload) {
        g_scrollRow = (savedScroll < g_vrowCount) ? savedScroll : (g_vrowCount - 1);
        g_docCaret = (savedCaret <= g_docLen) ? savedCaret : g_docLen;
        g_docSelAnchor = g_docCaret; g_reloadFlashUntil = GetTickCount64() + 1500;
        SetStatusMsg(L"Reloaded from disk");
    } else SetStatusMsg(L"Opened file");
    g_isModified = false;
    SyncActiveGlobalsToTab(g_activeTab);
    g_sessionDirty = true;
    UpdateWindowTitle();
    if (g_hMainWnd) {
        RECT rc; GetClientRect(g_hMainWnd, &rc);
        RebuildLayout(rc.right - rc.left);
        InvalidateRect(g_hMainWnd, NULL, FALSE);
    }
    return true;
}

static bool SaveCurrentFile(bool saveAs) {
    static wchar_t path[1024]; WCopy(path, g_currentFilePath);
    if (saveAs || !path[0]) {
        OPENFILENAMEW ofn; memset(&ofn, 0, sizeof(ofn));
        ofn.lStructSize = sizeof(OPENFILENAMEW); ofn.hwndOwner = g_hMainWnd;
        ofn.lpstrFilter = L"All Supported (*.txt;*.cpp;*.h;*.yaml;*.yml;*.md)\0*.txt;*.cpp;*.cc;*.c;*.h;*.hpp;*.yaml;*.yml;*.md;*.markdown\0Markdown (*.md)\0*.md;*.markdown\0C/C++ (*.cpp;*.h)\0*.cpp;*.cc;*.cxx;*.c;*.h;*.hpp\0YAML (*.yaml;*.yml)\0*.yaml;*.yml\0Plain Text (*.txt)\0*.txt;*.log;*.ini\0All Files (*.*)\0*.*\0\0";
        ofn.lpstrFile = path; ofn.nMaxFile = 1020;
        ofn.Flags = OFN_OVERWRITEPROMPT | OFN_PATHMUSTEXIST | OFN_HIDEREADONLY | OFN_EXPLORER;
        ofn.lpstrDefExt = (g_docMode == MODE_CPP) ? L"cpp" : (g_docMode == MODE_YAML) ? L"yaml" : (g_docMode == MODE_MARKDOWN) ? L"md" : L"txt";
        if (!GetSaveFileNameW(&ofn)) return false;
        WCopy(g_currentFilePath, path); g_docMode = DetectModeFromExtension(path); RebuildLineTable();
    }
    wchar_t* crlf = (wchar_t*)malloc((g_docLen * 2 + 8) * sizeof(wchar_t));
    int32_t cw = 0;
    for (int32_t i = 0; i < g_docLen; i++) {
        if (g_docBuf[i] == L'\n') { crlf[cw++] = L'\r'; crlf[cw++] = L'\n'; }
        else crlf[cw++] = g_docBuf[i];
    }
    crlf[cw] = 0;
    HANDLE hFile = CreateFileW(g_currentFilePath, GENERIC_WRITE, FILE_SHARE_READ, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (hFile == INVALID_HANDLE_VALUE) { free(crlf); SetStatusMsg(L"Error: Could not write file"); return false; }
    DWORD written = 0;
    if (g_docEncoding == ENC_UTF16_LE) {
        uint8_t bom[2] = { 0xFF, 0xFE }; WriteFile(hFile, bom, 2, &written, NULL);
        if (cw > 0) WriteFile(hFile, crlf, (DWORD)(cw * sizeof(wchar_t)), &written, NULL);
    } else if (g_docEncoding == ENC_UTF16_BE) {
        uint8_t bom[2] = { 0xFE, 0xFF }; WriteFile(hFile, bom, 2, &written, NULL);
        if (cw > 0) {
            uint8_t* be = (uint8_t*)malloc((SIZE_T)cw * 2);
            for (int32_t i = 0; i < cw; i++) { be[i * 2] = (uint8_t)(crlf[i] >> 8); be[i * 2 + 1] = (uint8_t)(crlf[i] & 0xFF); }
            WriteFile(hFile, be, (DWORD)(cw * 2), &written, NULL);
            free(be);
        }
    } else {
        UINT cp = (g_docEncoding == ENC_ANSI) ? 0 /* CP_ACP */ : CP_UTF8;
        if (g_docEncoding == ENC_UTF8_BOM) {
            uint8_t bom[3] = { 0xEF, 0xBB, 0xBF }; WriteFile(hFile, bom, 3, &written, NULL);
        }
        int32_t u8Len = WideCharToMultiByte(cp, 0, crlf, cw, NULL, 0, NULL, NULL);
        char* u8Buf = (char*)malloc(u8Len + 4);
        if (u8Len > 0) {
            WideCharToMultiByte(cp, 0, crlf, cw, u8Buf, u8Len, NULL, NULL);
            WriteFile(hFile, u8Buf, (DWORD)u8Len, &written, NULL);
        }
        free(u8Buf);
    }
    free(crlf);
    CloseHandle(hFile);
    RecordDiskTimestamp(g_currentFilePath); g_isModified = false;
    SyncActiveGlobalsToTab(g_activeTab);
    SaveSessionDraftsToDisk();
    UpdateWindowTitle(); SetStatusMsg(L"Saved");
    return true;
}

static void DoOpenFileDialog() {
    static wchar_t path[1024]; path[0] = 0;
    OPENFILENAMEW ofn; memset(&ofn, 0, sizeof(ofn));
    ofn.lStructSize = sizeof(OPENFILENAMEW); ofn.hwndOwner = g_hMainWnd;
    ofn.lpstrFilter = L"All Supported (*.txt;*.cpp;*.h;*.yaml;*.yml;*.md)\0*.txt;*.cpp;*.cc;*.c;*.h;*.hpp;*.yaml;*.yml;*.md;*.markdown\0Markdown (*.md)\0*.md;*.markdown\0C/C++ (*.cpp;*.h)\0*.cpp;*.cc;*.cxx;*.c;*.h;*.hpp\0YAML (*.yaml;*.yml)\0*.yaml;*.yml\0Plain Text (*.txt)\0*.txt;*.log;*.ini\0All Files (*.*)\0*.*\0\0";
    ofn.lpstrFile = path; ofn.nMaxFile = 1020;
    ofn.Flags = OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST | OFN_HIDEREADONLY | OFN_EXPLORER;
    if (GetOpenFileNameW(&ofn)) LoadFileFromPath(path, false);
}

static void CopyTextToClipboard(const wchar_t* text, int32_t len) {
    if (!text || len < 0) return;
    HGLOBAL hMem = GlobalAlloc(GMEM_MOVEABLE, (len * 2 + 4) * sizeof(wchar_t));
    if (!hMem) return;
    wchar_t* dst = (wchar_t*)GlobalLock(hMem);
    if (dst) {
        int32_t w = 0;
        for (int32_t i = 0; i < len; i++) {
            if (text[i] == L'\n') { dst[w++] = L'\r'; dst[w++] = L'\n'; }
            else dst[w++] = text[i];
        }
        dst[w] = 0; GlobalUnlock(hMem);
        if (OpenClipboard(g_hMainWnd)) { EmptyClipboard(); SetClipboardData(CF_UNICODETEXT, hMem); CloseClipboard(); }
        else GlobalFree(hMem);
    }
}

static void RunHtmlInDefaultBrowser() {
    static wchar_t targetPath[1024];
    targetPath[0] = 0;

    bool useExisting = false;
    if (g_currentFilePath[0] && !g_isModified) {
        DocMode m = DetectModeFromExtension(g_currentFilePath);
        if (m == MODE_HTML) {
            WCopy(targetPath, g_currentFilePath);
            useExisting = true;
        }
    }
    if (!useExisting) {
        wchar_t tmpDir[512] = {0};
        GetTempPathW(500, tmpDir);
        WCopy(targetPath, tmpDir);
        WCat(targetPath, L"NoteGlass_Preview.html");
        int32_t utf8Len = WideCharToMultiByte(CP_UTF8, 0, g_docBuf, g_docLen, NULL, 0, NULL, NULL);
        if (utf8Len < 0) utf8Len = 0;
        char* u8 = (char*)malloc((SIZE_T)utf8Len + 4);
        if (utf8Len > 0) WideCharToMultiByte(CP_UTF8, 0, g_docBuf, g_docLen, u8, utf8Len, NULL, NULL);
        WriteBufferToFile(targetPath, (const uint8_t*)u8, (DWORD)utf8Len);
        free(u8);
    }
    ShellExecuteW(g_hMainWnd, L"open", targetPath, NULL, NULL, 5);
    SetStatusMsg(L"Opened HTML in default browser");
}

static void DoCopyButtonAction() {
    int32_t s = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t e = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
    if (e > s) { CopyTextToClipboard(g_docBuf + s, e - s); SetStatusMsg(L"Copied selection"); }
    else { CopyTextToClipboard(g_docBuf, g_docLen); SetStatusMsg(L"Copied entire document"); }
    g_copyFlashUntil = GetTickCount64() + 1300;
    if (g_hMainWnd) InvalidateRect(g_hMainWnd, NULL, FALSE);
}

static wchar_t* GetClipboardTextClean(int32_t* outLen) {
    *outLen = 0;
    if (!IsClipboardFormatAvailable(CF_UNICODETEXT) || !OpenClipboard(g_hMainWnd)) return NULL;
    HANDLE hData = GetClipboardData(CF_UNICODETEXT);
    if (!hData) { CloseClipboard(); return NULL; }
    const wchar_t* src = (const wchar_t*)GlobalLock(hData);
    if (!src) { CloseClipboard(); return NULL; }
    int32_t slen = WLen(src);
    wchar_t* norm = (wchar_t*)malloc((slen + 4) * sizeof(wchar_t));
    int32_t w = 0;
    for (int32_t i = 0; i < slen; i++) {
        if (src[i] == L'\r') { if (i + 1 < slen && src[i + 1] == L'\n') i++; norm[w++] = L'\n'; }
        else norm[w++] = src[i];
    }
    norm[w] = 0; GlobalUnlock(hData); CloseClipboard();
    *outLen = w; return norm;
}

// ============================================================================
// Formatting Actions & Multi-Line Search / Replace
// ============================================================================
static void WrapSelectionWith(const wchar_t* prefix, const wchar_t* suffix, const wchar_t* placeholder) {
    int32_t s = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t e = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t pLen = WLen(prefix), sLen = WLen(suffix);
    if (e > s) {
        int32_t selLen = e - s;
        wchar_t* rep = (wchar_t*)malloc((pLen + selLen + sLen + 4) * sizeof(wchar_t));
        memcpy(rep, prefix, pLen * sizeof(wchar_t));
        memcpy(rep + pLen, g_docBuf + s, selLen * sizeof(wchar_t));
        memcpy(rep + pLen + selLen, suffix, sLen * sizeof(wchar_t));
        DocReplaceRange(s, e, rep, pLen + selLen + sLen, true);
        g_docSelAnchor = s + pLen; g_docCaret = s + pLen + selLen; free(rep);
    } else {
        int32_t phLen = WLen(placeholder);
        wchar_t* rep = (wchar_t*)malloc((pLen + phLen + sLen + 4) * sizeof(wchar_t));
        memcpy(rep, prefix, pLen * sizeof(wchar_t));
        memcpy(rep + pLen, placeholder, phLen * sizeof(wchar_t));
        memcpy(rep + pLen + phLen, suffix, sLen * sizeof(wchar_t));
        DocReplaceRange(s, s, rep, pLen + phLen + sLen, true);
        g_docSelAnchor = s + pLen; g_docCaret = s + pLen + phLen; free(rep);
    }
    UpdateWindowTitle();
    if (g_hMainWnd) InvalidateRect(g_hMainWnd, NULL, FALSE);
}

static void ApplyMarkdownHeading(int32_t level) {
    int32_t s = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t ln = LineFromCharPos(s), lineStart = g_lines[ln].start, lineEnd = lineStart + g_lines[ln].len;
    int32_t stripTo = lineStart;
    while (stripTo < lineEnd && g_docBuf[stripTo] == L'#') stripTo++;
    if (stripTo > lineStart && stripTo < lineEnd && g_docBuf[stripTo] == L' ') stripTo++;
    else stripTo = lineStart;

    const wchar_t* hPref = (level == 1) ? L"# " : (level == 2) ? L"## " : (level == 3) ? L"### " : (level == 4) ? L"#### " : L"";
    int32_t hLen = WLen(hPref), remLen = lineEnd - stripTo;
    wchar_t* rep = (wchar_t*)malloc((hLen + remLen + 4) * sizeof(wchar_t));
    if (hLen > 0) memcpy(rep, hPref, hLen * sizeof(wchar_t));
    if (remLen > 0) memcpy(rep + hLen, g_docBuf + stripTo, remLen * sizeof(wchar_t));
    DocReplaceRange(lineStart, lineEnd, rep, hLen + remLen, true);
    free(rep); UpdateWindowTitle();
    if (g_hMainWnd) InvalidateRect(g_hMainWnd, NULL, FALSE);
}

static int32_t FindInDoc(const wchar_t* query, int32_t qLen, int32_t startPos, bool forward) {
    if (!query || qLen <= 0 || g_docLen < qLen) return -1;
    int32_t maxStart = g_docLen - qLen;
    if (forward) {
        if (startPos < 0) startPos = 0;
        for (int32_t pass = 0; pass < 2; pass++) {
            int32_t from = (pass == 0) ? startPos : 0, to = (pass == 0) ? maxStart : (startPos < maxStart ? startPos : maxStart);
            for (int32_t i = from; i <= to; i++) {
                bool ok = true;
                for (int32_t j = 0; j < qLen; j++) {
                    wchar_t a = g_docBuf[i + j], b = query[j];
                    if (!g_matchCase) { a = WLower(a); b = WLower(b); }
                    if (a != b) { ok = false; break; }
                }
                if (ok) return i;
            }
        }
    } else {
        if (startPos > maxStart) startPos = maxStart;
        for (int32_t pass = 0; pass < 2; pass++) {
            int32_t from = (pass == 0) ? startPos : maxStart, to = (pass == 0) ? 0 : (startPos > 0 ? startPos : 0);
            for (int32_t i = from; i >= to; i--) {
                bool ok = true;
                for (int32_t j = 0; j < qLen; j++) {
                    wchar_t a = g_docBuf[i + j], b = query[j];
                    if (!g_matchCase) { a = WLower(a); b = WLower(b); }
                    if (a != b) { ok = false; break; }
                }
                if (ok) return i;
            }
        }
    }
    return -1;
}

static void DoFindNext(bool forward) {
    if (g_findEdit.len <= 0) { SetStatusMsg(L"Enter search text"); return; }
    int32_t sMin = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t sMax = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t startAt = forward ? (sMax > sMin ? sMin + 1 : g_docCaret) : (sMin - 1);
    int32_t pos = FindInDoc(g_findEdit.buf, g_findEdit.len, startAt, forward);
    if (pos >= 0) { g_docSelAnchor = pos; g_docCaret = pos + g_findEdit.len; EnsureCaretVisible(); SetStatusMsg(L"Found match"); }
    else SetStatusMsg(L"No matches found");
    if (g_hMainWnd) InvalidateRect(g_hMainWnd, NULL, FALSE);
}

static void DoReplaceCurrent() {
    if (g_findEdit.len <= 0) return;
    int32_t s = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t e = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
    if (e - s == g_findEdit.len) {
        bool match = true;
        for (int32_t j = 0; j < g_findEdit.len; j++) {
            wchar_t a = g_docBuf[s + j], b = g_findEdit.buf[j];
            if (!g_matchCase) { a = WLower(a); b = WLower(b); }
            if (a != b) { match = false; break; }
        }
        if (match) { DocReplaceRange(s, e, g_replaceEdit.buf, g_replaceEdit.len, true); UpdateWindowTitle(); }
    }
    DoFindNext(true);
}

static void DoReplaceAll() {
    if (g_findEdit.len <= 0 || g_docLen < g_findEdit.len) return;
    PushUndoSnapshot();
    int32_t qLen = g_findEdit.len, rLen = g_replaceEdit.len;
    int32_t outCap = g_docLen + (rLen > qLen ? (g_docLen / qLen + 1) * (rLen - qLen) : 0) + 64;
    wchar_t* out = (wchar_t*)malloc(outCap * sizeof(wchar_t));
    int32_t w = 0, i = 0, count = 0;
    while (i < g_docLen) {
        bool match = false;
        if (i + qLen <= g_docLen) {
            match = true;
            for (int32_t j = 0; j < qLen; j++) {
                wchar_t a = g_docBuf[i + j], b = g_findEdit.buf[j];
                if (!g_matchCase) { a = WLower(a); b = WLower(b); }
                if (a != b) { match = false; break; }
            }
        }
        if (match) {
            if (rLen > 0) { memcpy(out + w, g_replaceEdit.buf, rLen * sizeof(wchar_t)); w += rLen; }
            i += qLen; count++;
        } else out[w++] = g_docBuf[i++];
    }
    out[w] = 0;
    if (count > 0) {
        EnsureDocCap(w + 16); memcpy(g_docBuf, out, (w + 1) * sizeof(wchar_t));
        g_docLen = w; g_docCaret = 0; g_docSelAnchor = 0; g_isModified = true; g_sessionDirty = true;
        SyncActiveGlobalsToTab(g_activeTab);
        RebuildLineTable(); UpdateWindowTitle();
        wchar_t msg[128] = {0}; WCopy(msg, L"Replaced "); WAppendInt(msg, count); WCat(msg, L" occurrence(s)");
        SetStatusMsg(msg);
    } else SetStatusMsg(L"No occurrences found");
    free(out);
    if (g_hMainWnd) InvalidateRect(g_hMainWnd, NULL, FALSE);
}

// ============================================================================
// Dynamic-Width Title-Bar Tabs & Responsive Command Bar Layout
// ============================================================================
static void AddWinUIBtn(int32_t id, int32_t x, int32_t y, int32_t w, int32_t h,
                        const wchar_t* icon, const wchar_t* label, const wchar_t* tooltip,
                        bool isDropdown, bool isIconOnly, bool isToggled) {
    if (g_numButtons >= 28) return;
    WinUIBtn& b = g_buttons[g_numButtons++];
    b.id = id; b.rc = { x, y, x + w, y + h };
    b.icon = icon; b.label = label; b.tooltip = tooltip;
    b.isDropdown = isDropdown; b.isIconOnly = isIconOnly; b.isToggled = isToggled;
}

static const wchar_t* ResolveIconFontFamily(HWND hwnd) {
    static int32_t cached = 0; // 0 = unknown, 1 = Segoe Fluent Icons, 2 = Segoe MDL2 Assets
    if (cached == 0) {
        cached = 2; // safe default for Windows 10
        HMODULE hGdi = GetModuleHandleW(L"gdi32.dll");
        typedef int32_t (*PFN_GetTextFaceW)(HDC, int32_t, wchar_t*);
        PFN_GetTextFaceW fnFace = hGdi ? (PFN_GetTextFaceW)GetProcAddress(hGdi, "GetTextFaceW") : NULL;
        HDC hdc = GetDC(hwnd);
        if (hdc && fnFace) {
            HFONT hf = CreateFontW(-16, 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6, 0, L"Segoe Fluent Icons");
            if (hf) {
                HGDIOBJ oldF = SelectObject(hdc, hf);
                wchar_t actual[64] = {0};
                if (fnFace(hdc, 63, actual) > 0 && WCompareI(actual, L"Segoe Fluent Icons") == 0) {
                    cached = 1;
                }
                SelectObject(hdc, oldF);
                DeleteObject(hf);
            }
        }
        if (hdc) ReleaseDC(hwnd, hdc);
    }
    return (cached == 1) ? L"Segoe Fluent Icons" : L"Segoe MDL2 Assets";
}

static void RebuildFontsForZoom(HWND hwnd) {
    HFONT* allFonts[] = {
        &g_fontUI, &g_fontUISemi, &g_fontUISmall, &g_fontMenuUI, &g_fontIcon, &g_fontIconSmall, &g_fontCaptionIcon,
        &g_fontCode, &g_fontCodeBold, &g_fontCodeItalic, &g_fontCodeStrike,
        &g_fontMdText, &g_fontMdBold, &g_fontMdItalic, &g_fontMdBoldItalic, &g_fontMdStrike,
        &g_fontMdH1, &g_fontMdH2, &g_fontMdH3, &g_fontMdH4, &g_fontEmoji, &g_fontMinimap
    };
    for (size_t i = 0; i < sizeof(allFonts)/sizeof(allFonts[0]); i++) {
        if (*allFonts[i]) { DeleteObject(*allFonts[i]); *allFonts[i] = NULL; }
    }

    const wchar_t* codeFam = g_codeFontName[0] ? g_codeFontName : L"Segoe UI";
    const wchar_t* mdFam   = codeFam;
    int32_t cfSz = S(g_codeFontSize); if (cfSz < 8) cfSz = 8;

    bool isSegoeUI = (WCompareI(codeFam, L"Segoe UI") == 0);
    const wchar_t* uiSemiFam = isSegoeUI ? L"Segoe UI Semibold" : codeFam;
    int32_t uiSemiWt = isSegoeUI ? FW_NORMAL : FW_SEMIBOLD;

    // OUT_TT_ONLY_PRECIS (7) + CLEARTYPE_QUALITY (5) guarantees true antialiased vector outlines (never raster/bitmap!)
    g_fontUI          = CreateFontW(-S(13), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, codeFam);
    g_fontUISemi      = CreateFontW(-S(13), 0, 0, 0, uiSemiWt,  0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, uiSemiFam);
    g_fontUISmall     = CreateFontW(-S(12), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, codeFam);
    g_fontMenuUI      = CreateFontW(-S(14), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, L"Segoe UI");
    const wchar_t* iconFam = ResolveIconFontFamily(hwnd);
    g_fontIcon        = CreateFontW(-S(16), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, iconFam);
    g_fontIconSmall   = CreateFontW(-S(12), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, iconFam);
    g_fontCaptionIcon = CreateFontW(-S(10), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, iconFam);

    g_fontCode       = CreateFontW(-cfSz, 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, codeFam);
    g_fontCodeBold   = CreateFontW(-cfSz, 0, 0, 0, FW_BOLD,   0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, codeFam);
    g_fontCodeItalic = CreateFontW(-cfSz, 0, 0, 0, FW_NORMAL, 1, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, codeFam);
    g_fontCodeStrike = CreateFontW(-cfSz, 0, 0, 0, FW_NORMAL, 0, 0, 1, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, codeFam);

    g_fontMdText   = CreateFontW(-cfSz, 0, 0, 0, FW_NORMAL,   0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, mdFam);
    g_fontMdBold   = CreateFontW(-cfSz, 0, 0, 0, FW_BOLD,     0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, mdFam);
    g_fontMdItalic = CreateFontW(-cfSz, 0, 0, 0, FW_NORMAL,   1, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, mdFam);
    g_fontMdBoldItalic = CreateFontW(-cfSz, 0, 0, 0, FW_BOLD, 1, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, mdFam);
    g_fontMdStrike = CreateFontW(-cfSz, 0, 0, 0, FW_NORMAL,   0, 0, 1, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, mdFam);

    g_fontMdH1 = CreateFontW(-S(g_codeFontSize + 11), 0, 0, 0, FW_BOLD,     0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, codeFam);
    g_fontMdH2 = CreateFontW(-S(g_codeFontSize + 6),  0, 0, 0, uiSemiWt,    0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, uiSemiFam);
    g_fontMdH3 = CreateFontW(-S(g_codeFontSize + 3),  0, 0, 0, FW_SEMIBOLD, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, mdFam);
    g_fontMdH4 = CreateFontW(-cfSz,                   0, 0, 0, FW_SEMIBOLD, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, mdFam);
    g_fontEmoji = CreateFontW(-cfSz, 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, L"Segoe UI Emoji");
    g_fontMinimap = CreateFontW(-5, 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6 /* CLEARTYPE_NATURAL_QUALITY */, 0, codeFam);

    g_lineH = S(g_baseLineH);
    if (g_lineH < 12) g_lineH = 12;
    if (hwnd) {
        HDC hdc = GetDC(hwnd); HGDIOBJ oldF = SelectObject(hdc, g_fontCode);
        SIZE sz = {S(9), g_lineH}, szI = {0,0}, szW = {0,0}, szSp = {0,0};
        if (GetTextExtentPoint32W(hdc, L"M", 1, &sz) && sz.cx > 3) g_charW = sz.cx;
        GetTextExtentPoint32W(hdc, L"i", 1, &szI);
        GetTextExtentPoint32W(hdc, L"W", 1, &szW);
        GetTextExtentPoint32W(hdc, L" ", 1, &szSp);
        SIZE sz0 = {S(8), g_lineH}; GetTextExtentPoint32W(hdc, L"0", 1, &sz0);
        g_digitW = (sz0.cx > 3) ? sz0.cx : S(8);
        g_codeFontIsMono = (szI.cx > 0 && szI.cx == szW.cx && szI.cx == szSp.cx && szI.cx == g_charW);
        SelectObject(hdc, oldF); ReleaseDC(hwnd, hdc);
    } else {
        g_charW = S(9);
        g_codeFontIsMono = true;
    }
}

static void SetUiZoomPercent(HWND hwnd, int32_t newPct) {
    if (newPct < 50) newPct = 50;
    if (newPct > 250) newPct = 250;
    if (newPct == g_uiZoomPct) return;
    g_uiZoomPct = newPct;
    g_zoomToastUntil = GetTickCount64() + 1400;
    SaveBackdropPreference();
    RebuildFontsForZoom(hwnd);
    if (hwnd) {
        RECT rc; GetClientRect(hwnd, &rc);
        RebuildLayout(rc.right - rc.left);
        RebuildLineTable();
        wchar_t zmsg[64] = {0};
        WCopy(zmsg, L"UI & Editor Zoom: "); WAppendInt(zmsg, g_uiZoomPct); WCat(zmsg, L"% (Ctrl+Scroll / Ctrl+0)");
        SetStatusMsg(zmsg);
        InvalidateRect(hwnd, NULL, FALSE);
    }
}

static void RebuildLayout(int32_t clientW) {
    if (clientW < 340) clientW = 340;
    g_numButtons = 0;

    int32_t capW = 46, capH = TABBAR_H;
    // Custom WinUI 3 caption buttons (fully self-drawn with rounded hover pills & full tint backdrop)
    capW = S(44); capH = TABBAR_H;
    int32_t capRightPad = S(4);
    g_rcCloseBtn = { clientW - capRightPad - capW,     0, clientW - capRightPad,          capH };
    g_rcMaxBtn   = { clientW - capRightPad - capW * 2, 0, clientW - capRightPad - capW,   capH };
    g_rcMinBtn   = { clientW - capRightPad - capW * 3, 0, clientW - capRightPad - capW * 2, capH };

    g_rcSettingsBtn = {0, 0, 0, 0};
    int32_t tabStartX = g_showAppIcon ? S(38) : S(10);
    // Always reserve a dedicated HTCAPTION drag zone (>= S(54)) between '+' and caption buttons (like Win11 Notepad)
    int32_t dragReserve = S(54);
    int32_t plusReserve = g_showNewTabBtn ? S(34) : S(6);
    int32_t tabMaxRight = g_rcMinBtn.left - dragReserve - plusReserve;
    if (tabMaxRight < tabStartX + S(76)) tabMaxRight = tabStartX + S(76);
    int32_t availTabW = tabMaxRight - tabStartX;
    bool splitTabMerged = (g_splitPairLeft >= 0 && g_splitPairRight >= 0 && g_splitPairLeft < g_numTabs && g_splitPairRight < g_numTabs && g_splitPairLeft != g_splitPairRight);
    bool diffTabMerged  = (g_diffPairLeft  >= 0 && g_diffPairRight  >= 0 && g_diffPairLeft  < g_numTabs && g_diffPairRight  < g_numTabs && g_diffPairLeft  != g_diffPairRight);
    if (diffTabMerged && splitTabMerged && (g_diffPairLeft == g_splitPairLeft || g_diffPairLeft == g_splitPairRight || g_diffPairRight == g_splitPairLeft || g_diffPairRight == g_splitPairRight)) {
        splitTabMerged = false;
    }
    int32_t spL = splitTabMerged ? g_splitPairLeft : -1, spR = splitTabMerged ? g_splitPairRight : -1;
    int32_t spAnchor = splitTabMerged ? (spL < spR ? spL : spR) : -1;
    int32_t spHidden = splitTabMerged ? (spL < spR ? spR : spL) : -1;
    int32_t dfL = diffTabMerged ? g_diffPairLeft : -1, dfR = diffTabMerged ? g_diffPairRight : -1;
    int32_t dfAnchor = diffTabMerged ? (dfL < dfR ? dfL : dfR) : -1;
    int32_t dfHidden = diffTabMerged ? (dfL < dfR ? dfR : dfL) : -1;

    int32_t mergedCount = (splitTabMerged ? 1 : 0) + (diffTabMerged ? 1 : 0);
    int32_t visSlots = g_numTabs > 0 ? (g_numTabs - mergedCount) : 1;
    if (visSlots < 1) visSlots = 1;
    // WinUI 3 Notepad behavior: keep tabs readable (>= S(112)) and enable smooth scrolling when overflowing!
    int32_t minReadableTabW = S(112);
    int32_t tabW = availTabW / visSlots;
    if (tabW > S(200)) tabW = S(200);
    if (tabW < minReadableTabW) tabW = minReadableTabW;
    int32_t groupW = (tabW * 85) / 100;
    if (groupW > S(156)) groupW = S(156);
    if (groupW < S(112)) groupW = S(112);

    int32_t totalStripW = (visSlots - mergedCount) * tabW + mergedCount * groupW;
    bool needTabScroll = (totalStripW > availTabW);
    int32_t chevW = S(24);
    if (needTabScroll) {
        g_rcTabScrollL = { tabStartX, S(7), tabStartX + chevW, TABBAR_H - S(3) };
        g_tabViewLeft  = tabStartX + chevW + S(2);
        g_tabViewRight = tabMaxRight - chevW - S(4);
        if (g_tabViewRight < g_tabViewLeft + S(48)) g_tabViewRight = g_tabViewLeft + S(48);
        g_rcTabScrollR = { g_tabViewRight + S(2), S(7), g_tabViewRight + S(2) + chevW, TABBAR_H - S(3) };

        // Fit an exact integer number of tab grid slots cleanly inside [g_tabViewLeft..g_tabViewRight]
        int32_t viewW = g_tabViewRight - g_tabViewLeft;
        int32_t slotsInView = viewW / minReadableTabW;
        if (slotsInView < 1) slotsInView = 1;
        tabW = viewW / slotsInView;
        if (tabW > S(200)) tabW = S(200);
        if (tabW < S(48)) tabW = S(48);
        if (groupW > viewW) groupW = viewW;
        totalStripW = (visSlots - mergedCount) * tabW + mergedCount * groupW;
        g_tabSlotW = tabW;

        g_tabScrollMaxX = totalStripW - viewW;
        if (g_tabScrollMaxX < 0) g_tabScrollMaxX = 0;
        if (g_tabScrollTargetX < 0) g_tabScrollTargetX = 0;
        if (g_tabScrollTargetX > g_tabScrollMaxX) g_tabScrollTargetX = g_tabScrollMaxX;
        if (g_tabScrollX < 0) g_tabScrollX = 0;
        if (g_tabScrollX > g_tabScrollMaxX) g_tabScrollX = g_tabScrollMaxX;
    } else {
        g_rcTabScrollL = {0, 0, 0, 0};
        g_rcTabScrollR = {0, 0, 0, 0};
        g_tabViewLeft  = tabStartX;
        g_tabViewRight = tabMaxRight;
        g_tabSlotW = tabW;
        g_tabScrollX = 0; g_tabScrollTargetX = 0; g_tabScrollMaxX = 0;
    }

    int32_t tx = g_tabViewLeft - g_tabScrollX;
    for (int32_t i = 0; i < g_numTabs; i++) {
        if ((splitTabMerged && i == spHidden) || (diffTabMerged && i == dfHidden)) continue;
        if ((splitTabMerged && i == spAnchor) || (diffTabMerged && i == dfAnchor)) {
            int32_t pL = (splitTabMerged && i == spAnchor) ? spL : dfL;
            int32_t pR = (splitTabMerged && i == spAnchor) ? spR : dfR;
            int32_t halfW = groupW / 2;
            g_tabs[pL].rcTab    = { tx, S(6), tx + halfW, TABBAR_H };
            g_tabs[pL].rcClose  = g_showTabCloseBtns ? RECT{ tx + halfW - S(18), S(10), tx + halfW - S(2), TABBAR_H - S(4) } : RECT{ tx + halfW, S(10), tx + halfW, TABBAR_H - S(4) };
            g_tabs[pR].rcTab    = { tx + halfW, S(6), tx + groupW - S(2), TABBAR_H };
            g_tabs[pR].rcClose  = g_showTabCloseBtns ? RECT{ tx + groupW - S(20), S(10), tx + groupW - S(4), TABBAR_H - S(4) } : RECT{ tx + groupW - S(4), S(10), tx + groupW - S(4), TABBAR_H - S(4) };
            tx += groupW;
        } else {
            g_tabs[i].rcTab   = { tx, S(6), tx + tabW - S(2), TABBAR_H };
            g_tabs[i].rcClose = g_showTabCloseBtns ? RECT{ tx + tabW - S(25), S(10), tx + tabW - S(6), TABBAR_H - S(4) } : RECT{ tx + tabW - S(4), S(10), tx + tabW - S(4), TABBAR_H - S(4) };
            tx += tabW;
        }
    }
    if (g_showNewTabBtn) {
        int32_t plusX = needTabScroll ? (g_rcTabScrollR.right + S(4)) : (tx + S(3));
        g_rcNewTabBtn = { plusX, S(7), plusX + S(28), TABBAR_H - S(3) };
    } else {
        g_rcNewTabBtn = {0, 0, 0, 0};
    }

    // 2. Responsive Single-Row 3-Column Command Bar (y = TABBAR_H + S(5))
    int32_t y = TABBAR_H + S(5), h = S(30);
    bool compact  = (clientW < S(780));
    bool ultraCmp = (clientW < S(580));

    const wchar_t* fmtLbl  = GetModeShortLabel(g_docMode, g_customLangIdx);
    const wchar_t* micaLbl = g_useCustomGradient ? L"Gradient" : BACKDROP_LABELS[g_backdropMode];
    const wchar_t* headLbl = ultraCmp ? L"H" : L"Heading";
    auto MeasureDropW = [](const wchar_t* lbl) -> int32_t {
        int32_t tw = WLen(lbl) * S(8);
        if (g_hMainWnd && g_fontUI) {
            HDC hdcM = GetDC(g_hMainWnd);
            if (hdcM) {
                HGDIOBJ oldF = SelectObject(hdcM, g_fontUI);
                SIZE sz = {0, 0};
                if (GetTextExtentPoint32W(hdcM, lbl, WLen(lbl), &sz)) tw = sz.cx;
                SelectObject(hdcM, oldF);
                ReleaseDC(g_hMainWnd, hdcM);
            }
        }
        return tw + S(38);
    };
    int32_t fileW   = MeasureDropW(L"File");
    int32_t formatW = MeasureDropW(fmtLbl);
    int32_t headW   = MeasureDropW(headLbl);
    int32_t iconW   = S(ultraCmp ? 26 : (compact ? 28 : 30));
    int32_t gap     = S(ultraCmp ? 2  : 3);
    int32_t micaW   = MeasureDropW(micaLbl);
    int32_t copyW   = S(ultraCmp ? 60 : 72);

    int32_t leftX = S(10);
    AddWinUIBtn(BTN_FILE_DROPDOWN, leftX, y, fileW, h, NULL, L"File", L"File Menu", true, false, g_activeFlyout == FLYOUT_FILE);
    leftX += fileW + gap + S(2);
    if (!g_diffActive) {
        AddWinUIBtn(BTN_FORMAT_DROPDOWN, leftX, y, formatW, h, NULL, GetModeShortLabel(g_docMode, g_customLangIdx), L"Syntax & Document Format", true, false, g_activeFlyout == FLYOUT_FORMAT);
        leftX += formatW + gap + S(4);
    }

    int32_t rightEdge = clientW - S(10);
    // Rightmost Command Bar button: Code Minimap Sidebar toggle (hidden in Compare View)
    if (!g_diffActive) {
        int32_t mmX = rightEdge - iconW;
        AddWinUIBtn(BTN_MINIMAP, mmX, y, iconW, h, L"\xE8A0", NULL, L"Toggle Code Minimap", false, true, g_showMinimap);
        rightEdge = mmX - gap;
    }
    bool tightBar = compact || (g_splitActive && clientW < S(860));
    if (g_splitActive && !g_diffActive) {
        int32_t csW = tightBar ? iconW : S(92);
        int32_t csX = rightEdge - csW;
        AddWinUIBtn(BTN_CLOSE_SPLIT, csX, y, csW, h, L"\xE711", tightBar ? NULL : L"Close Split", L"Exit Split Screen", false, tightBar, false);
        rightEdge = csX - gap;
    }
    // Settings button in the Command Bar
    if (g_showSettingsBtn) {
        int32_t setX = rightEdge - iconW;
        AddWinUIBtn(BTN_SETTINGS, setX, y, iconW, h, L"\xE713", NULL, L"Settings (Ctrl+,)", false, true, false);
        rightEdge = setX - gap;
    }
    int32_t copyX = rightEdge;
    if (!g_diffActive && g_showCopyBtn) {
        int32_t effCopyW = tightBar ? iconW : copyW;
        copyX = rightEdge - effCopyW;
        AddWinUIBtn(BTN_COPY, copyX, y, effCopyW, h, L"\xE8C8", tightBar ? NULL : L"Copy", L"Copy to Clipboard", false, tightBar, false);
        rightEdge = copyX - gap;
    }
    if (!g_diffActive && g_docMode == MODE_HTML) {
        int32_t runW = tightBar ? iconW : S(74);
        int32_t runX = rightEdge - runW;
        AddWinUIBtn(BTN_RUN_BROWSER, runX, y, runW, h, L"\xE768", tightBar ? NULL : L"Run", L"Run in Default Browser (Ctrl+Shift+B)", false, tightBar, false);
        rightEdge = runX - gap;
    }
    int32_t micaX = rightEdge;
    if (g_showMicaBtn) {
        micaX = rightEdge - micaW;
        AddWinUIBtn(BTN_MICA_DROPDOWN, micaX, y, micaW, h, NULL, g_useCustomGradient ? L"Gradient" : BACKDROP_LABELS[g_backdropMode], L"Backdrop", true, false, g_activeFlyout == FLYOUT_MICA);
        rightEdge = micaX - gap;
    }

    // Compute exact minimum window width from compact Left + Right columns (accurate even during fast drag from maximized!)
    {
        int32_t cIcon = S(26), cGap = S(2);
        int32_t cRightW = S(10);
        if (!g_diffActive) cRightW += cIcon + cGap; // Minimap
        if (g_splitActive && !g_diffActive) cRightW += cIcon + cGap; // Close Split
        if (g_showSettingsBtn) cRightW += cIcon + cGap; // Settings
        if (!g_diffActive && g_showCopyBtn) cRightW += cIcon + cGap; // Copy
        if (!g_diffActive && g_docMode == MODE_HTML) cRightW += cIcon + cGap; // Run
        if (g_showMicaBtn) cRightW += micaW + cGap; // Backdrop dropdown
        int32_t minLR = leftX + cRightW + S(20);
        int32_t minTabRow = tabStartX + S(96) + plusReserve + dragReserve + capW * 3 + S(12);
        g_mainMinTrackW = (minLR > minTabRow) ? minLR : minTabRow;
        if (g_mainMinTrackW < S(360)) g_mainMinTrackW = S(360);
    }

    if (g_diffActive) return;

    bool isMdMode   = (g_docMode == MODE_MARKDOWN);
    bool isJsonMode = (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == JSON_MORE_LANG_IDX);
    bool isHtmlMode = (g_docMode == MODE_HTML || (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == 17));
    bool isPlain    = (g_docMode == MODE_PLAINTEXT);
    bool showHead   = isMdMode && g_showHeadingBtn;
    int32_t langBtnCount = 0;
    if (isMdMode)        langBtnCount = g_showMdFormatBtns ? 5 : 0;
    else if (isJsonMode) langBtnCount = 3; // Format, Minify, Validate
    else if (isPlain)    langBtnCount = 0;
    else                 langBtnCount = 1; // Clean Format Code button (HTML, C++, Python, CSS, JS, etc.)

    int32_t maxIconW = iconW;
    int32_t centerIconCount = langBtnCount + (g_showGridWrapBtn ? 1 : 0) + (g_showReloadBtn ? 1 : 0) + (g_showFindBtn ? 1 : 0);
    int32_t centerTotalW = (showHead ? (headW + (centerIconCount > 0 ? gap : 0)) : 0) + (centerIconCount > 0 ? (centerIconCount * iconW + (centerIconCount - 1) * gap) : 0);
    int32_t availMid = rightEdge - leftX - S(12);
    bool showCenterCol = true;
    int32_t centerX = (clientW - centerTotalW) / 2;
    if (centerX < leftX + S(6)) centerX = leftX + S(6);

    if (centerTotalW > availMid) {
        // Try compacting center icons gently down to S(24); if still colliding with left/right columns, hide center column cleanly!
        int32_t tryIconW = S(24);
        int32_t tryHeadW = showHead ? MeasureDropW(L"H") : 0;
        int32_t minCenterW = (showHead ? (tryHeadW + (centerIconCount > 0 ? gap : 0)) : 0) + (centerIconCount > 0 ? (centerIconCount * tryIconW + (centerIconCount - 1) * gap) : 0);
        if (availMid >= minCenterW && centerIconCount > 0) {
            headW = tryHeadW;
            int32_t fitW = (availMid - (showHead ? (headW + gap) : 0) - (centerIconCount - 1) * gap) / centerIconCount;
            if (fitW > maxIconW) fitW = maxIconW;
            if (fitW < tryIconW) fitW = tryIconW;
            iconW = fitW;
            centerTotalW = (showHead ? (headW + gap) : 0) + centerIconCount * iconW + (centerIconCount - 1) * gap;
            centerX = leftX + S(6) + (availMid - centerTotalW) / 2;
        } else {
            showCenterCol = false;
        }
    } else if (centerX + centerTotalW > rightEdge - S(6)) {
        centerX = leftX + S(6) + (availMid - centerTotalW) / 2;
    }

    if (showCenterCol && centerX + centerTotalW <= rightEdge - S(4)) {
        int32_t cx = centerX;
        int32_t maxR = rightEdge - S(4);
        if (isMdMode) {
            if (showHead && cx + headW <= maxR) {
                AddWinUIBtn(BTN_HEADING_DROPDOWN, cx, y, headW, h, NULL, (ultraCmp || headW <= S(58)) ? L"H" : L"Heading", L"Markdown Headings", true, false, g_activeFlyout == FLYOUT_HEADING);
                cx += headW + gap;
            }
            if (g_showMdFormatBtns && cx + iconW * 5 + gap * 4 <= maxR) {
                AddWinUIBtn(BTN_BOLD,   cx, y, iconW, h, L"\xE8DD", NULL, L"Bold (Ctrl+B)",   false, true, false); cx += iconW + gap;
                AddWinUIBtn(BTN_ITALIC, cx, y, iconW, h, L"\xE8DB", NULL, L"Italic (Ctrl+I)", false, true, false); cx += iconW + gap;
                AddWinUIBtn(BTN_STRIKE, cx, y, iconW, h, L"\xEDE0", NULL, L"Strikethrough",   false, true, false); cx += iconW + gap;
                AddWinUIBtn(BTN_CODE,   cx, y, iconW, h, L"\xE943", NULL, L"Inline Code",     false, true, false); cx += iconW + gap;
                AddWinUIBtn(BTN_LINK,   cx, y, iconW, h, L"\xE71B", NULL, L"Insert Link",     false, true, false); cx += iconW + gap;
            }
        } else if (isJsonMode && cx + iconW * 3 + gap * 2 <= maxR) {
            AddWinUIBtn(BTN_CODE_FORMAT,   cx, y, iconW, h, L"\xE8A9", NULL, L"Format JSON (Pretty-Print)", false, true, false); cx += iconW + gap;
            AddWinUIBtn(BTN_CODE_MINIFY,   cx, y, iconW, h, L"\xE73F", NULL, L"Minify JSON (Compact)",      false, true, false); cx += iconW + gap;
            AddWinUIBtn(BTN_CODE_VALIDATE, cx, y, iconW, h, L"\xE73E", NULL, L"Validate JSON Syntax",       false, true, false); cx += iconW + gap;
        } else if (!isPlain && cx + iconW <= maxR) {
            AddWinUIBtn(BTN_CODE_FORMAT,   cx, y, iconW, h, L"\xE8A9", NULL, isHtmlMode ? L"Format HTML Indentation" : L"Auto-Format Code", false, true, false); cx += iconW + gap;
        }
        if (g_showGridWrapBtn && cx + iconW <= maxR) { AddWinUIBtn(BTN_FORMAT_DOC,  cx, y, iconW, h, L"\xE8FD", NULL, L"Toggle Grid Wrap (Alt+G)",   false, true, g_gridWrap); cx += iconW + gap; }
        if (g_showReloadBtn   && cx + iconW <= maxR) { AddWinUIBtn(BTN_RELOAD,      cx, y, iconW, h, L"\xE72C", NULL, L"Reload File from Disk (F5)", false, true, g_diskChangedAlert); cx += iconW + gap; }
        if (g_showFindBtn     && cx + iconW <= maxR) { AddWinUIBtn(BTN_FIND_TOGGLE, cx, y, iconW, h, L"\xE721", NULL, L"Find & Replace (Ctrl+F)",    false, true, g_showFindBar); }
    }

    if (g_showFindBar) {
        int32_t fy = TOPBAR_H + S(6), boxRight = clientW - S(12) - S(286) - S(10);
        if (boxRight < S(180)) boxRight = S(180);
        int32_t findH = GetEditBoxH(g_findEdit);
        int32_t repH  = GetEditBoxH(g_replaceEdit);
        int32_t ry    = fy + findH + S(6);
        g_rcFindBox    = { S(76), fy, boxRight, fy + findH };
        g_rcReplaceBox = { S(76), ry, boxRight, ry + repH };
        int32_t bx = boxRight + S(10);
        AddWinUIBtn(BTN_SR_NEXT,        bx,          fy + S(2), S(68), S(30), NULL, L"Next",        L"Find Next (Enter)", false, false, false);
        AddWinUIBtn(BTN_SR_PREV,        bx + S(72),  fy + S(2), S(64), S(30), NULL, L"Prev",        L"Find Previous (Shift+F3)", false, false, false);
        AddWinUIBtn(BTN_SR_CASE,        bx + S(140), fy + S(2), S(98), S(30), NULL, g_matchCase ? L"Case: On" : L"Case: Off", L"Toggle Match Case", false, false, g_matchCase);
        AddWinUIBtn(BTN_SR_CLOSE,       bx + S(242), fy + S(2), S(32), S(30), L"\xE711", NULL,      L"Close (Esc)",       false, true,  false);
        AddWinUIBtn(BTN_SR_REPLACE,     bx,          ry + S(2), S(78), S(30), NULL, L"Replace",     L"Replace Match (Enter)", false, false, false);
        AddWinUIBtn(BTN_SR_REPLACE_ALL, bx + S(82),  ry + S(2), S(96), S(30), NULL, L"Replace All", L"Replace All",       false, false, false);
    }
}

static void AddFlyoutItem(int32_t cmdId, const wchar_t* icon, const wchar_t* label, const wchar_t* shortcut, bool checked, bool sep) {
    if (g_numFlyoutItems >= 24) return;
    FlyoutItem& it = g_flyoutItems[g_numFlyoutItems++];
    it.cmdId = cmdId; it.icon = icon; it.label = label; it.shortcut = shortcut; it.checked = checked; it.isSeparator = sep;
}


struct RawLineSpan { int32_t start, len; uint64_t hash; };
static RawLineSpan* SplitTabToRawLines(const wchar_t* buf, int32_t len, int32_t* outCount) {
    int32_t cap = 256, cnt = 0;
    RawLineSpan* arr = (RawLineSpan*)malloc((SIZE_T)cap * sizeof(RawLineSpan));
    int32_t st = 0;
    for (int32_t i = 0; i <= len; i++) {
        if (i == len || (buf && buf[i] == L'\n')) {
            if (cnt >= cap) { cap *= 2; arr = (RawLineSpan*)realloc(arr, (SIZE_T)cap * sizeof(RawLineSpan)); }
            int32_t ll = i - st;
            if (ll > 0 && buf && buf[st + ll - 1] == L'\r') ll--;
            uint64_t h = 1469598103934665603ULL;
            for (int32_t k = 0; k < ll; k++) { h ^= (uint64_t)buf[st + k]; h *= 1099511628211ULL; }
            arr[cnt++] = { st, ll, h };
            st = i + 1;
        }
    }
    *outCount = cnt;
    return arr;
}
static bool RawLinesEqual(const wchar_t* a, const RawLineSpan& sa, const wchar_t* b, const RawLineSpan& sb) {
    if (sa.len != sb.len || sa.hash != sb.hash) return false;
    for (int32_t i = 0; i < sa.len; i++) if (a[sa.start + i] != b[sb.start + i]) return false;
    return true;
}
static void PushDiffRow(int32_t oldLn, int32_t newLn, uint8_t kind, int32_t srcTab, int32_t cs, int32_t cl) {
    if (g_diffRowCount >= g_diffRowCap) {
        g_diffRowCap = g_diffRowCap ? g_diffRowCap * 2 : 512;
        g_diffRows = (DiffRow*)realloc(g_diffRows, (SIZE_T)g_diffRowCap * sizeof(DiffRow));
    }
    g_diffRows[g_diffRowCount++] = { oldLn, newLn, kind, srcTab, cs, cl };
    if (kind == 1) g_diffAddCount++;
    else if (kind == 2) g_diffDelCount++;
}
static void ComputeTabDiff(int32_t leftIdx, int32_t rightIdx) {
    if (leftIdx < 0 || leftIdx >= g_numTabs || rightIdx < 0 || rightIdx >= g_numTabs) return;
    SyncActiveGlobalsToTab(g_activeTab);
    g_diffRowCount = 0; g_diffAddCount = 0; g_diffDelCount = 0; g_diffScrollRow = 0;
    g_diffLeftTab = leftIdx; g_diffRightTab = rightIdx;
    const wchar_t* bufA = g_tabs[leftIdx].docBuf ? g_tabs[leftIdx].docBuf : L"";
    int32_t lenA = g_tabs[leftIdx].docLen;
    const wchar_t* bufB = g_tabs[rightIdx].docBuf ? g_tabs[rightIdx].docBuf : L"";
    int32_t lenB = g_tabs[rightIdx].docLen;

    int32_t nA = 0, nB = 0;
    RawLineSpan* linesA = SplitTabToRawLines(bufA, lenA, &nA);
    RawLineSpan* linesB = SplitTabToRawLines(bufB, lenB, &nB);

    // Trim common prefix & suffix for instant speed on huge files
    int32_t pref = 0;
    while (pref < nA && pref < nB && RawLinesEqual(bufA, linesA[pref], bufB, linesB[pref])) pref++;
    int32_t suff = 0;
    while (suff < (nA - pref) && suff < (nB - pref) &&
           RawLinesEqual(bufA, linesA[nA - 1 - suff], bufB, linesB[nB - 1 - suff])) suff++;

    for (int32_t i = 0; i < pref; i++) PushDiffRow(i + 1, i + 1, 0, leftIdx, linesA[i].start, linesA[i].len);

    int32_t mA = nA - pref - suff, mB = nB - pref - suff;
    if (mA > 0 && mB > 0 && (int64_t)mA * (int64_t)mB <= 4000000LL) {
        // Exact LCS dynamic programming for clean GitHub-style diff hunks
        int32_t cols = mB + 1;
        SIZE_T dpBytes = (SIZE_T)(mA + 1) * (SIZE_T)cols * sizeof(uint16_t);
        uint16_t* dp = (uint16_t*)malloc(dpBytes); memset(dp, 0, dpBytes);
        for (int32_t i = mA - 1; i >= 0; i--) {
            for (int32_t j = mB - 1; j >= 0; j--) {
                if (RawLinesEqual(bufA, linesA[pref + i], bufB, linesB[pref + j]))
                    dp[(SIZE_T)i * cols + j] = (uint16_t)(dp[(SIZE_T)(i + 1) * cols + (j + 1)] + 1);
                else {
                    uint16_t d1 = dp[(SIZE_T)(i + 1) * cols + j], d2 = dp[(SIZE_T)i * cols + (j + 1)];
                    dp[(SIZE_T)i * cols + j] = (d1 >= d2) ? d1 : d2;
                }
            }
        }
        int32_t i = 0, j = 0;
        while (i < mA || j < mB) {
            if (i < mA && j < mB && RawLinesEqual(bufA, linesA[pref + i], bufB, linesB[pref + j])) {
                PushDiffRow(pref + i + 1, pref + j + 1, 0, leftIdx, linesA[pref + i].start, linesA[pref + i].len);
                i++; j++;
            } else if (i < mA && (j == mB || dp[(SIZE_T)(i + 1) * cols + j] >= dp[(SIZE_T)i * cols + (j + 1)])) {
                PushDiffRow(pref + i + 1, 0, 2, leftIdx, linesA[pref + i].start, linesA[pref + i].len);
                i++;
            } else {
                PushDiffRow(0, pref + j + 1, 1, rightIdx, linesB[pref + j].start, linesB[pref + j].len);
                j++;
            }
        }
        free(dp);
    } else {
        // Greedy lookahead fallback for gigantic diffs
        int32_t i = 0, j = 0;
        while (i < mA || j < mB) {
            if (i < mA && j < mB && RawLinesEqual(bufA, linesA[pref + i], bufB, linesB[pref + j])) {
                PushDiffRow(pref + i + 1, pref + j + 1, 0, leftIdx, linesA[pref + i].start, linesA[pref + i].len);
                i++; j++;
            } else {
                int32_t foundA = -1, foundB = -1;
                for (int32_t k = 1; k <= 40; k++) {
                    if (foundB < 0 && j + k < mB && i < mA && RawLinesEqual(bufA, linesA[pref + i], bufB, linesB[pref + j + k])) foundB = j + k;
                    if (foundA < 0 && i + k < mA && j < mB && RawLinesEqual(bufA, linesA[pref + i + k], bufB, linesB[pref + j])) foundA = i + k;
                    if (foundA >= 0 || foundB >= 0) break;
                }
                if (foundB >= 0 && (foundA < 0 || (foundB - j) <= (foundA - i))) {
                    while (j < foundB) { PushDiffRow(0, pref + j + 1, 1, rightIdx, linesB[pref + j].start, linesB[pref + j].len); j++; }
                } else if (foundA >= 0) {
                    while (i < foundA) { PushDiffRow(pref + i + 1, 0, 2, leftIdx, linesA[pref + i].start, linesA[pref + i].len); i++; }
                } else {
                    if (i < mA) { PushDiffRow(pref + i + 1, 0, 2, leftIdx, linesA[pref + i].start, linesA[pref + i].len); i++; }
                    if (j < mB) { PushDiffRow(0, pref + j + 1, 1, rightIdx, linesB[pref + j].start, linesB[pref + j].len); j++; }
                }
            }
        }
    }

    for (int32_t s = 0; s < suff; s++) {
        int32_t ia = nA - suff + s, ib = nB - suff + s;
        PushDiffRow(ia + 1, ib + 1, 0, leftIdx, linesA[ia].start, linesA[ia].len);
    }
    free(linesA); free(linesB);
    g_diffActive = true;
    g_splitActive = false;
    if (g_hMainWnd) { RECT rc; GetClientRect(g_hMainWnd, &rc); RebuildLayout(rc.right - rc.left); }
}

static void UpdateEncodingSubmenuRect(HWND hwnd) {
    if (!hwnd) return;
    RECT rcC; GetClientRect(hwnd, &rcC);
    int32_t cw = rcC.right - rcC.left, ch = rcC.bottom - rcC.top;
    RECT encItemRc = { g_flyoutRect.left, g_flyoutRect.bottom - S(36), g_flyoutRect.right, g_flyoutRect.bottom - S(6) };
    for (int32_t i = 0; i < g_numFlyoutItems; i++) {
        if (g_flyoutItems[i].cmdId == 6013) { encItemRc = g_flyoutItems[i].rc; break; }
    }
    int32_t subW = S(178);
    int32_t rowH = S(34);
    int32_t padY = S(5);
    int32_t subH = padY * 2 + rowH * 5;
    int32_t sx = g_flyoutRect.right + S(3);
    if (sx + subW > cw - S(6)) sx = g_flyoutRect.left - subW - S(3);
    if (sx < S(6)) sx = S(6);
    int32_t sy = encItemRc.top - padY;
    if (sy + subH > ch - S(8)) sy = ch - S(8) - subH;
    if (sy < TOPBAR_H + S(4)) sy = TOPBAR_H + S(4);
    g_encSubRect = { sx, sy, sx + subW, sy + subH };
    for (int32_t ei = 0; ei < 5; ei++) {
        g_encSubItemRects[ei] = { sx + S(5), sy + padY + ei * rowH, sx + subW - S(5), sy + padY + (ei + 1) * rowH };
    }
}

static void OpenFlyoutMenu(FlyoutMenuType type, const RECT& anchorBtn, int32_t clientW) {
    g_encSubOpen = false; g_encSubHover = -1;
    if (g_activeFlyout == type) {
        g_activeFlyout = FLYOUT_NONE; RebuildLayout(clientW);
        if (g_hMainWnd) InvalidateRect(g_hMainWnd, NULL, FALSE); return;
    }
    g_activeFlyout = type; g_numFlyoutItems = 0; g_hoverFlyoutIdx = -1;
    g_flyoutAnimTick = GetTickCount64();
    StartWinUIAnim(g_hMainWnd);
    int32_t menuW = S(170);
    if (type == FLYOUT_FILE) {
        menuW = S(230);
        AddFlyoutItem(1001, L"\xE710", L"New Tab",          L"Ctrl+T",       false, false);
        AddFlyoutItem(1002, L"\xE8E5", L"Open...",          L"Ctrl+O",       false, false);
        AddFlyoutItem(1003, L"\xE74E", L"Save",             L"Ctrl+S",       false, false);
        AddFlyoutItem(1004, L"\xE792", L"Save As...",       L"Ctrl+Shift+S", false, false);
        AddFlyoutItem(1010, L"\xE711", L"Close Tab",        L"Ctrl+W",       false, false);
        AddFlyoutItem(0,    NULL,      NULL,                NULL,            false, true);
        AddFlyoutItem(1005, L"\xE72C", L"Reload from Disk", L"F5",           false, false);
        AddFlyoutItem(1006, L"\xE721", L"Find & Replace",   L"Ctrl+F",       g_showFindBar, false);
        AddFlyoutItem(1007, L"\xE8A1", L"Grid Wrap (Horizontal)", L"Alt+G",  g_gridWrap, false);
        AddFlyoutItem(1011, L"\xE713", L"Settings",               L"Ctrl+,", false, false);
        AddFlyoutItem(0,    NULL,      NULL,                NULL,            false, true);
        AddFlyoutItem(1008, L"\xE711", L"Exit",             L"Alt+F4",       false, false);
    } else if (type == FLYOUT_FORMAT) {
        g_rcFormatAnchor = anchorBtn;
        menuW = S(196);
        for (int32_t i = 0; i < 6; i++) AddFlyoutItem(2000 + i, NULL, MODE_MENU_LABELS[i], NULL, (int32_t)g_docMode == i, false);
        AddFlyoutItem(2100 + JSON_MORE_LANG_IDX, NULL, L"JSON (.json)", NULL, (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == JSON_MORE_LANG_IDX), false);
        for (int32_t pi = 0; pi < g_numPinnedLangs; pi++) {
            int32_t pli = g_pinnedLangs[pi];
            AddFlyoutItem(2100 + pli, NULL, g_moreLangs[pli].name, g_moreLangs[pli].ext, (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == pli), false);
        }
        AddFlyoutItem(0, NULL, NULL, NULL, false, true);
        bool inPinnedOrJson = (g_customLangIdx == JSON_MORE_LANG_IDX);
        for (int32_t pi = 0; pi < g_numPinnedLangs; pi++) if (g_pinnedLangs[pi] == g_customLangIdx) inPinnedOrJson = true;
        AddFlyoutItem(2099, L"\xE943", L"More Languages...", L"\x25B8", (g_docMode == MODE_CUSTOM_LANG && !inPinnedOrJson), false);
    } else if (type == FLYOUT_MORE_LANGS) {
        menuW = S(220);
        int32_t vis = 12;
        if (g_moreLangScroll < 0) g_moreLangScroll = 0;
        if (g_moreLangScroll > g_numMoreLangs - vis) g_moreLangScroll = g_numMoreLangs - vis;
        for (int32_t i = 0; i < vis && (g_moreLangScroll + i) < g_numMoreLangs; i++) {
            int32_t li = g_moreLangScroll + i;
            AddFlyoutItem(2100 + li, NULL, g_moreLangs[li].name, g_moreLangs[li].ext, (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == li), false);
        }
    } else if (type == FLYOUT_EDITOR_CTX) {
        menuW = S(296);
        g_hoverCtxQuick = -1;
        AddFlyoutItem(6001, L"\xE7A7", L"Undo",            L"Ctrl+Z", false, false);
        AddFlyoutItem(6008, L"\xE7A6", L"Redo",            L"Ctrl+Y", false, false);
        AddFlyoutItem(0,    NULL,      NULL,                NULL,      false, true);
        AddFlyoutItem(6009, L"\xE8C8", L"Duplicate line",  L"Ctrl+D", false, false);
        AddFlyoutItem(6010, L"\xE721", L"Find & Replace",  L"Ctrl+F", false, false);
        AddFlyoutItem(6011, L"\xE8FD", L"Word wrap",       L"Alt+G",  g_gridWrap, false);
        AddFlyoutItem(0,    NULL,      NULL,                NULL,      false, true);
        AddFlyoutItem(6012, L"\xE8A0", L"Code minimap",    NULL,      g_showMinimap, false);
        AddFlyoutItem(6007, L"\xE8E2", L"Right-to-left reading order", NULL, g_rtlMode, false);
        AddFlyoutItem(6013, L"\xE8C1", L"Encoding",        L"\xE76C", false, false);
    } else if (type == FLYOUT_ENCODING) {
        menuW = S(178);
        for (int32_t ei = 0; ei < 5; ei++) {
            AddFlyoutItem(6020 + ei, NULL, ENC_LABELS[ei], (ei == 0 ? L"Default" : NULL), ((int)g_docEncoding == ei), false);
        }
    } else if (type == FLYOUT_TAB_CTX) {
        if (g_ctxTabIdx >= 0 && g_ctxTabIdx < g_numTabs && g_ctxTabIdx != g_activeTab) {
            AddFlyoutItem(5001, L"\xE8AB", L"Compare with current tab", NULL, false, false);
            AddFlyoutItem(5002, L"\xE737", L"Open in split screen with current tab", NULL, false, false);
            AddFlyoutItem(0, NULL, NULL, NULL, false, true);
        }
        if (g_diffActive)  AddFlyoutItem(5003, L"\xE711", L"Close Compare View", NULL, false, false);
        if (g_splitActive) AddFlyoutItem(5004, L"\xE711", L"Close Split Screen", NULL, false, false);
        if (g_diffActive || g_splitActive) AddFlyoutItem(0, NULL, NULL, NULL, false, true);
        AddFlyoutItem(5005, L"\xE711", L"Close Tab", L"Ctrl+W", false, false);
        // Dynamically measure exact width so long context menu labels NEVER clip!
        menuW = S(180);
        if (g_hMainWnd) {
            HDC hdcM = GetDC(g_hMainWnd); HGDIOBJ oldF = SelectObject(hdcM, g_fontUI);
            for (int32_t i = 0; i < g_numFlyoutItems; i++) {
                if (g_flyoutItems[i].isSeparator || !g_flyoutItems[i].label) continue;
                SIZE szL = {0, 0}, szS = {0, 0};
                GetTextExtentPoint32W(hdcM, g_flyoutItems[i].label, WLen(g_flyoutItems[i].label), &szL);
                if (g_flyoutItems[i].shortcut) GetTextExtentPoint32W(hdcM, g_flyoutItems[i].shortcut, WLen(g_flyoutItems[i].shortcut), &szS);
                int32_t needW = S(46) + szL.cx + (szS.cx > 0 ? (S(20) + szS.cx) : 0) + S(14);
                if (needW > menuW) menuW = needW;
            }
            SelectObject(hdcM, oldF); ReleaseDC(g_hMainWnd, hdcM);
        }
    } else if (type == FLYOUT_HEADING) {
        menuW = S(156);
        AddFlyoutItem(3001, NULL, L"Heading 1", L"#",    false, false);
        AddFlyoutItem(3002, NULL, L"Heading 2", L"##",   false, false);
        AddFlyoutItem(3003, NULL, L"Heading 3", L"###",  false, false);
        AddFlyoutItem(3004, NULL, L"Heading 4", L"####", false, false);
        AddFlyoutItem(0,    NULL, NULL,         NULL,    false, true);
        AddFlyoutItem(3000, NULL, L"Body Text", NULL,    false, false);
    } else if (type == FLYOUT_MICA) {
        menuW = S(204);
        g_hoverGradGearFlyout = false;
        g_rcGradGearFlyout = {0, 0, 0, 0};
        AddFlyoutItem(4000, NULL, L"Mica Alt",         NULL,       !g_useCustomGradient && g_backdropMode == 0, false);
        AddFlyoutItem(4001, NULL, L"Mica",             NULL,       !g_useCustomGradient && g_backdropMode == 1, false);
        AddFlyoutItem(4002, NULL, L"Acrylic",          L"Default", !g_useCustomGradient && g_backdropMode == 2, false);
        AddFlyoutItem(4003, NULL, L"AccentBlurBehind", L"Tinted",  !g_useCustomGradient && g_backdropMode == 3, false);
        AddFlyoutItem(0,    NULL, NULL,                NULL,       false, true);
        AddFlyoutItem(4004, NULL, L"Gradient",         NULL,       g_useCustomGradient, false);
    }

    int32_t fx = anchorBtn.left;
    if (fx + menuW > clientW - S(8)) fx = clientW - S(8) - menuW;
    if (fx < S(8)) fx = S(8);
    int32_t itemH = (type == FLYOUT_EDITOR_CTX) ? S(36) : S(34);
    int32_t totalItemsH = 0;
    for (int32_t i = 0; i < g_numFlyoutItems; i++) totalItemsH += g_flyoutItems[i].isSeparator ? S(9) : itemH;
    int32_t quickBarH = (type == FLYOUT_EDITOR_CTX) ? S(60) : 0;
    int32_t totalH = totalItemsH + quickBarH + S(12);
    int32_t clientH = 600;
    if (g_hMainWnd) { RECT rcC; GetClientRect(g_hMainWnd, &rcC); clientH = rcC.bottom - rcC.top; }
    if (type == FLYOUT_EDITOR_CTX) {
        g_ctxBarAtBottom = (anchorBtn.bottom + S(4) + totalH > clientH - S(8));
    }
    int32_t fy = anchorBtn.bottom + S(4);
    if (type == FLYOUT_EDITOR_CTX && g_ctxBarAtBottom) {
        fy = anchorBtn.top - totalH - S(4);
    }
    if (fy + totalH > clientH - S(8)) fy = clientH - S(8) - totalH;
    if (fy < S(8)) fy = S(8);
    int32_t curY = fy + S(5);
    if (type == FLYOUT_EDITOR_CTX && !g_ctxBarAtBottom) {
        int32_t bw = (menuW - S(10)) / 5;
        for (int32_t q = 0; q < 5; q++) g_ctxQuickRects[q] = { fx + S(5) + q * bw, curY, fx + S(5) + (q + 1) * bw, curY + S(52) };
        curY += quickBarH;
    }
    for (int32_t i = 0; i < g_numFlyoutItems; i++) {
        int32_t ih = g_flyoutItems[i].isSeparator ? S(9) : itemH;
        g_flyoutItems[i].rc = { fx + S(5), curY, fx + menuW - S(5), curY + ih }; curY += ih;
    }
    if (type == FLYOUT_EDITOR_CTX && g_ctxBarAtBottom) {
        curY += S(6);
        int32_t bw = (menuW - S(10)) / 5;
        for (int32_t q = 0; q < 5; q++) g_ctxQuickRects[q] = { fx + S(5) + q * bw, curY, fx + S(5) + (q + 1) * bw, curY + S(52) };
        curY += S(54);
    }
    g_flyoutRect = { fx, fy, fx + menuW, curY + S(6) };
    RebuildLayout(clientW);
    if (g_hMainWnd) InvalidateRect(g_hMainWnd, NULL, FALSE);
}

static void ExecuteFlyoutCommand(int32_t cmdId) {
    g_activeFlyout = FLYOUT_NONE;
    switch (cmdId) {
        case 1001: CreateNewTab(L"", MODE_MARKDOWN); SetStatusMsg(L"Ready"); break;
        case 1002: DoOpenFileDialog(); break;
        case 1003: SaveCurrentFile(false); break;
        case 1004: SaveCurrentFile(true); break;
        case 1010: RequestCloseTab(g_activeTab); break;
        case 1005:
            if (g_currentFilePath[0]) LoadFileFromPath(g_currentFilePath, true);
            else SetStatusMsg(L"Open or save a file first to reload from disk");
            break;
        case 1006: g_showFindBar = !g_showFindBar; g_focus = g_showFindBar ? FOCUS_FIND : FOCUS_EDITOR; break;
        case 1007:
            g_gridWrap = !g_gridWrap; if (g_gridWrap) g_scrollX = 0; RebuildVisualRows();
            g_sessionDirty = true;
            SetStatusMsg(g_gridWrap ? L"Word wrap: On" : L"Word wrap: Off");
            break;
        case 1011:
            OpenSettingsWindow(g_hMainWnd);
            return;
        case 1008:
            SaveSessionDraftsToDisk();
            if (g_hMainWnd) DestroyWindow(g_hMainWnd);
            return;
        case 2000: case 2001: case 2002: case 2003: case 2004: case 2005:
            g_docMode = (DocMode)(cmdId - 2000);
            SyncActiveGlobalsToTab(g_activeTab);
            g_sessionDirty = true;
            RebuildLineTable(); SetStatusMsg(MODE_MENU_LABELS[(int)g_docMode]); break;
        case 2099: {
            if (g_hMainWnd) {
                RECT rc; GetClientRect(g_hMainWnd, &rc);
                OpenFlyoutMenu(FLYOUT_MORE_LANGS, g_rcFormatAnchor, rc.right - rc.left);
            }
            return;
        }
        case 5001:
            if (g_ctxTabIdx >= 0 && g_ctxTabIdx < g_numTabs && g_ctxTabIdx != g_activeTab) {
                g_diffPairLeft = g_activeTab;
                g_diffPairRight = g_ctxTabIdx;
                if (g_splitPairLeft == g_diffPairLeft || g_splitPairLeft == g_diffPairRight || g_splitPairRight == g_diffPairLeft || g_splitPairRight == g_diffPairRight) {
                    g_splitPairLeft = -1; g_splitPairRight = -1; g_splitActive = false; g_splitRightTab = -1;
                }
                ComputeTabDiff(g_activeTab, g_ctxTabIdx);
                if (g_hMainWnd) { RECT rc; GetClientRect(g_hMainWnd, &rc); RebuildLayout(rc.right - rc.left); }
                SetStatusMsg(L"Comparing tabs");
            }
            break;
        case 5002:
            if (g_ctxTabIdx >= 0 && g_ctxTabIdx < g_numTabs && g_ctxTabIdx != g_activeTab) {
                SyncActiveGlobalsToTab(g_activeTab);
                g_diffActive = false;
                g_splitPairLeft = g_activeTab;
                g_splitPairRight = g_ctxTabIdx;
                g_splitActive = true;
                g_splitRightTab = g_ctxTabIdx;
                g_splitActiveSide = 0;
                if (g_splitRatioPct < 20 || g_splitRatioPct > 80) g_splitRatioPct = 50;
                if (g_hMainWnd) { RECT rc; GetClientRect(g_hMainWnd, &rc); RebuildLayout(rc.right - rc.left); }
                RebuildVisualRows();
                SetStatusMsg(L"Split screen");
            }
            break;
        case 5003:
            g_diffPairLeft = -1; g_diffPairRight = -1; g_diffActive = false;
            if (g_hMainWnd) { RECT rc; GetClientRect(g_hMainWnd, &rc); RebuildLayout(rc.right - rc.left); }
            SetStatusMsg(L"Ready");
            break;
        case 5004:
            g_splitPairLeft = -1; g_splitPairRight = -1; g_splitActive = false; g_splitRightTab = -1; g_splitActiveSide = 0;
            if (g_hMainWnd) { RECT rc; GetClientRect(g_hMainWnd, &rc); RebuildLayout(rc.right - rc.left); }
            RebuildVisualRows();
            SetStatusMsg(L"Ready");
            break;
        case 5005:
            if (g_ctxTabIdx >= 0 && g_ctxTabIdx < g_numTabs) RequestCloseTab(g_ctxTabIdx);
            break;
        case 6001: if (g_hMainWnd) SendMessageW(g_hMainWnd, WM_KEYDOWN, 'Z', 0); break;
        case 6002: {
            int32_t s = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
            int32_t e = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
            if (e > s) { CopyTextToClipboard(g_docBuf + s, e - s); DocReplaceRange(s, e, L"", 0, true); SetStatusMsg(L"Cut selection"); }
            break;
        }
        case 6003: {
            int32_t s = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
            int32_t e = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
            if (e > s) { CopyTextToClipboard(g_docBuf + s, e - s); SetStatusMsg(L"Copied selection"); }
            else { CopyTextToClipboard(g_docBuf, g_docLen); SetStatusMsg(L"Copied entire document"); }
            break;
        }
        case 6004: {
            if (OpenClipboard(g_hMainWnd)) {
                HANDLE hData = GetClipboardData(13 /* CF_UNICODETEXT */);
                if (hData) {
                    const wchar_t* clip = (const wchar_t*)GlobalLock(hData);
                    if (clip) {
                        int32_t s = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
                        int32_t e = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
                        DocReplaceRange(s, e, clip, WLen(clip), true);
                        GlobalUnlock(hData);
                    }
                }
                CloseClipboard();
            }
            break;
        }
        case 6005: {
            int32_t s = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
            int32_t e = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
            if (e > s) DocReplaceRange(s, e, L"", 0, true);
            break;
        }
        case 6006: g_docSelAnchor = 0; g_docCaret = g_docLen; break;
        case 6007: g_rtlMode = !g_rtlMode; SetStatusMsg(g_rtlMode ? L"RTL reading order" : L"LTR reading order"); break;
        case 6008: if (g_hMainWnd) SendMessageW(g_hMainWnd, WM_KEYDOWN, 'Y', 0); break;
        case 6009: {
            int32_t ln = LineFromCharPos(g_docCaret);
            int32_t ls = g_lines[ln].start, ll = g_lines[ln].len;
            wchar_t* dup = (wchar_t*)malloc((SIZE_T)(ll + 4) * sizeof(wchar_t));
            dup[0] = L'\n';
            if (ll > 0) memcpy(dup + 1, g_docBuf + ls, (SIZE_T)ll * sizeof(wchar_t));
            DocReplaceRange(ls + ll, ls + ll, dup, ll + 1, true);
            free(dup);
            break;
        }
        case 6010: g_showFindBar = true; g_focus = FOCUS_FIND; break;
        case 6011: ExecuteFlyoutCommand(1007); return;
        case 6012: g_showMinimap = !g_showMinimap; RebuildVisualRows(); break;
        case 6013: {
            if (g_hMainWnd && g_activeFlyout == FLYOUT_EDITOR_CTX) {
                g_encSubOpen = true;
                InvalidateRect(g_hMainWnd, NULL, FALSE);
            }
            return;
        }
        case 6020: case 6021: case 6022: case 6023: case 6024:
            g_encPinned = true;
            g_docEncoding = (TextEncoding)(cmdId - 6020);
            g_isModified = true;
            SetStatusMsg(ENC_LABELS[(int)g_docEncoding]);
            break;
        case 5006:
            if (g_ctxTabIdx >= 0 && g_ctxTabIdx < g_numTabs) {
                SwitchToTab(g_ctxTabIdx);
                g_diffActive = false; g_splitActive = false; g_splitRightTab = -1;
                for (int32_t ti = g_numTabs - 1; ti >= 0; ti--) {
                    if (ti != g_activeTab) CloseTabAt(ti);
                }
            }
            break;
        default:
            if (cmdId >= 2100 && cmdId < 2100 + g_numMoreLangs) {
                g_docMode = MODE_CUSTOM_LANG;
                g_customLangIdx = cmdId - 2100;
                AddPinnedCustomLang(g_customLangIdx);
                SyncActiveGlobalsToTab(g_activeTab);
                g_sessionDirty = true;
                RebuildLineTable();
                SetStatusMsg(g_moreLangs[g_customLangIdx].name);
            }
            break;
        case 3000: case 3001: case 3002: case 3003: case 3004: ApplyMarkdownHeading(cmdId - 3000); break;
        case 4000: case 4001: case 4002: case 4003:
            g_useCustomGradient = false;
            g_backdropMode = cmdId - 4000; SaveBackdropPreference();
            if (g_hMainWnd) { ApplyWindows11Backdrop(g_hMainWnd); RECT rc; GetClientRect(g_hMainWnd, &rc); RebuildLayout(rc.right - rc.left); }
            break;
        case 4004:
            g_useCustomGradient = true; SaveBackdropPreference();
            if (g_hMainWnd) { ApplyWindows11Backdrop(g_hMainWnd); RECT rc; GetClientRect(g_hMainWnd, &rc); RebuildLayout(rc.right - rc.left); }
            break;
        case 4005:
            g_useCustomGradient = true; SaveBackdropPreference();
            if (g_hMainWnd) { ApplyWindows11Backdrop(g_hMainWnd); RECT rc; GetClientRect(g_hMainWnd, &rc); RebuildLayout(rc.right - rc.left); }
            g_highlightGradCardTick = GetTickCount64();
            OpenSettingsWindow(g_hMainWnd);
            break;
    }
    if (g_hMainWnd) { RECT rc; GetClientRect(g_hMainWnd, &rc); RebuildLayout(rc.right - rc.left); InvalidateRect(g_hMainWnd, NULL, FALSE); }
}

// ============================================================================
// 32-Bit Premultiplied ARGB Surface, Bilinear Image Blit & Compositor
// ============================================================================
static inline uint32_t MakePremulARGB(uint8_t a, uint8_t r, uint8_t g, uint8_t b) {
    return ((uint32_t)a << 24) | ((((uint32_t)r * a + 127) / 255) << 16) | ((((uint32_t)g * a + 127) / 255) << 8) | (((uint32_t)b * a + 127) / 255);
}
static inline uint32_t GetAccentARGB(bool isLight, bool hover = false) {
    uint8_t r, g, b; GetThemeAccentRGBBytes(isLight, hover, &r, &g, &b);
    return MakePremulARGB(0xFF, r, g, b);
}
static inline uint32_t GetAccentTintARGB(uint8_t a, bool isLight) {
    uint8_t r, g, b; GetThemeAccentRGBBytes(isLight, false, &r, &g, &b);
    return MakePremulARGB(a, r, g, b);
}

static inline uint32_t BlendPremulOver(uint32_t dst, uint32_t src) {
    uint32_t sa = src >> 24; if (sa == 0) return dst; if (sa == 255) return src;
    uint32_t invA = 255 - sa;
    return ((sa + (((dst >> 24) * invA) >> 8)) << 24) |
           ((((src >> 16) & 0xFF) + ((((dst >> 16) & 0xFF) * invA) >> 8)) << 16) |
           ((((src >> 8) & 0xFF)  + ((((dst >> 8) & 0xFF) * invA) >> 8)) << 8) |
           ((src & 0xFF)          + (((dst & 0xFF) * invA) >> 8));
}
static void FillRoundRectARGB(uint32_t* buf, int32_t bufW, int32_t bufH, int32_t l, int32_t t, int32_t r, int32_t b, int32_t radius, uint32_t premulColor) {
    int32_t cl = l < 0 ? 0 : l, ct = t < 0 ? 0 : t, cr = r > bufW ? bufW : r, cb = b > bufH ? bufH : b;
    if (g_surfClipOn && buf == g_surfBuf) {
        if (cl < g_surfClipL) cl = g_surfClipL; if (ct < g_surfClipT) ct = g_surfClipT;
        if (cr > g_surfClipR) cr = g_surfClipR; if (cb > g_surfClipB) cb = g_surfClipB;
    }
    if (cl >= cr || ct >= cb) return;
    uint8_t baseA = (uint8_t)(premulColor >> 24); if (baseA == 0) return;
    uint8_t origR = (uint8_t)(((premulColor >> 16) & 0xFF) * 255 / baseA);
    uint8_t origG = (uint8_t)(((premulColor >> 8) & 0xFF) * 255 / baseA);
    uint8_t origB = (uint8_t)((premulColor & 0xFF) * 255 / baseA);
    int32_t r2_in = (radius * 2 - 1) * (radius * 2 - 1), r2_out = (radius * 2 + 1) * (radius * 2 + 1);
    for (int32_t y = ct; y < cb; y++) {
        uint32_t* row = buf + (SIZE_T)y * bufW;
        int32_t dy = (y < t + radius) ? (t + radius - y) * 2 - 1 : ((y >= b - radius) ? (y - (b - radius - 1)) * 2 - 1 : 0);
        for (int32_t x = cl; x < cr; x++) {
            int32_t dx = (x < l + radius) ? (l + radius - x) * 2 - 1 : ((x >= r - radius) ? (x - (r - radius - 1)) * 2 - 1 : 0);
            if (dx > 0 && dy > 0) {
                int32_t d2 = dx * dx + dy * dy; if (d2 >= r2_out) continue;
                if (d2 > r2_in) {
                    uint32_t cov = (uint32_t)((r2_out - d2) * 255 / (r2_out - r2_in));
                    row[x] = BlendPremulOver(row[x], MakePremulARGB((uint8_t)((baseA * cov) >> 8), origR, origG, origB)); continue;
                }
            }
            row[x] = BlendPremulOver(row[x], premulColor);
        }
    }
}
static void FillRectARGB(uint32_t* buf, int32_t bufW, int32_t bufH, int32_t l, int32_t t, int32_t r, int32_t b, uint32_t premulColor) {
    if (l < 0) l = 0; if (t < 0) t = 0; if (r > bufW) r = bufW; if (b > bufH) b = bufH;
    if (g_surfClipOn && buf == g_surfBuf) {
        if (l < g_surfClipL) l = g_surfClipL; if (t < g_surfClipT) t = g_surfClipT;
        if (r > g_surfClipR) r = g_surfClipR; if (b > g_surfClipB) b = g_surfClipB;
    }
    if (l >= r || t >= b) return;
    for (int32_t y = t; y < b; y++) { uint32_t* row = buf + (SIZE_T)y * bufW; for (int32_t x = l; x < r; x++) row[x] = BlendPremulOver(row[x], premulColor); }
}

static void BlitScaledImageARGB(uint32_t* surf, int32_t bufW, int32_t bufH,
                                const uint32_t* srcPx, int32_t srcW, int32_t srcH,
                                int32_t dstX, int32_t dstY, int32_t dstW, int32_t dstH, int32_t radius) {
    if (!srcPx || srcW <= 0 || srcH <= 0 || dstW <= 0 || dstH <= 0) return;
    int32_t x0 = dstX < 0 ? 0 : dstX;
    int32_t y0 = dstY < 0 ? 0 : dstY;
    int32_t x1 = (dstX + dstW > bufW) ? bufW : (dstX + dstW);
    int32_t y1 = (dstY + dstH > bufH) ? bufH : (dstY + dstH);
    if (g_surfClipOn && surf == g_surfBuf) {
        if (x0 < g_surfClipL) x0 = g_surfClipL; if (y0 < g_surfClipT) y0 = g_surfClipT;
        if (x1 > g_surfClipR) x1 = g_surfClipR; if (y1 > g_surfClipB) y1 = g_surfClipB;
    }
    if (x0 >= x1 || y0 >= y1) return;

    uint32_t uStart = (uint32_t)(((int64_t)(x0 - dstX) * srcW << 16) / dstW);
    uint32_t du     = (uint32_t)(((int64_t)srcW << 16) / dstW);
    int32_t  r2     = radius * radius;
    int32_t  maxSx  = srcW - 1;

    for (int32_t y = y0; y < y1; y++) {
        int32_t sy = (int32_t)(((int64_t)(y - dstY) * srcH) / dstH);
        if (sy < 0) sy = 0; if (sy >= srcH) sy = srcH - 1;
        const uint32_t* srow = srcPx + (SIZE_T)sy * srcW;
        uint32_t* drow = surf + (SIZE_T)y * bufW;
        int32_t dy = (y < dstY + radius) ? (dstY + radius - y) : ((y >= dstY + dstH - radius) ? (y - (dstY + dstH - radius - 1)) : 0);
        uint32_t u = uStart;
        if (dy == 0) {
            for (int32_t x = x0; x < x1; x++) {
                int32_t sx = (int32_t)(u >> 16); if (sx > maxSx) sx = maxSx;
                uint32_t sp = srow[sx];
                drow[x] = ((sp >> 24) == 255) ? sp : BlendPremulOver(drow[x], sp);
                u += du;
            }
        } else {
            int32_t dy2 = dy * dy;
            for (int32_t x = x0; x < x1; x++) {
                int32_t dx = (x < dstX + radius) ? (dstX + radius - x) : ((x >= dstX + dstW - radius) ? (x - (dstX + dstW - radius - 1)) : 0);
                if (dx <= 0 || dx * dx + dy2 <= r2) {
                    int32_t sx = (int32_t)(u >> 16); if (sx > maxSx) sx = maxSx;
                    uint32_t sp = srow[sx];
                    drow[x] = ((sp >> 24) == 255) ? sp : BlendPremulOver(drow[x], sp);
                }
                u += du;
            }
        }
    }
}

static inline bool IsLightThemeActive() {
    return g_isLightMode;
}

static void FillTopRoundRectARGB(uint32_t* buf, int32_t w, int32_t h, int32_t x0, int32_t y0, int32_t x1, int32_t y1, int32_t r, uint32_t premul) {
    if (!buf || x0 >= x1 || y0 >= y1) return;
    int32_t rw = x1 - x0, rh = y1 - y0;
    if (r > rw / 2) r = rw / 2;
    if (r > rh) r = rh;
    if (r < 0) r = 0;
    int32_t cy0 = y0 < 0 ? 0 : y0, cy1 = y1 > h ? h : y1;
    int32_t cx0 = x0 < 0 ? 0 : x0, cx1 = x1 > w ? w : x1;
    if (g_surfClipOn && buf == g_surfBuf) {
        if (cx0 < g_surfClipL) cx0 = g_surfClipL;
        if (cy0 < g_surfClipT) cy0 = g_surfClipT;
        if (cx1 > g_surfClipR) cx1 = g_surfClipR;
        if (cy1 > g_surfClipB) cy1 = g_surfClipB;
    }
    if (cx0 >= cx1 || cy0 >= cy1) return;
    for (int32_t y = cy0; y < cy1; y++) {
        uint32_t* row = buf + (SIZE_T)y * w;
        int32_t dy = 0;
        if (y < y0 + r) dy = (y0 + r) - y;
        for (int32_t x = cx0; x < cx1; x++) {
            if (dy > 0) {
                int32_t dx = 0;
                if (x < x0 + r) dx = (x0 + r) - x;
                else if (x >= x1 - r) dx = x - (x1 - r - 1);
                if (dx > 0 && dx * dx + dy * dy > r * r) continue;
            }
            row[x] = BlendPremulOver(row[x], premul);
        }
    }
}

static void DrawSoftShadowARGB(uint32_t* buf, int32_t w, int32_t h, int32_t x0, int32_t y0, int32_t x1, int32_t y1, int32_t r, int32_t spread, int32_t yOff, uint8_t maxAlpha) {
    if (!buf || spread <= 0 || maxAlpha == 0) return;
    int32_t steps = (spread > 5) ? 5 : spread;
    int32_t inL = x0 + r, inT = y0 + r, inR = x1 - r, inB = y1 - r;
    for (int32_t s = steps; s >= 1; s--) {
        int32_t d = (s * spread) / steps;
        int32_t inv = steps - s + 1;
        uint8_t a = (uint8_t)((maxAlpha * inv * inv) / (steps * steps * 2 + steps));
        if (a < 2) a = 2;
        uint32_t col = MakePremulARGB(a, 0, 0, 0);
        int32_t l = x0 - d, t = y0 - d / 2 + yOff, rb = x1 + d, bb = y1 + d + yOff;
        int32_t rr = r + d / 2;
        int32_t cl = l < 0 ? 0 : l, ct = t < 0 ? 0 : t, cr = rb > w ? w : rb, cb = bb > h ? h : bb;
        for (int32_t py = ct; py < cb; py++) {
            uint32_t* row = buf + (SIZE_T)py * w;
            int32_t dy = (py < t + rr) ? (t + rr - py) : ((py >= bb - rr) ? (py - (bb - rr - 1)) : 0);
            bool midY = (py >= inT && py < inB);
            for (int32_t px = cl; px < cr; px++) {
                if (midY && px >= inL && px < inR) { px = inR - 1; continue; }
                int32_t dx = (px < l + rr) ? (l + rr - px) : ((px >= rb - rr) ? (px - (rb - rr - 1)) : 0);
                if (dx > 0 && dy > 0 && (dx * dx + dy * dy > rr * rr)) continue;
                row[px] = BlendPremulOver(row[px], col);
            }
        }
    }
}

static void DrawRoundRectOutlineARGB(uint32_t* buf, int32_t bufW, int32_t bufH, int32_t l, int32_t t, int32_t r, int32_t b, int32_t radius, uint32_t premulColor) {
    uint8_t baseA = (uint8_t)(premulColor >> 24);
    if (baseA == 0 || l >= r || t >= b) return;
    int32_t maxR = (r - l) / 2;
    if ((b - t) / 2 < maxR) maxR = (b - t) / 2;
    if (radius > maxR) radius = maxR;
    if (radius < 0) radius = 0;
    // Straight segments
    if (l + radius < r - radius) {
        FillRectARGB(buf, bufW, bufH, l + radius, t, r - radius, t + 1, premulColor);
        FillRectARGB(buf, bufW, bufH, l + radius, b - 1, r - radius, b, premulColor);
    }
    if (t + radius < b - radius) {
        FillRectARGB(buf, bufW, bufH, l, t + radius, l + 1, b - radius, premulColor);
        FillRectARGB(buf, bufW, bufH, r - 1, t + radius, r, b - radius, premulColor);
    }
    if (radius <= 0) return;
    // 4 rounded corner 1px rings
    int32_t cl = l < 0 ? 0 : l, ct = t < 0 ? 0 : t, cr = r > bufW ? bufW : r, cb = b > bufH ? bufH : b;
    int32_t rOut = radius * 2 + 1;
    int32_t rIn  = (radius > 1) ? (radius * 2 - 2) : 0;
    int32_t r2Out = rOut * rOut;
    int32_t r2In  = rIn * rIn;
    for (int32_t y = ct; y < cb; y++) {
        if (y >= t + radius && y < b - radius) continue;
        uint32_t* row = buf + (SIZE_T)y * bufW;
        int32_t dy = (y < t + radius) ? (t + radius - y) * 2 - 1 : (y - (b - radius - 1)) * 2 - 1;
        for (int32_t x = cl; x < cr; x++) {
            if (x >= l + radius && x < r - radius) continue;
            int32_t dx = (x < l + radius) ? (l + radius - x) * 2 - 1 : (x - (r - radius - 1)) * 2 - 1;
            int32_t d2 = dx * dx + dy * dy;
            if (d2 >= r2In && d2 <= r2Out) {
                row[x] = BlendPremulOver(row[x], premulColor);
            }
        }
    }
}
static void DrawCardWithContourARGB(uint32_t* buf, int32_t w, int32_t h, int32_t x0, int32_t y0, int32_t x1, int32_t y1, int32_t r, uint32_t fill, uint32_t border) {
    if ((fill >> 24) != 0) FillRoundRectARGB(buf, w, h, x0, y0, x1, y1, r, fill);
    if ((border >> 24) != 0) DrawRoundRectOutlineARGB(buf, w, h, x0, y0, x1, y1, r, border);
}

static void ClearTextCanvas(uint32_t* textPixels, SIZE_T totalPx, bool lightCanvas) {
    if (!textPixels) return;
    // When native UxTheme DrawThemeTextEx (DTT_COMPOSITED) is active, it writes true premultiplied ARGB
    // onto a transparent 0x00000000 canvas in BOTH Light and Dark mode!
    if (!lightCanvas || (g_hUxTheme && pfn_DrawThemeTextEx)) {
        memset(textPixels, 0, totalPx * sizeof(uint32_t));
    } else {
        for (SIZE_T i = 0; i < totalPx; i++) textPixels[i] = 0x00FFFFFFU;
    }
}

static inline uint32_t GammaBoostCov(uint32_t c) {
    if (c == 0 || c >= 255) return c;
    uint32_t boost = c + ((c * (255 - c)) >> 9);
    return boost > 255 ? 255 : boost;
}

static void CompositeTextOverSurf(uint32_t* textPixels, uint32_t* surfBuf, SIZE_T totalPx, int32_t alphaThreshold, bool lightCanvas = false) {
    (void)alphaThreshold;
    if (g_hUxTheme && pfn_DrawThemeTextEx) lightCanvas = false;
    SIZE_T idx = 0;
    if (!lightCanvas) {
        while (idx + 1 < totalPx) {
            uint64_t pair = *(const uint64_t*)(textPixels + idx);
            if ((pair & 0x00FFFFFF00FFFFFFULL) == 0ULL) { idx += 2; continue; }
            for (int k = 0; k < 2; k++, idx++) {
                uint32_t tp = textPixels[idx] & 0x00FFFFFFU;
                if (tp == 0U) continue;
                uint32_t bg = surfBuf[idx];
                uint32_t r = (tp >> 16) & 0xFF, g = (tp >> 8) & 0xFF, b = tp & 0xFF;
                uint32_t maxC = r > g ? (r > b ? r : b) : (g > b ? g : b);
                uint32_t minC = r < g ? (r < b ? r : b) : (g < b ? g : b);
                if (maxC - minC < 28) {
                    uint32_t cov = GammaBoostCov((r + (g << 1) + b) >> 2);
                    surfBuf[idx] = BlendPremulOver(bg, (cov << 24) | (cov << 16) | (cov << 8) | cov);
                } else {
                    uint32_t a = GammaBoostCov(maxC);
                    uint32_t pr = (r * a + (maxC >> 1)) / maxC; if (pr > a) pr = a;
                    uint32_t pg = (g * a + (maxC >> 1)) / maxC; if (pg > a) pg = a;
                    uint32_t pb = (b * a + (maxC >> 1)) / maxC; if (pb > a) pb = a;
                    surfBuf[idx] = BlendPremulOver(bg, (a << 24) | (pr << 16) | (pg << 8) | pb);
                }
            }
        }
    } else {
        const uint64_t WHITE_PAIR = 0x00FFFFFF00FFFFFFULL;
        while (idx + 1 < totalPx) {
            uint64_t pair = *(const uint64_t*)(textPixels + idx);
            if ((pair & WHITE_PAIR) == WHITE_PAIR) { idx += 2; continue; }
            for (int k = 0; k < 2; k++, idx++) {
                uint32_t tp = textPixels[idx] & 0x00FFFFFFU;
                if (tp == 0x00FFFFFFU) continue;
                uint32_t bg = surfBuf[idx];
                uint32_t r = (tp >> 16) & 0xFF, g = (tp >> 8) & 0xFF, b = tp & 0xFF;
                uint32_t invR = 255 - r, invG = 255 - g, invB = 255 - b;
                uint32_t maxInv = invR > invG ? (invR > invB ? invR : invB) : (invG > invB ? invG : invB);
                uint32_t minInv = invR < invG ? (invR < invB ? invR : invB) : (invG < invB ? invG : invB);
                uint32_t avgInv = (invR + (invG << 1) + invB) >> 2;
                int32_t midRB = (int32_t)((invR + invB) >> 1);
                int32_t gDiff = (int32_t)invG - midRB; if (gDiff < 0) gDiff = -gDiff;
                bool isCtNeutralFringe = (minInv < 14 && gDiff <= 26);
                if (isCtNeutralFringe || (maxInv - minInv) < 28) {
                    // Pure grayscale coverage from ClearType subpixels (zero white/yellow/cyan halos!)
                    uint32_t a = GammaBoostCov(avgInv);
                    uint32_t gVal = (24 * a) / 255;
                    surfBuf[idx] = BlendPremulOver(bg, (a << 24) | (gVal << 16) | (gVal << 8) | gVal);
                } else {
                    // Preserve exact deep ink chromaticity with zero white washout on Light glass!
                    uint32_t a = GammaBoostCov(maxInv);
                    uint32_t pr = ((maxInv - invR) * a + (maxInv >> 1)) / maxInv; if (pr > a) pr = a;
                    uint32_t pg = ((maxInv - invG) * a + (maxInv >> 1)) / maxInv; if (pg > a) pg = a;
                    uint32_t pb = ((maxInv - invB) * a + (maxInv >> 1)) / maxInv; if (pb > a) pb = a;
                    surfBuf[idx] = BlendPremulOver(bg, (a << 24) | (pr << 16) | (pg << 8) | pb);
                }
            }
        }
    }
}

// ============================================================================
// Exact-Advance Text Segment Helper & Full WYSIWYG Markdown / C++ / YAML
// ============================================================================

// ============================================================================
// Inline Color Swatches & Floating Canvas Color Picker (All Languages!)
// ============================================================================
static inline int32_t HexValW(wchar_t c) {
    if (c >= L'0' && c <= L'9') return c - L'0';
    if (c >= L'a' && c <= L'f') return 10 + (c - L'a');
    if (c >= L'A' && c <= L'F') return 10 + (c - L'A');
    return -1;
}

static inline bool IsColorAlphaFirstMode() {
    if (g_docMode == MODE_HTML) return false;
    if (g_docMode == MODE_CUSTOM_LANG && (g_customLangIdx == 16 || g_customLangIdx == 0 || g_customLangIdx == 1 || g_customLangIdx == JSON_MORE_LANG_IDX)) return false;
    return true; // XAML/YAML/Windhawk/C#/C++/XML/Plain use #AARRGGBB
}

static void FindRowColorSwatches(int32_t charStart, int32_t charLen) {
    g_numRowSwatches = 0;
    if (!g_docBuf || charLen < 4 || g_diffActive) return;
    const wchar_t* s = g_docBuf + charStart;
    bool alphaFirst = IsColorAlphaFirstMode();
    for (int32_t i = 0; i < charLen && g_numRowSwatches < 16; i++) {
        wchar_t c = s[i];
        if (c == L'#') {
            if (i > 0 && (IsWordChar(s[i - 1]) || s[i - 1] == L'&')) continue;
            int32_t h = 0;
            while (i + 1 + h < charLen && HexValW(s[i + 1 + h]) >= 0 && h < 9) h++;
            if (i + 1 + h < charLen && IsWordChar(s[i + 1 + h])) { i += h; continue; }
            if (h == 3 || h == 4 || h == 6 || h == 8) {
                InlineColorSwatch& sw = g_rowSwatches[g_numRowSwatches++];
                sw.docPos = charStart + i;
                sw.docLen = 1 + h;
                sw.rcSwatch = {0, 0, 0, 0};
                if (h == 3) {
                    sw.r = (uint8_t)(HexValW(s[i+1]) * 17);
                    sw.g = (uint8_t)(HexValW(s[i+2]) * 17);
                    sw.b = (uint8_t)(HexValW(s[i+3]) * 17);
                    sw.a = 255; sw.fmt = 0;
                } else if (h == 4) {
                    sw.r = (uint8_t)(HexValW(s[i+1]) * 17);
                    sw.g = (uint8_t)(HexValW(s[i+2]) * 17);
                    sw.b = (uint8_t)(HexValW(s[i+3]) * 17);
                    sw.a = (uint8_t)(HexValW(s[i+4]) * 17);
                    sw.fmt = 1;
                } else if (h == 6) {
                    sw.r = (uint8_t)((HexValW(s[i+1]) << 4) | HexValW(s[i+2]));
                    sw.g = (uint8_t)((HexValW(s[i+3]) << 4) | HexValW(s[i+4]));
                    sw.b = (uint8_t)((HexValW(s[i+5]) << 4) | HexValW(s[i+6]));
                    sw.a = 255; sw.fmt = 2;
                } else {
                    uint8_t b0 = (uint8_t)((HexValW(s[i+1]) << 4) | HexValW(s[i+2]));
                    uint8_t b1 = (uint8_t)((HexValW(s[i+3]) << 4) | HexValW(s[i+4]));
                    uint8_t b2 = (uint8_t)((HexValW(s[i+5]) << 4) | HexValW(s[i+6]));
                    uint8_t b3 = (uint8_t)((HexValW(s[i+7]) << 4) | HexValW(s[i+8]));
                    if (alphaFirst) { sw.a = b0; sw.r = b1; sw.g = b2; sw.b = b3; sw.fmt = 3; }
                    else            { sw.r = b0; sw.g = b1; sw.b = b2; sw.a = b3; sw.fmt = 4; }
                }
                i += h;
            }
        } else if ((c == L'r' || c == L'R') && i + 8 < charLen && (i == 0 || !IsWordChar(s[i - 1]))) {
            bool isRgba = ((s[i+1]==L'g'||s[i+1]==L'G') && (s[i+2]==L'b'||s[i+2]==L'B') && (s[i+3]==L'a'||s[i+3]==L'A') && s[i+4]==L'(');
            bool isRgb  = (!isRgba && (s[i+1]==L'g'||s[i+1]==L'G') && (s[i+2]==L'b'||s[i+2]==L'B') && s[i+3]==L'(');
            if (isRgb || isRgba) {
                int32_t p = i + (isRgba ? 5 : 4);
                int32_t closeP = p;
                while (closeP < charLen && s[closeP] != L')' && closeP - i < 40) closeP++;
                if (closeP < charLen && s[closeP] == L')') {
                    int32_t vals[3] = {0, 0, 0}, aVal = 255;
                    bool ok = true;
                    for (int32_t k = 0; k < 3; k++) {
                        while (p < closeP && (s[p] == L' ' || s[p] == L',')) p++;
                        if (p >= closeP || !IsDigitChar(s[p])) { ok = false; break; }
                        int32_t v = 0; while (p < closeP && IsDigitChar(s[p])) { v = v * 10 + (s[p++] - L'0'); }
                        if (v > 255) v = 255; vals[k] = v;
                    }
                    if (ok && isRgba) {
                        while (p < closeP && (s[p] == L' ' || s[p] == L',' || s[p] == L'/')) p++;
                        if (p < closeP && (IsDigitChar(s[p]) || s[p] == L'.')) {
                            double af = 0.0, frac = 0.1; bool dot = false;
                            while (p < closeP && (IsDigitChar(s[p]) || s[p] == L'.')) {
                                if (s[p] == L'.') dot = true;
                                else if (!dot) af = af * 10.0 + (s[p] - L'0');
                                else { af += (s[p] - L'0') * frac; frac *= 0.1; }
                                p++;
                            }
                            if (af <= 1.0) aVal = (int32_t)(af * 255.0 + 0.5);
                            else aVal = (int32_t)af;
                            if (aVal < 0) aVal = 0; if (aVal > 255) aVal = 255;
                        }
                    }
                    if (ok) {
                        InlineColorSwatch& sw = g_rowSwatches[g_numRowSwatches++];
                        sw.docPos = charStart + i;
                        sw.docLen = closeP - i + 1;
                        sw.r = (uint8_t)vals[0]; sw.g = (uint8_t)vals[1]; sw.b = (uint8_t)vals[2]; sw.a = (uint8_t)aVal;
                        sw.fmt = isRgba ? 6 : 5;
                        sw.rcSwatch = {0, 0, 0, 0};
                        i = closeP;
                    }
                }
            }
        }
    }
}

static void DrawInlineColorSwatchBox(uint32_t* surf, int32_t bufW, int32_t bufH, int32_t x, int32_t y, int32_t rowH, const InlineColorSwatch& sw, bool isLight) {
    int32_t sz = S(11);
    int32_t bx = x + S(2);
    int32_t by = y + (rowH - sz) / 2;
    if (bx < 0 || by < g_curEdClipTop || bx + sz > g_curEdClipRight || by + sz > g_curEdClipBot || bx + sz > bufW || by + sz > bufH) return;
    if (sw.a < 255) {
        int32_t cell = S(3); if (cell < 2) cell = 2;
        uint32_t ck0 = MakePremulARGB(0xFF, 224, 224, 224), ck1 = MakePremulARGB(0xFF, 168, 168, 168);
        for (int32_t yy = 0; yy < sz; yy++) {
            uint32_t* row = surf + (SIZE_T)(by + yy) * bufW + bx;
            for (int32_t xx = 0; xx < sz; xx++) row[xx] = (((xx / cell) + (yy / cell)) & 1) ? ck1 : ck0;
        }
    }
    FillRectARGB(surf, bufW, bufH, bx, by, bx + sz, by + sz, MakePremulARGB(sw.a, sw.r, sw.g, sw.b));
    bool isHov = (g_edCpOpen && g_edCpDocPos == sw.docPos);
    uint32_t bdr = isHov ? GetAccentARGB(isLight, false) : (isLight ? MakePremulARGB(0x66, 0, 0, 0) : MakePremulARGB(0x78, 255, 255, 255));
    FillRectARGB(surf, bufW, bufH, bx - 1, by - 1, bx + sz + 1, by, bdr);
    FillRectARGB(surf, bufW, bufH, bx - 1, by + sz, bx + sz + 1, by + sz + 1, bdr);
    FillRectARGB(surf, bufW, bufH, bx - 1, by, bx, by + sz, bdr);
    FillRectARGB(surf, bufW, bufH, bx + sz, by, bx + sz + 1, by + sz, bdr);
    if (g_numVisColorSwatches < 128) {
        InlineColorSwatch rec = sw;
        rec.rcSwatch = { bx - S(2), by - S(2), bx + sz + S(2), by + sz + S(2) };
        g_visColorSwatches[g_numVisColorSwatches++] = rec;
    }
}

static void FormatColorLiteral(wchar_t* out, int32_t fmt, uint8_t r, uint8_t g, uint8_t b, uint8_t a) {
    static const wchar_t* hx = L"0123456789abcdef";
    int32_t useFmt = fmt;
    if (a < 255 && (fmt == 0 || fmt == 2)) useFmt = IsColorAlphaFirstMode() ? 3 : 4;
    if (a < 255 && fmt == 5) useFmt = 6;
    if (useFmt == 3) {
        out[0]=L'#'; out[1]=hx[a>>4]; out[2]=hx[a&15]; out[3]=hx[r>>4]; out[4]=hx[r&15]; out[5]=hx[g>>4]; out[6]=hx[g&15]; out[7]=hx[b>>4]; out[8]=hx[b&15]; out[9]=0;
    } else if (useFmt == 4) {
        out[0]=L'#'; out[1]=hx[r>>4]; out[2]=hx[r&15]; out[3]=hx[g>>4]; out[4]=hx[g&15]; out[5]=hx[b>>4]; out[6]=hx[b&15]; out[7]=hx[a>>4]; out[8]=hx[a&15]; out[9]=0;
    } else if (useFmt == 5) {
        out[0]=0; WCopy(out, L"rgb("); WAppendInt(out, r); WCat(out, L", "); WAppendInt(out, g); WCat(out, L", "); WAppendInt(out, b); WCat(out, L")");
    } else if (useFmt == 6) {
        out[0]=0; WCopy(out, L"rgba("); WAppendInt(out, r); WCat(out, L", "); WAppendInt(out, g); WCat(out, L", "); WAppendInt(out, b); WCat(out, L", ");
        int32_t pct = (a * 100 + 127) / 255;
        if (pct >= 100) WCat(out, L"1");
        else if (pct <= 0) WCat(out, L"0");
        else { WCat(out, L"0."); if (pct < 10) WCat(out, L"0"); WAppendInt(out, pct); }
        WCat(out, L")");
    } else {
        out[0]=L'#'; out[1]=hx[r>>4]; out[2]=hx[r&15]; out[3]=hx[g>>4]; out[4]=hx[g&15]; out[5]=hx[b>>4]; out[6]=hx[b&15]; out[7]=0;
    }
}

static void ApplyCanvasColorPickerToDoc() {
    if (!g_edCpOpen || g_edCpDocPos < 0 || g_edCpDocPos + g_edCpDocLen > g_docLen) return;
    uint8_t r, g, b; HsvToRgb(g_edCpHue, g_edCpSat, g_edCpVal, &r, &g, &b);
    wchar_t rep[48] = {0};
    FormatColorLiteral(rep, g_edCpFmt, r, g, b, (uint8_t)g_edCpAlpha);
    int32_t rlen = WLen(rep);
    DocReplaceRange(g_edCpDocPos, g_edCpDocPos + g_edCpDocLen, rep, rlen, false);
    g_edCpDocLen = rlen;
    g_docCaret = g_edCpDocPos + rlen;
    g_docSelAnchor = g_docCaret;
}

static void UpdateCanvasColorPickerDrag(int32_t mx, int32_t my) {
    if (g_edCpDrag == 1 && g_edCpSV.right > g_edCpSV.left && g_edCpSV.bottom > g_edCpSV.top) {
        int32_t ss = ((mx - g_edCpSV.left) * 100) / (g_edCpSV.right - g_edCpSV.left);
        int32_t vv = 100 - (((my - g_edCpSV.top) * 100) / (g_edCpSV.bottom - g_edCpSV.top));
        if (ss < 0) ss = 0; if (ss > 100) ss = 100;
        if (vv < 0) vv = 0; if (vv > 100) vv = 100;
        g_edCpSat = ss; g_edCpVal = vv;
        ApplyCanvasColorPickerToDoc();
    } else if (g_edCpDrag == 2 && g_edCpHueR.bottom > g_edCpHueR.top) {
        int32_t hh = ((my - g_edCpHueR.top) * 359) / (g_edCpHueR.bottom - g_edCpHueR.top);
        if (hh < 0) hh = 0; if (hh > 359) hh = 359;
        g_edCpHue = hh;
        ApplyCanvasColorPickerToDoc();
    } else if (g_edCpDrag == 3 && g_edCpAlphaR.right > g_edCpAlphaR.left) {
        int32_t aa = ((mx - g_edCpAlphaR.left) * 255) / (g_edCpAlphaR.right - g_edCpAlphaR.left);
        if (aa < 0) aa = 0; if (aa > 255) aa = 255;
        g_edCpAlpha = aa;
        ApplyCanvasColorPickerToDoc();
    }
}

struct RowMeasureCtx {
    const wchar_t* rowStart;
    int32_t rowLen;
    int32_t targetCol;
    int32_t resultX;
    bool    found;
    int32_t viewportW;
};

static int32_t MeasureEmojiAdvance(HDC hdc, const wchar_t* s, int32_t elen, int32_t rowH) {
    InitColorEmojiEngine();
    if (g_d2dDcTarget && g_d2dBrush && g_dwriteFactory) {
        int32_t wantPx = (rowH * 68) / 100;
        if (wantPx < 13) wantPx = 13;
        if (wantPx > 34) wantPx = 34;
        return (wantPx * 130) / 100;
    }
    SelectObject(hdc, g_fontEmoji);
    SIZE sz = {S(18), rowH};
    GetTextExtentPoint32W(hdc, s, elen, &sz);
    return sz.cx;
}

static int32_t DrawMeasuredRunRaw(HDC hdc, int32_t bufW, int32_t bufH, HFONT font, COLORREF color,
                                  const wchar_t* s, int32_t len, int32_t x, int32_t y, int32_t rowH, int32_t maxRightX) {
    if (len <= 0 || x >= maxRightX) return 0;
    int32_t curX = x, i = 0;
    while (i < len && curX < maxRightX) {
        if (IsEmojiUnit(s[i])) {
            int32_t elen = GetEmojiClusterLen(s, len, i);
            // Skip isolated invisible variation selectors / ZWJ
            if (elen == 1 && (s[i] == 0xFE0F || s[i] == 0xFE0E || s[i] == 0x200D)) { i += elen; continue; }
            int32_t adv = (rowH * 88) / 100;
            if (!DrawColorEmojiRun(hdc, s + i, elen, curX, y, rowH, bufH, bufW, &adv)) {
                SelectObject(hdc, g_fontEmoji); SetTextColor(hdc, color);
                RECT rcE = { curX, y, maxRightX, y + rowH };
                DrawCrispTextW(hdc, s + i, elen, &rcE, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
                SIZE sz = {S(18), rowH}; GetTextExtentPoint32W(hdc, s + i, elen, &sz); adv = sz.cx;
            }
            curX += adv; i += elen; continue;
        }
        int32_t st = i;
        bool allSpace = true;
        while (i < len && !IsEmojiUnit(s[i])) {
            if (s[i] != L' ') allSpace = false;
            i++;
        }
        int32_t runLen = i - st;
        SelectObject(hdc, font);
        SIZE sz = {0, 0};
        GetTextExtentPoint32W(hdc, s + st, runLen, &sz);
        int32_t runW = sz.cx;
        if (!allSpace && curX + runW > 0 && curX < maxRightX) {
            SetTextColor(hdc, color);
            RECT rcR = { curX, y, maxRightX, y + rowH };
            DWORD rtlFl = HasRtlChars(s + st, runLen) ? 0x00020000U /* DT_RTLREADING */ : 0U;
            DrawCrispTextW(hdc, s + st, runLen, &rcR, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX | rtlFl);
        }
        curX += runW;
    }
    return curX - x;
}

static int32_t MeasureRunWidthRaw(HDC hdc, HFONT font, const wchar_t* s, int32_t len, int32_t rowH = 0) {
    if (len <= 0 || !hdc) return 0;
    if (rowH <= 0) rowH = g_lineH;
    int32_t total = 0, i = 0;
    while (i < len) {
        if (IsEmojiUnit(s[i])) {
            int32_t elen = GetEmojiClusterLen(s, len, i);
            if (elen == 1 && (s[i] == 0xFE0F || s[i] == 0xFE0E || s[i] == 0x200D)) { i += elen; continue; }
            total += MeasureEmojiAdvance(hdc, s + i, elen, rowH);
            i += elen;
            continue;
        }
        int32_t st = i;
        while (i < len && !IsEmojiUnit(s[i])) i++;
        SelectObject(hdc, font);
        SIZE sz = {0, 0};
        GetTextExtentPoint32W(hdc, s + st, i - st, &sz);
        total += sz.cx;
    }
    return total;
}

static int32_t MeasureRunWidth(HDC hdc, HFONT font, const wchar_t* s, int32_t len, int32_t rowH = 0) {
    if (len <= 0 || !hdc) return 0;
    if (g_numRowSwatches > 0 && g_docBuf && s >= g_docBuf && s < g_docBuf + g_docLen) {
        int32_t runPos = (int32_t)(s - g_docBuf), curOff = 0, total = 0;
        for (int32_t k = 0; k < g_numRowSwatches; k++) {
            int32_t sp = g_rowSwatches[k].docPos;
            if (sp >= runPos + curOff && sp < runPos + len) {
                int32_t seg = sp - (runPos + curOff);
                if (seg > 0) total += MeasureRunWidthRaw(hdc, font, s + curOff, seg, rowH);
                total += S(15);
                curOff += seg;
            }
        }
        if (curOff < len) total += MeasureRunWidthRaw(hdc, font, s + curOff, len - curOff, rowH);
        return total;
    }
    return MeasureRunWidthRaw(hdc, font, s, len, rowH);
}

// Exact pixel width measurement matching DrawMeasuredRun (single source of truth for drawing, caret, selection & hit-testing!)
static bool IsCppKeywordToken(const wchar_t* s, int32_t len, bool* isControl);
static int32_t DrawMeasuredRun(HDC hdc, int32_t bufW, int32_t bufH, HFONT font, COLORREF color,
                               const wchar_t* s, int32_t len, int32_t x, int32_t y, int32_t rowH, int32_t maxRightX,
                               RowMeasureCtx* mctx = NULL) {
    if (len <= 0) return 0;
    if (mctx) {
        if (mctx->found) return 0;
        if (s >= mctx->rowStart && s <= mctx->rowStart + mctx->rowLen) {
            int32_t runStartCol = (int32_t)(s - mctx->rowStart);
            int32_t runEndCol = runStartCol + len;
            if (mctx->targetCol <= runStartCol) {
                mctx->resultX = x;
                mctx->found = true;
                return 0;
            }
            if (mctx->targetCol < runEndCol) {
                int32_t prefW = MeasureRunWidth(hdc, font, s, mctx->targetCol - runStartCol, rowH);
                mctx->resultX = x + prefW;
                mctx->found = true;
                return prefW;
            }
        }
        return MeasureRunWidth(hdc, font, s, len, rowH);
    }
    if (x >= maxRightX) return 0;
    if (g_numRowSwatches > 0 && g_docBuf && s >= g_docBuf && s < g_docBuf + g_docLen) {
        int32_t runPos = (int32_t)(s - g_docBuf), curOff = 0, curX = x;
        bool isLight = g_isLightMode;
        for (int32_t k = 0; k < g_numRowSwatches; k++) {
            int32_t sp = g_rowSwatches[k].docPos;
            if (sp >= runPos + curOff && sp < runPos + len) {
                int32_t seg = sp - (runPos + curOff);
                if (seg > 0) curX += DrawMeasuredRunRaw(hdc, bufW, bufH, font, color, s + curOff, seg, curX, y, rowH, maxRightX);
                if (curX < maxRightX) DrawInlineColorSwatchBox(g_surfBuf, bufW, bufH, curX, y, rowH, g_rowSwatches[k], isLight);
                curX += S(15);
                curOff += seg;
            }
        }
        if (curOff < len) curX += DrawMeasuredRunRaw(hdc, bufW, bufH, font, color, s + curOff, len - curOff, curX, y, rowH, maxRightX);
        return curX - x;
    }
    return DrawMeasuredRunRaw(hdc, bufW, bufH, font, color, s, len, x, y, rowH, maxRightX);
}

static void DrawSyntaxVisualRow(HDC hdc, uint32_t* surf, int32_t w, int32_t h,
                                const VisualRow& vr, const LineInfo& li,
                                int32_t baseX, int32_t y, int32_t maxRightX, bool isEditingLine,
                                RowMeasureCtx* mctx = NULL);

static int32_t MeasureVisualRowCharX(HDC hdc, const VisualRow& vr, const LineInfo& li, int32_t localCol, bool isEditingLine, int32_t viewportW = 0) {
    if (!hdc) return 0;
    if (localCol < 0) localCol = 0;
    if (localCol > vr.charLen) localCol = vr.charLen;
    int32_t savedSwatches = g_numRowSwatches;
    FindRowColorSwatches(vr.charStart, vr.charLen);
    RowMeasureCtx mctx;
    mctx.rowStart  = g_docBuf + vr.charStart;
    mctx.rowLen    = vr.charLen;
    mctx.targetCol = localCol;
    mctx.resultX   = 0;
    mctx.found     = false;
    mctx.viewportW = (viewportW > 0) ? viewportW : S(800);
    DrawSyntaxVisualRow(hdc, NULL, 0, 0, vr, li, 0, 0, 0x3FFFFFFF, isEditingLine, &mctx);
    g_numRowSwatches = savedSwatches;
    return mctx.resultX;
}

static bool IsCppKeywordToken(const wchar_t* s, int32_t len, bool* isControl) {
    static const wchar_t* ctrl[] = { L"if", L"else", L"for", L"while", L"do", L"switch", L"case", L"default", L"break", L"continue", L"return", L"try", L"catch", L"throw", L"new", L"delete" };
    static const wchar_t* kw[] = {
        L"int", L"long", L"short", L"char", L"void", L"bool", L"float", L"double", L"unsigned", L"signed", L"const", L"constexpr", L"static",
        L"extern", L"inline", L"virtual", L"override", L"class", L"struct", L"enum", L"union", L"namespace", L"using", L"template", L"typename",
        L"public", L"private", L"protected", L"auto", L"sizeof", L"nullptr", L"true", L"false", L"this", L"wchar_t", L"uint8_t", L"uint16_t",
        L"uint32_t", L"uint64_t", L"int32_t", L"int64_t", L"size_t", L"HWND", L"HDC", L"DWORD", L"UINT", L"BOOL", L"LRESULT", L"WPARAM", L"LPARAM",
        L"HANDLE", L"HINSTANCE", L"HMODULE", L"RECT", L"POINT", L"COLORREF", L"HRESULT"
    };
    for (size_t i = 0; i < sizeof(ctrl)/sizeof(ctrl[0]); i++) if (WLen(ctrl[i]) == len && WStartsWith(s, len, ctrl[i])) { *isControl = true; return true; }
    for (size_t i = 0; i < sizeof(kw)/sizeof(kw[0]); i++) if (WLen(kw[i]) == len && WStartsWith(s, len, kw[i])) { *isControl = false; return true; }
    return false;
}

static bool IsMdWordBoundaryChar(wchar_t c) {
    return !((c >= L'a' && c <= L'z') || (c >= L'A' && c <= L'Z') || (c >= L'0' && c <= L'9'));
}

static bool MatchHtmlTagI(const wchar_t* s, int32_t n, int32_t pos, const wchar_t* tag, int32_t* outAfterOpen) {
    int32_t tlen = WLen(tag);
    if (pos + 2 + tlen > n || s[pos] != L'<') return false;
    for (int32_t k = 0; k < tlen; k++) {
        wchar_t a = s[pos + 1 + k], b = tag[k];
        if (a >= L'A' && a <= L'Z') a += 32;
        if (b >= L'A' && b <= L'Z') b += 32;
        if (a != b) return false;
    }
    int32_t p = pos + 1 + tlen;
    if (p < n && s[p] != L'>' && s[p] != L' ' && s[p] != L'/') return false;
    while (p < n && s[p] != L'>') p++;
    if (p >= n) return false;
    *outAfterOpen = p + 1;
    return true;
}

static int32_t FindHtmlCloseTagI(const wchar_t* s, int32_t n, int32_t start, const wchar_t* tag) {
    int32_t tlen = WLen(tag);
    for (int32_t p = start; p + tlen + 2 < n; p++) {
        if (s[p] == L'<' && s[p + 1] == L'/') {
            bool ok = true;
            for (int32_t k = 0; k < tlen; k++) {
                wchar_t a = s[p + 2 + k], b = tag[k];
                if (a >= L'A' && a <= L'Z') a += 32;
                if (b >= L'A' && b <= L'Z') b += 32;
                if (a != b) { ok = false; break; }
            }
            if (ok && p + 2 + tlen < n && s[p + 2 + tlen] == L'>') return p;
        }
    }
    return -1;
}

static int32_t DrawMarkdownInlineSpans(HDC hdc, uint32_t* surf, int32_t w, int32_t h,
                                       const wchar_t* s, int32_t n, int32_t baseX, int32_t y, int32_t rowH,
                                       int32_t maxRightX, HFONT baseFont, HFONT boldFont, HFONT italicFont,
                                       COLORREF baseClr, bool isEditingLine, bool carryBold = false, bool carryItalic = false,
                                       RowMeasureCtx* mctx = NULL) {
    bool isLight = IsLightThemeActive();
    COLORREF clrLink   = isLight ? RGB(6, 82, 186)   : RGB(96, 176, 255);
    COLORREF clrBold   = isLight ? RGB(14, 18, 26)   : RGB(255, 255, 255);
    COLORREF clrStrike = isLight ? RGB(76, 84, 98)   : RGB(156, 164, 178);
    COLORREF clrItalic = isLight ? RGB(28, 34, 44)   : RGB(232, 238, 245);
    COLORREF clrCodeTx = isLight ? RGB(24, 28, 36)   : RGB(232, 238, 245);
    uint32_t clrCodeBg = isLight ? MakePremulARGB(0x22, 135, 146, 160) : MakePremulARGB(0x46, 110, 118, 129);
    uint32_t clrKbdBg  = isLight ? MakePremulARGB(0x1E, 175, 184, 193) : MakePremulARGB(0x36, 110, 118, 129);
    uint32_t clrKbdBdr = isLight ? MakePremulARGB(0x55, 140, 149, 159) : MakePremulARGB(0x60, 160, 170, 185);
    uint32_t clrLinkUl = isLight ? MakePremulARGB(0x90, 9, 105, 218)   : MakePremulARGB(0x90, 88, 166, 255);
    HFONT biFont = g_fontMdBoldItalic ? g_fontMdBoldItalic : boldFont;
    int32_t imgMaxRightX = mctx ? mctx->viewportW : maxRightX;

    if (carryBold && carryItalic) { baseFont = biFont; baseClr = clrBold; }
    else if (carryBold)           { baseFont = boldFont; baseClr = clrBold; }
    else if (carryItalic)         { baseFont = italicFont; baseClr = clrItalic; }

    int32_t curX = baseX, i = 0;
    while (i < n && (mctx ? !mctx->found : (curX < maxRightX))) {
        // 0. Backslash escape (\*, \_, \`, \[, \\, etc.) in visual mode
        if (!isEditingLine && s[i] == L'\\' && i + 1 < n && (s[i + 1] == L'*' || s[i + 1] == L'_' || s[i + 1] == L'`' || s[i + 1] == L'~' || s[i + 1] == L'[' || s[i + 1] == L']' || s[i + 1] == L'\\' || s[i + 1] == L'#')) {
            curX += DrawMeasuredRun(hdc, w, h, baseFont, baseClr, s + i + 1, 1, curX, y, rowH, maxRightX, mctx);
            i += 2; continue;
        }

        // 1. Linked image badge: [![alt](img_url)](link_url)
        if (s[i] == L'[' && i + 2 < n && s[i + 1] == L'!' && s[i + 2] == L'[') {
            int32_t cb1 = i + 3; while (cb1 < n && s[cb1] != L']') cb1++;
            if (cb1 + 1 < n && s[cb1 + 1] == L'(') {
                int32_t cp1 = cb1 + 2; while (cp1 < n && s[cp1] != L')') cp1++;
                if (cp1 + 2 < n && s[cp1 + 1] == L']' && s[cp1 + 2] == L'(') {
                    int32_t cp2 = cp1 + 3; while (cp2 < n && s[cp2] != L')') cp2++;
                    if (cp2 < n && !isEditingLine) {
                        MdImageEntry* ent = RequestMarkdownImage(s + cb1 + 2, cp1 - (cb1 + 2));
                        if (ent && ent->state == 2 && ent->pixels && ent->width > 0 && ent->height > 0) {
                            int32_t maxW = imgMaxRightX - curX - S(6); if (maxW < S(16)) maxW = S(16);
                            int32_t maxH = rowH - S(8); if (maxH < S(16)) maxH = S(16);
                            int32_t dispW = S(ent->width), dispH = S(ent->height);
                            if (dispW > maxW) { dispH = (int32_t)((int64_t)dispH * maxW / dispW); dispW = maxW; }
                            if (dispH > maxH) { dispW = (int32_t)((int64_t)dispW * maxH / dispH); dispH = maxH; }
                            if (mctx) {
                                int32_t tokStart = (int32_t)((s + i) - mctx->rowStart);
                                int32_t tokEnd   = (int32_t)((s + cp2 + 1) - mctx->rowStart);
                                if (mctx->targetCol <= tokStart) { mctx->resultX = curX; mctx->found = true; return curX - baseX; }
                                curX += dispW + S(6);
                                if (mctx->targetCol < tokEnd) { mctx->resultX = curX; mctx->found = true; return curX - baseX; }
                            } else {
                                BlitScaledImageARGB(surf, w, h, ent->pixels, ent->width, ent->height, curX, y + (rowH - dispH) / 2, dispW, dispH, S(4));
                                curX += dispW + S(6);
                            }
                        } else {
                            int32_t altLen = cb1 - (i + 3);
                            curX += DrawMeasuredRun(hdc, w, h, baseFont, clrLink, s + i + 3, altLen, curX, y, rowH, maxRightX, mctx);
                        }
                        i = cp2 + 1; continue;
                    }
                }
            }
        }

        // 2. Standard Image: ![alt](src "title")
        if (s[i] == L'!' && i + 1 < n && s[i + 1] == L'[') {
            int32_t cb = i + 2; while (cb < n && s[cb] != L']') cb++;
            if (cb + 1 < n && s[cb + 1] == L'(') {
                int32_t cp = cb + 2, depth = 1;
                while (cp < n && depth > 0) {
                    if (s[cp] == L'(') depth++;
                    else if (s[cp] == L')') depth--;
                    if (depth > 0) cp++;
                }
                if (cp < n) {
                    if (isEditingLine) {
                        curX += DrawMeasuredRun(hdc, w, h, baseFont, clrLink, s + i, cp - i + 1, curX, y, rowH, maxRightX, mctx);
                    } else {
                        MdImageEntry* ent = RequestMarkdownImage(s + cb + 2, cp - (cb + 2));
                        if (ent && ent->state == 2 && ent->pixels && ent->width > 0 && ent->height > 0) {
                            int32_t maxW = imgMaxRightX - curX - S(8); if (maxW < S(16)) maxW = S(16);
                            int32_t maxH = rowH - S(8); if (maxH < S(18)) maxH = S(18);
                            int32_t dispW = S(ent->width), dispH = S(ent->height);
                            if (dispW > maxW) { dispH = (int32_t)((int64_t)dispH * maxW / dispW); dispW = maxW; }
                            if (dispH > maxH) { dispW = (int32_t)((int64_t)dispW * maxH / dispH); dispH = maxH; }
                            if (mctx) {
                                int32_t tokStart = (int32_t)((s + i) - mctx->rowStart);
                                int32_t tokEnd   = (int32_t)((s + cp + 1) - mctx->rowStart);
                                if (mctx->targetCol <= tokStart) { mctx->resultX = curX; mctx->found = true; return curX - baseX; }
                                curX += dispW + S(8);
                                if (mctx->targetCol < tokEnd) { mctx->resultX = curX; mctx->found = true; return curX - baseX; }
                            } else {
                                BlitScaledImageARGB(surf, w, h, ent->pixels, ent->width, ent->height, curX, y + (rowH - dispH) / 2, dispW, dispH, S(4));
                                curX += dispW + S(8);
                            }
                        } else {
                            int32_t altLen = cb - (i + 2);
                            int32_t adv = DrawMeasuredRun(hdc, w, h, baseFont, clrLink, s + i + 2, altLen, curX, y, rowH, maxRightX, mctx);
                            if (!mctx) {
                                int32_t ulY = y + (rowH + g_lineH) / 2 - S(2);
                                if (ulY > y + rowH - 2) ulY = y + rowH - 2;
                                FillRectARGB(surf, w, h, curX, ulY, curX + adv, ulY + 1, clrLinkUl);
                            }
                            curX += adv;
                        }
                    }
                    i = cp + 1; continue;
                }
            }
        }

        // 3. Link: [text](url "title") — supports nested **bold** / *italic* / `code` inside link text!
        if (s[i] == L'[') {
            int32_t cb = i + 1; while (cb < n && s[cb] != L']') cb++;
            if (cb + 1 < n && s[cb + 1] == L'(') {
                int32_t cp = cb + 2, depth = 1;
                while (cp < n && depth > 0) {
                    if (s[cp] == L'(') depth++;
                    else if (s[cp] == L')') depth--;
                    if (depth > 0) cp++;
                }
                if (cp < n) {
                    if (isEditingLine) curX += DrawMeasuredRun(hdc, w, h, baseFont, clrLink, s + i, cp - i + 1, curX, y, rowH, maxRightX, mctx);
                    else {
                        int32_t lblLen = cb - (i + 1);
                        int32_t adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s + i + 1, lblLen, curX, y, rowH, maxRightX, baseFont, boldFont, italicFont, clrLink, false, false, false, mctx);
                        if (!mctx) {
                            int32_t ulY = y + (rowH + g_lineH) / 2 - S(2);
                            if (ulY > y + rowH - 2) ulY = y + rowH - 2;
                            FillRectARGB(surf, w, h, curX, ulY, curX + adv, ulY + 1, clrLinkUl);
                        }
                        curX += adv;
                    }
                    i = cp + 1; continue;
                }
            }
        }

        // 4. Inline HTML tags used in GitHub Markdown (<b>, <strong>, <i>, <em>, <code>, <kbd>, <del>, <s>, <u>, <https://...>)
        if (!isEditingLine && s[i] == L'<') {
            // Autolink <https://...> or <http://...>
            if (WStartsWithI(s + i, n - i, L"<https://") || WStartsWithI(s + i, n - i, L"<http://")) {
                int32_t gt = i + 1; while (gt < n && s[gt] != L'>' && s[gt] != L' ') gt++;
                if (gt < n && s[gt] == L'>') {
                    int32_t adv = DrawMeasuredRun(hdc, w, h, baseFont, clrLink, s + i + 1, gt - (i + 1), curX, y, rowH, maxRightX, mctx);
                    if (!mctx) {
                        int32_t ulY = y + (rowH + g_lineH) / 2 - S(2);
                        if (ulY > y + rowH - 2) ulY = y + rowH - 2;
                        FillRectARGB(surf, w, h, curX, ulY, curX + adv, ulY + 1, clrLinkUl);
                    }
                    curX += adv; i = gt + 1; continue;
                }
            }
            int32_t afterOpen = 0;
            if (MatchHtmlTagI(s, n, i, L"strong", &afterOpen) || MatchHtmlTagI(s, n, i, L"b", &afterOpen)) {
                const wchar_t* tag = (s[i + 1] == L'b' || s[i + 1] == L'B') ? L"b" : L"strong";
                int32_t cl = FindHtmlCloseTagI(s, n, afterOpen, tag);
                if (cl >= afterOpen) {
                    curX += DrawMarkdownInlineSpans(hdc, surf, w, h, s + afterOpen, cl - afterOpen, curX, y, rowH, maxRightX, boldFont, boldFont, biFont, clrBold, false, false, false, mctx);
                    i = cl + WLen(tag) + 3; continue;
                }
            } else if (MatchHtmlTagI(s, n, i, L"em", &afterOpen) || MatchHtmlTagI(s, n, i, L"i", &afterOpen)) {
                const wchar_t* tag = (s[i + 1] == L'i' || s[i + 1] == L'I') ? L"i" : L"em";
                int32_t cl = FindHtmlCloseTagI(s, n, afterOpen, tag);
                if (cl >= afterOpen) {
                    curX += DrawMarkdownInlineSpans(hdc, surf, w, h, s + afterOpen, cl - afterOpen, curX, y, rowH, maxRightX, italicFont, biFont, italicFont, clrItalic, false, false, false, mctx);
                    i = cl + WLen(tag) + 3; continue;
                }
            } else if (MatchHtmlTagI(s, n, i, L"del", &afterOpen) || MatchHtmlTagI(s, n, i, L"s", &afterOpen)) {
                const wchar_t* tag = (s[i + 1] == L's' || s[i + 1] == L'S') ? L"s" : L"del";
                int32_t cl = FindHtmlCloseTagI(s, n, afterOpen, tag);
                if (cl >= afterOpen) {
                    curX += DrawMeasuredRun(hdc, w, h, g_fontMdStrike, clrStrike, s + afterOpen, cl - afterOpen, curX, y, rowH, maxRightX, mctx);
                    i = cl + WLen(tag) + 3; continue;
                }
            } else if (MatchHtmlTagI(s, n, i, L"u", &afterOpen)) {
                int32_t cl = FindHtmlCloseTagI(s, n, afterOpen, L"u");
                if (cl >= afterOpen) {
                    int32_t adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s + afterOpen, cl - afterOpen, curX, y, rowH, maxRightX, baseFont, boldFont, italicFont, baseClr, false, false, false, mctx);
                    if (!mctx) {
                        int32_t ulY = y + (rowH + g_lineH) / 2 - S(2);
                        if (ulY > y + rowH - 2) ulY = y + rowH - 2;
                        FillRectARGB(surf, w, h, curX, ulY, curX + adv, ulY + 1, isLight ? MakePremulARGB(0x90, 30, 34, 42) : MakePremulARGB(0x90, 230, 237, 243));
                    }
                    curX += adv; i = cl + 4; continue;
                }
            } else if (MatchHtmlTagI(s, n, i, L"code", &afterOpen) || MatchHtmlTagI(s, n, i, L"kbd", &afterOpen)) {
                bool isKbd = (s[i + 1] == L'k' || s[i + 1] == L'K');
                const wchar_t* tag = isKbd ? L"kbd" : L"code";
                int32_t cl = FindHtmlCloseTagI(s, n, afterOpen, tag);
                if (cl >= afterOpen) {
                    const wchar_t* cp = s + afterOpen; int32_t clen = cl - afterOpen;
                    if (mctx && mctx->targetCol <= (int32_t)((s + i) - mctx->rowStart)) {
                        mctx->resultX = curX; mctx->found = true; return curX - baseX;
                    }
                    if (!mctx) {
                        int32_t codeW = MeasureRunWidth(hdc, g_fontCode, cp, clen, rowH);
                        int32_t pillTop = y + (rowH - g_lineH) / 2 + S(2);
                        int32_t pillBot = y + (rowH + g_lineH) / 2 - S(2);
                        if (pillTop < y + 2) pillTop = y + 2;
                        if (pillBot > y + rowH - 2) pillBot = y + rowH - 2;
                        if (isKbd) DrawCardWithContourARGB(surf, w, h, curX, pillTop, curX + codeW + S(10), pillBot, S(4), clrKbdBg, clrKbdBdr);
                        else       FillRoundRectARGB(surf, w, h, curX, pillTop, curX + codeW + S(10), pillBot, S(4), clrCodeBg);
                    }
                    curX += S(5);
                    curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrCodeTx, cp, clen, curX, y, rowH, maxRightX, mctx);
                    if (mctx && mctx->found) return curX - baseX;
                    curX += S(5);
                    i = cl + WLen(tag) + 3; continue;
                }
            }
        }

        // 5. Bold + Italic (***text*** or ___text___)
        if ((s[i] == L'*' || s[i] == L'_') && i + 2 < n && s[i + 1] == s[i] && s[i + 2] == s[i]) {
            wchar_t d = s[i];
            if (d == L'*' || i == 0 || IsMdWordBoundaryChar(s[i - 1])) {
                int32_t cl = i + 3;
                while (cl + 2 < n && !(s[cl] == d && s[cl + 1] == d && s[cl + 2] == d)) cl++;
                if (cl + 2 < n) {
                    if (isEditingLine) curX += DrawMeasuredRun(hdc, w, h, biFont, clrBold, s + i, cl - i + 3, curX, y, rowH, maxRightX, mctx);
                    else               curX += DrawMarkdownInlineSpans(hdc, surf, w, h, s + i + 3, cl - (i + 3), curX, y, rowH, maxRightX, biFont, biFont, biFont, clrBold, false, false, false, mctx);
                    i = cl + 3; continue;
                }
            }
        }

        // 6. Bold (**text** or __text__) — supports nested links/code/italic AND wrapped rows!
        if ((s[i] == L'*' && i + 1 < n && s[i + 1] == L'*') || (s[i] == L'_' && i + 1 < n && s[i + 1] == L'_')) {
            wchar_t d = s[i];
            if (d == L'*' || i == 0 || IsMdWordBoundaryChar(s[i - 1])) {
                if (carryBold && !isEditingLine) {
                    // Closing a bold span that opened on an earlier wrapped visual row
                    carryBold = false;
                    baseFont = carryItalic ? italicFont : g_fontMdText;
                    baseClr = carryItalic ? clrItalic : (isLight ? RGB(30, 34, 42) : RGB(230, 237, 243));
                    i += 2; continue;
                }
                int32_t cl = i + 2;
                while (cl + 1 < n && !(s[cl] == d && s[cl + 1] == d)) cl++;
                if (cl + 1 < n) {
                    if (isEditingLine) {
                        curX += DrawMeasuredRun(hdc, w, h, boldFont, clrBold, s + i, cl - i + 2, curX, y, rowH, maxRightX, mctx);
                    } else {
                        curX += DrawMarkdownInlineSpans(hdc, surf, w, h, s + i + 2, cl - (i + 2), curX, y, rowH, maxRightX, boldFont, boldFont, biFont, clrBold, false, false, false, mctx);
                    }
                    i = cl + 2; continue;
                } else if (!isEditingLine && i + 2 < n && s[i + 2] != L' ') {
                    // Bold span wraps onto the next visual row: render remainder of this row in bold!
                    curX += DrawMarkdownInlineSpans(hdc, surf, w, h, s + i + 2, n - (i + 2), curX, y, rowH, maxRightX, boldFont, boldFont, biFont, clrBold, false, false, false, mctx);
                    i = n; continue;
                }
            }
        }

        // 7. Strikethrough: ~~text~~
        if (s[i] == L'~' && i + 1 < n && s[i + 1] == L'~') {
            int32_t cl = i + 2; while (cl + 1 < n && !(s[cl] == L'~' && s[cl + 1] == L'~')) cl++;
            if (cl + 1 < n) {
                curX += DrawMeasuredRun(hdc, w, h, g_fontMdStrike, clrStrike, isEditingLine ? (s + i) : (s + i + 2), isEditingLine ? (cl - i + 2) : (cl - (i + 2)), curX, y, rowH, maxRightX, mctx);
                i = cl + 2; continue;
            }
        }

        // 8. Inline Code: `code` (supports ``double backtick`` too!)
        if (s[i] == L'`') {
            int32_t ticks = 1;
            while (i + ticks < n && s[i + ticks] == L'`') ticks++;
            int32_t cl = i + ticks;
            bool found = false;
            while (cl + ticks <= n) {
                bool match = true;
                for (int32_t k = 0; k < ticks; k++) if (s[cl + k] != L'`') { match = false; break; }
                if (match) { found = true; break; }
                cl++;
            }
            if (found) {
                const wchar_t* cp = isEditingLine ? (s + i) : (s + i + ticks);
                int32_t clen = isEditingLine ? (cl - i + ticks) : (cl - (i + ticks));
                if (mctx && mctx->targetCol <= (int32_t)((s + i) - mctx->rowStart)) {
                    mctx->resultX = curX; mctx->found = true; return curX - baseX;
                }
                if (!mctx) {
                    int32_t codeW = MeasureRunWidth(hdc, g_fontCode, cp, clen, rowH);
                    int32_t pillTop = y + (rowH - g_lineH) / 2 + S(2);
                    int32_t pillBot = y + (rowH + g_lineH) / 2 - S(2);
                    if (pillTop < y + 2) pillTop = y + 2;
                    if (pillBot > y + rowH - 2) pillBot = y + rowH - 2;
                    FillRoundRectARGB(surf, w, h, curX, pillTop, curX + codeW + S(10), pillBot, S(4), clrCodeBg);
                }
                curX += S(5);
                curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrCodeTx, cp, clen, curX, y, rowH, maxRightX, mctx);
                if (mctx && mctx->found) return curX - baseX;
                curX += S(5);
                i = cl + ticks; continue;
            }
        }

        // 9. Italic (*text* or _text_) — GFM-compliant (never triggers on snake_case_identifiers!)
        if ((s[i] == L'*' || s[i] == L'_') && i + 1 < n && s[i + 1] != L' ') {
            wchar_t d = s[i];
            if (d == L'*' || i == 0 || IsMdWordBoundaryChar(s[i - 1])) {
                if (carryItalic && !isEditingLine) {
                    carryItalic = false;
                    baseFont = carryBold ? boldFont : g_fontMdText;
                    baseClr = carryBold ? clrBold : (isLight ? RGB(30, 34, 42) : RGB(230, 237, 243));
                    i++; continue;
                }
                int32_t cl = i + 1;
                while (cl < n) {
                    if (s[cl] == d && (d == L'*' || cl + 1 >= n || IsMdWordBoundaryChar(s[cl + 1]))) break;
                    cl++;
                }
                if (cl < n && cl > i + 1) {
                    if (isEditingLine) curX += DrawMeasuredRun(hdc, w, h, italicFont, clrItalic, s + i, cl - i + 1, curX, y, rowH, maxRightX, mctx);
                    else               curX += DrawMarkdownInlineSpans(hdc, surf, w, h, s + i + 1, cl - (i + 1), curX, y, rowH, maxRightX, italicFont, biFont, italicFont, clrItalic, false, false, false, mctx);
                    i = cl + 1; continue;
                }
            }
        }

        // 10. Bare URL autolink (https://... or http://...)
        if (!isEditingLine && (WStartsWithI(s + i, n - i, L"https://") || WStartsWithI(s + i, n - i, L"http://"))) {
            int32_t ue = i;
            while (ue < n && s[ue] != L' ' && s[ue] != L'\t' && s[ue] != L')' && s[ue] != L'>' && s[ue] != L'"') ue++;
            while (ue > i && (s[ue - 1] == L'.' || s[ue - 1] == L',' || s[ue - 1] == L';')) ue--;
            int32_t adv = DrawMeasuredRun(hdc, w, h, baseFont, clrLink, s + i, ue - i, curX, y, rowH, maxRightX, mctx);
            if (!mctx) {
                int32_t ulY = y + (rowH + g_lineH) / 2 - S(2);
                if (ulY > y + rowH - 2) ulY = y + rowH - 2;
                FillRectARGB(surf, w, h, curX, ulY, curX + adv, ulY + 1, clrLinkUl);
            }
            curX += adv; i = ue; continue;
        }

        int32_t st = i++;
        while (i < n && s[i] != L'*' && s[i] != L'_' && s[i] != L'`' && s[i] != L'~' && s[i] != L'[' && s[i] != L'<' && s[i] != L'\\'
               && !(s[i] == L'!' && i + 1 < n && s[i + 1] == L'[')
               && !(s[i] == L'h' && (WStartsWithI(s + i, n - i, L"https://") || WStartsWithI(s + i, n - i, L"http://")))) i++;
        curX += DrawMeasuredRun(hdc, w, h, baseFont, baseClr, s + st, i - st, curX, y, rowH, maxRightX, mctx);
    }
    return curX - baseX;
}

// GitHub-accurate Table Cell Renderer (centers header labels, centers aspect-ratio images, and wraps multi-line text without splitting Markdown tokens!)
static void DrawWrappedTableCell(HDC hdc, uint32_t* surf, int32_t w, int32_t h,
                                 const wchar_t* cellStr, int32_t cellLen,
                                 int32_t cellX, int32_t cellY, int32_t colW, int32_t rowH, bool isHeader) {
    if (cellLen <= 0) return;

    bool isLight = IsLightThemeActive();
    COLORREF cellTextClr = isLight ? RGB(30, 34, 42) : RGB(230, 237, 243);
    // 1. If cell is a Table Header, center the bold label inside the column
    if (isHeader) {
        SelectObject(hdc, g_fontMdBold);
        SetTextColor(hdc, isLight ? RGB(20, 24, 32) : RGB(240, 246, 252));
        RECT rcHdr = { cellX + S(6), cellY, cellX + colW - S(6), cellY + rowH };
        DrawCrispTextW(hdc, cellStr, cellLen, &rcHdr, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX | DT_END_ELLIPSIS);
        return;
    }

    // 2. If cell contains an image (![alt](url) or [![alt](img)](link) or <img src="...">), render it at true aspect ratio centered in the cell!
    wchar_t imgSrc[512] = {0}; int32_t imgSrcLen = 0;
    if (ExtractLineImageSrc(cellStr, cellLen, imgSrc, &imgSrcLen)) {
        MdImageEntry* ent = RequestMarkdownImage(imgSrc, imgSrcLen);
        if (ent && ent->state == 2 && ent->pixels && ent->width > 0 && ent->height > 0) {
            int32_t maxW = colW - S(16); if (maxW < S(24)) maxW = S(24);
            int32_t maxH = rowH - S(12); if (maxH < S(20)) maxH = S(20);
            int32_t dispW = S(ent->width), dispH = S(ent->height);
            if (dispW > maxW) { dispH = (int32_t)((int64_t)dispH * maxW / dispW); dispW = maxW; }
            if (dispH > maxH) { dispW = (int32_t)((int64_t)dispW * maxH / dispH); dispH = maxH; }
            int32_t ix = cellX + (colW - dispW) / 2;
            int32_t iy = cellY + (rowH - dispH) / 2;
            BlitScaledImageARGB(surf, w, h, ent->pixels, ent->width, ent->height, ix, iy, dispW, dispH, S(4));
            return;
        }
        // If image is still loading or URL points to a folder link (e.g. OS27 GoldenGate /tree/main/), render clean link label without splitting URL!
        DrawMarkdownInlineSpans(hdc, surf, w, h, cellStr, cellLen, cellX + S(10), cellY, rowH, cellX + colW - S(8),
                                g_fontMdText, g_fontMdBold, g_fontMdItalic, cellTextClr, false);
        return;
    }

    int32_t cw = (g_charW > 0) ? g_charW : S(9);
    int32_t maxCharsPerLine = (colW - S(18)) / cw;
    if (maxCharsPerLine < 8) maxCharsPerLine = 8;

    int32_t visChars = MeasureMarkdownVisibleChars(cellStr, cellLen);
    if (visChars <= maxCharsPerLine) {
        DrawMarkdownInlineSpans(hdc, surf, w, h, cellStr, cellLen, cellX + S(10), cellY, rowH, cellX + colW - S(8),
                                g_fontMdText, g_fontMdBold, g_fontMdItalic, cellTextClr, false);
        return;
    }

    // Multi-line wrap inside the table cell (never split inside ![...](...), [...](...), or `...`)
    int32_t pos = 0, subY = cellY + S(4);
    while (pos < cellLen && subY + g_lineH - S(4) <= cellY + rowH) {
        int32_t chunk = 0, visCount = 0;
        while (pos + chunk < cellLen && visCount < maxCharsPerLine) {
            wchar_t ch = cellStr[pos + chunk];
            if ((ch == L'!' && pos + chunk + 1 < cellLen && cellStr[pos + chunk + 1] == L'[') || ch == L'[') {
                int32_t lb = (ch == L'!') ? (pos + chunk + 1) : (pos + chunk);
                int32_t cb = lb + 1;
                while (cb < cellLen && cellStr[cb] != L']') cb++;
                if (cb + 1 < cellLen && cellStr[cb + 1] == L'(') {
                    int32_t cp = cb + 2, depth = 1;
                    while (cp < cellLen && depth > 0) {
                        if (cellStr[cp] == L'(') depth++;
                        else if (cellStr[cp] == L')') depth--;
                        if (depth > 0) cp++;
                    }
                    if (cp < cellLen) {
                        visCount += (cb - (lb + 1));
                        chunk = (cp + 1) - pos;
                        continue;
                    }
                }
            } else if (ch == L'`') {
                int32_t cl = pos + chunk + 1;
                while (cl < cellLen && cellStr[cl] != L'`') cl++;
                if (cl < cellLen) {
                    int32_t codeVis = cl - (pos + chunk + 1) + 2;
                    if (visCount > 0 && visCount + codeVis > maxCharsPerLine) break;
                    visCount += codeVis;
                    chunk = (cl + 1) - pos;
                    continue;
                }
            }
            chunk++; visCount++;
        }
        if (chunk <= 0) chunk = cellLen - pos;
        DrawMarkdownInlineSpans(hdc, surf, w, h, cellStr + pos, chunk, cellX + S(10), subY, g_lineH, cellX + colW - S(8),
                                g_fontMdText, g_fontMdBold, g_fontMdItalic, cellTextClr, false);
        pos += chunk;
        while (pos < cellLen && cellStr[pos] == L' ') pos++;
        subY += g_lineH;
    }
}

static void DrawSyntaxVisualRow(HDC hdc, uint32_t* surf, int32_t w, int32_t h,
                                const VisualRow& vr, const LineInfo& li,
                                int32_t baseX, int32_t y, int32_t maxRightX, bool isEditingLine,
                                RowMeasureCtx* mctx) {
    const wchar_t* s = g_docBuf + vr.charStart; int32_t n = vr.charLen;
    if (n <= 0) { if (mctx && !mctx->found) { mctx->resultX = baseX; mctx->found = true; } return; }
    int32_t rowH = (isEditingLine && vr.rowH > g_lineH + S(6)) ? g_lineH : vr.rowH;
    bool isLight = IsLightThemeActive();
    auto finishMeasure = [&](int32_t finalX) {
        if (mctx && !mctx->found) { mctx->resultX = finalX; mctx->found = true; }
    };

    COLORREF clrText   = isLight ? RGB(20, 24, 32)    : RGB(240, 244, 250);
    COLORREF clrHead   = isLight ? RGB(12, 16, 24)    : RGB(255, 255, 255);
    COLORREF clrQuote  = isLight ? RGB(54, 64, 80)    : RGB(205, 212, 224);
    COLORREF clrComm   = isLight ? RGB(12, 102, 42)   : RGB(115, 178, 92);
    COLORREF clrStr    = isLight ? RGB(152, 22, 22)   : RGB(218, 152, 124);
    COLORREF clrNum    = isLight ? RGB(6, 106, 70)    : RGB(181, 212, 166);
    COLORREF clrKey    = isLight ? RGB(6, 68, 148)    : RGB(156, 220, 254);
    COLORREF clrKw     = isLight ? RGB(0, 62, 184)    : RGB(92, 168, 232);
    COLORREF clrCtrl   = isLight ? RGB(132, 18, 172)  : RGB(208, 142, 204);
    COLORREF clrFunc   = isLight ? RGB(112, 72, 14)   : RGB(228, 224, 168);
    COLORREF clrPunct  = isLight ? RGB(56, 64, 78)    : RGB(205, 212, 224);

    if (g_docMode == MODE_MARKDOWN && g_mdVisual) {
        if (li.inFence) {
            if (!mctx) {
                FillRectARGB(surf, w, h, baseX - S(6), y, maxRightX, y + rowH,
                             isLight ? MakePremulARGB(0x14, 100, 110, 125) : MakePremulARGB(0x16, 110, 118, 129));
            }
            int32_t adv = DrawMeasuredRun(hdc, w, h, g_fontCode, clrText, s, n, baseX, y, rowH, maxRightX, mctx);
            finishMeasure(baseX + adv);
            return;
        }
        if (li.mdDetailsType == 2) {
            // Find owning <details> line (previous line if <details>, else this line)
            int32_t ownerLn = (vr.lineIdx > 0 && g_lines[vr.lineIdx - 1].mdDetailsType == 1) ? (vr.lineIdx - 1) : vr.lineIdx;
            bool collapsed = IsDetailsCollapsed(ownerLn);
            if (!mctx) {
                uint32_t pillFill   = isLight ? MakePremulARGB(0x14, 0, 0, 0) : MakePremulARGB(0x16, 255, 255, 255);
                uint32_t pillBorder = isLight ? MakePremulARGB(0x22, 0, 0, 0) : MakePremulARGB(0x24, 255, 255, 255);
                DrawCardWithContourARGB(surf, w, h, baseX, y + S(2), maxRightX - S(16), y + rowH - S(2), S(6), pillFill, pillBorder);

                SelectObject(hdc, g_fontIconSmall);
                SetTextColor(hdc, isLight ? RGB(0, 95, 184) : RGB(96, 205, 255));
                RECT rcChev = { baseX + S(6), y + S(2), baseX + S(26), y + rowH - S(2) };
                DrawCrispTextW(hdc, collapsed ? L"\xE76C" : L"\xE70D", -1, &rcChev, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            }
            int32_t startX = baseX + S(30);
            int32_t adv = 0;
            if (!isEditingLine) {
                int32_t ts = 0, te = n;
                int32_t pOpen = FindSubstrI(s, n, L"<summary");
                if (pOpen >= 0) {
                    int32_t gt = pOpen; while (gt < n && s[gt] != L'>') gt++;
                    if (gt < n) ts = gt + 1;
                }
                int32_t pClose = FindSubstrI(s, n, L"</summary");
                if (pClose >= ts) te = pClose;
                while (ts < te && s[ts] == L' ') ts++;
                while (te > ts && s[te - 1] == L' ') te--;
                if (te > ts) {
                    adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s + ts, te - ts, startX, y, rowH, maxRightX - S(24), g_fontUISemi, g_fontUISemi, g_fontMdItalic, clrHead, false, false, false, mctx);
                } else {
                    adv = DrawMeasuredRun(hdc, w, h, g_fontUISemi, clrHead, L"Details", 7, startX, y, rowH, maxRightX - S(24), mctx);
                }
            } else {
                adv = DrawMeasuredRun(hdc, w, h, g_fontCode, clrText, s, n, startX, y, rowH, maxRightX - S(24), mctx);
            }
            finishMeasure(startX + adv);
            return;
        }
        if (li.isRule && !isEditingLine) {
            if (!mctx) {
                int32_t ry = y + rowH / 2;
                FillRectARGB(surf, w, h, baseX, ry, maxRightX - S(16), ry + S(2),
                             isLight ? MakePremulARGB(0x28, 0, 0, 0) : MakePremulARGB(0x30, 255, 255, 255));
            }
            finishMeasure(baseX);
            return;
        }
        if (li.isTableSep && !isEditingLine) { finishMeasure(baseX); return; }
        if (li.isTableRow && !isEditingLine) {
            int32_t colWidths[12] = {0};
            int32_t numCols = 1;
            int32_t effMaxR = mctx ? (baseX + mctx->viewportW) : maxRightX;
            int32_t availTableW = effMaxR - baseX - S(8);
            if (availTableW < S(120)) availTableW = S(120);
            ComputeTableBlockColumns(vr.lineIdx, availTableW, colWidths, &numCols);

            int32_t sumW = 0;
            for (int32_t c = 0; c < numCols; c++) sumW += colWidths[c];
            if (sumW > availTableW && sumW > 0) {
                for (int32_t c = 0; c < numCols; c++) {
                    colWidths[c] = (colWidths[c] * availTableW) / sumW;
                    if (colWidths[c] < S(36)) colWidths[c] = S(36);
                }
            }
            int32_t tableRight = baseX;
            for (int32_t c = 0; c < numCols; c++) tableRight += colWidths[c];
            if (tableRight > effMaxR - S(4)) tableRight = effMaxR - S(4);

            if (mctx) {
                int32_t cellX = baseX, c = 0;
                int32_t p = (n > 0 && s[0] == L'|') ? 1 : 0;
                if (mctx->targetCol <= p) { finishMeasure(baseX); return; }
                while (c < numCols) {
                    int32_t colW = colWidths[c];
                    int32_t np = p; while (np < n && s[np] != L'|') np++;
                    if (mctx->targetCol <= np) {
                        int32_t span = np - p;
                        int32_t frac = (span > 0) ? ((colW * (mctx->targetCol - p)) / span) : 0;
                        finishMeasure(cellX + frac);
                        return;
                    }
                    cellX += colW;
                    p = (np < n) ? (np + 1) : n;
                    c++;
                }
                finishMeasure(tableRight);
                return;
            }

            bool isHeader = (vr.lineIdx + 1 < g_lineCount && g_lines[vr.lineIdx + 1].isTableSep);
            if (isHeader) {
                FillRectARGB(surf, w, h, baseX, y, tableRight, y + rowH,
                             isLight ? MakePremulARGB(0x16, 0, 0, 0) : MakePremulARGB(0x20, 255, 255, 255));
            } else if ((vr.lineIdx & 1) == 0) {
                FillRectARGB(surf, w, h, baseX, y, tableRight, y + rowH,
                             isLight ? MakePremulARGB(0x08, 0, 0, 0) : MakePremulARGB(0x0B, 255, 255, 255));
            }
            uint32_t gridClr = isLight ? MakePremulARGB(0x28, 0, 0, 0) : MakePremulARGB(0x32, 255, 255, 255);
            FillRectARGB(surf, w, h, baseX, y, tableRight, y + 1, gridClr);
            FillRectARGB(surf, w, h, baseX, y + rowH - 1, tableRight, y + rowH, gridClr);
            FillRectARGB(surf, w, h, baseX, y, baseX + 1, y + rowH, gridClr);

            int32_t cellX = baseX, c = 0;
            int32_t p = (n > 0 && s[0] == L'|') ? 1 : 0;
            while (c < numCols && cellX < maxRightX) {
                int32_t colW = colWidths[c];
                int32_t np = p; while (np < n && s[np] != L'|') np++;
                int32_t cs = p, ce = np;
                while (cs < ce && s[cs] == L' ') cs++;
                while (ce > cs && s[ce - 1] == L' ') ce--;
                if (ce > cs) {
                    DrawWrappedTableCell(hdc, surf, w, h, s + cs, ce - cs, cellX, y, colW, rowH, isHeader);
                }
                FillRectARGB(surf, w, h, cellX + colW, y, cellX + colW + 1, y + rowH, gridClr);
                cellX += colW;
                p = (np < n) ? (np + 1) : n;
                c++;
            }
            return;
        }
        // Compute carried **bold** / *italic* state for wrapped continuation rows of the same logical line!
        bool carryBold = false, carryItalic = false;
        if (vr.isContinuation && !isEditingLine && vr.charStart > li.start) {
            const wchar_t* ls = g_docBuf + li.start;
            int32_t prefixLen = vr.charStart - li.start;
            bool inCd = false;
            for (int32_t pi = 0; pi < prefixLen; pi++) {
                if (ls[pi] == L'`') { inCd = !inCd; continue; }
                if (inCd) continue;
                if (pi + 1 < prefixLen && ((ls[pi] == L'*' && ls[pi + 1] == L'*') || (ls[pi] == L'_' && ls[pi + 1] == L'_'))) {
                    carryBold = !carryBold; pi++; continue;
                }
                if (ls[pi] == L'*') carryItalic = !carryItalic;
            }
        }
        if (li.mdHeading > 0) {
            HFONT hf = (li.mdHeading == 1) ? g_fontMdH1 : (li.mdHeading == 2) ? g_fontMdH2 : (li.mdHeading == 3) ? g_fontMdH3 : g_fontMdH4;
            int32_t skip = 0;
            if (!isEditingLine && !vr.isContinuation) {
                while (skip < n && (s[skip] == L' ' || s[skip] == 0xFEFF)) skip++;
                while (skip < n && s[skip] == L'#') skip++;
                while (skip < n && s[skip] == L' ') skip++;
            }
            int32_t adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s + skip, n - skip, baseX, y, rowH, maxRightX, hf, hf, hf, clrHead, isEditingLine, carryBold, carryItalic, mctx);
            if (!mctx && (li.mdHeading == 1 || li.mdHeading == 2) && !isEditingLine && (vr.charStart + vr.charLen >= li.start + li.len)) {
                FillRectARGB(surf, w, h, baseX, y + rowH - S(3), maxRightX - S(24), y + rowH - S(2),
                             isLight ? MakePremulARGB(0x22, 0, 0, 0) : MakePremulARGB(0x26, 255, 255, 255));
            }
            finishMeasure(baseX + adv);
            return;
        }
        if (li.isQuote) {
            const wchar_t* lineS = g_docBuf + li.start;
            int32_t p = 0, qDepth = 0;
            while (p < li.len && (lineS[p] == L'>' || lineS[p] == L' ')) {
                if (lineS[p] == L'>') qDepth++;
                p++;
            }
            if (qDepth < 1) qDepth = 1;
            COLORREF qTxtClr = clrQuote;
            if (!mctx) {
                uint32_t qBarClr = isLight ? MakePremulARGB(0x55, 130, 140, 155) : MakePremulARGB(0x88, 110, 120, 135);
                // GitHub Alerts (> [!NOTE], > [!TIP], > [!IMPORTANT], > [!WARNING], > [!CAUTION])
                if (WStartsWithI(lineS + p, li.len - p, L"[!NOTE]"))      { qBarClr = MakePremulARGB(0xFF, 47, 129, 247);  qTxtClr = isLight ? RGB(9, 105, 218)  : RGB(88, 166, 255); }
                else if (WStartsWithI(lineS + p, li.len - p, L"[!TIP]"))   { qBarClr = MakePremulARGB(0xFF, 46, 160, 67);   qTxtClr = isLight ? RGB(26, 127, 55)  : RGB(63, 185, 80); }
                else if (WStartsWithI(lineS + p, li.len - p, L"[!IMPORTANT]")) { qBarClr = MakePremulARGB(0xFF, 163, 113, 247); qTxtClr = isLight ? RGB(130, 80, 223) : RGB(188, 140, 255); }
                else if (WStartsWithI(lineS + p, li.len - p, L"[!WARNING]"))   { qBarClr = MakePremulARGB(0xFF, 210, 153, 34);  qTxtClr = isLight ? RGB(154, 103, 0)  : RGB(210, 153, 34); }
                else if (WStartsWithI(lineS + p, li.len - p, L"[!CAUTION]"))   { qBarClr = MakePremulARGB(0xFF, 248, 81, 73);   qTxtClr = isLight ? RGB(207, 34, 46)  : RGB(255, 123, 114); }
                FillRectARGB(surf, w, h, baseX, y, maxRightX - S(20), y + rowH,
                             isLight ? MakePremulARGB(0x0A, 0, 0, 0) : MakePremulARGB(0x0A, 255, 255, 255));
                for (int32_t q = 0; q < qDepth && q < 4; q++) {
                    FillRoundRectARGB(surf, w, h, baseX + q * S(10), y, baseX + q * S(10) + S(3), y + rowH, 1, qBarClr);
                }
            }
            int32_t skip = (isEditingLine || vr.isContinuation) ? 0 : p;
            if (skip > n) skip = n;
            int32_t startX = baseX + qDepth * S(10) + S(10);
            // GitHub blockquotes use upright normal text (not forced italic)
            int32_t adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s + skip, n - skip, startX, y, rowH, maxRightX, g_fontMdText, g_fontMdBold, g_fontMdItalic, qTxtClr, isEditingLine, carryBold, carryItalic, mctx);
            finishMeasure(startX + adv);
            return;
        }
        if (li.listType != 0 && !isEditingLine) {
            const wchar_t* lineS = g_docBuf + li.start;
            int32_t p = 0; while (p < li.len && lineS[p] == L' ') p++;
            int32_t indentPx = p * S(9);
            if (li.listType == 1) {
                int32_t textStartX = baseX + indentPx + S(18);
                int32_t adv = 0;
                if (!vr.isContinuation) {
                    int32_t skip = p + 2; if (skip > n) skip = n;
                    if (mctx && mctx->targetCol < skip) {
                        if (mctx->targetCol <= 0) finishMeasure(baseX + indentPx);
                        else finishMeasure(baseX + indentPx + (S(18) * mctx->targetCol) / (skip > 0 ? skip : 1));
                        return;
                    }
                    if (!mctx) {
                        const wchar_t* bullet = (p >= 4) ? L"▪  " : ((p >= 2) ? L"◦  " : L"•  ");
                        DrawMeasuredRun(hdc, w, h, g_fontMdBold, clrHead, bullet, 3, baseX + indentPx, y, rowH, maxRightX);
                    }
                    adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s + skip, n - skip, textStartX, y, rowH, maxRightX, g_fontMdText, g_fontMdBold, g_fontMdItalic, clrText, false, false, false, mctx);
                } else {
                    adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s, n, textStartX, y, rowH, maxRightX, g_fontMdText, g_fontMdBold, g_fontMdItalic, clrText, false, carryBold, carryItalic, mctx);
                }
                finishMeasure(textStartX + adv);
                return;
            } else if (li.listType == 2) {
                int32_t k = p; while (k < li.len && lineS[k] != L'.') k++;
                int32_t numLen = (k + 1) - p;
                int32_t numAdv = MeasureRunWidth(hdc, g_fontMdBold, lineS + p, numLen, rowH);
                int32_t textStartX = baseX + indentPx + numAdv + S(6);
                int32_t adv = 0;
                if (!vr.isContinuation) {
                    int32_t skip = k + 2; if (skip > n) skip = n;
                    if (mctx && mctx->targetCol < skip) {
                        if (mctx->targetCol <= 0) finishMeasure(baseX + indentPx);
                        else finishMeasure(baseX + indentPx + ((numAdv + S(6)) * mctx->targetCol) / (skip > 0 ? skip : 1));
                        return;
                    }
                    if (!mctx) {
                        DrawMeasuredRun(hdc, w, h, g_fontMdBold, clrHead, s + p, numLen, baseX + indentPx, y, rowH, maxRightX);
                    }
                    adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s + skip, n - skip, textStartX, y, rowH, maxRightX, g_fontMdText, g_fontMdBold, g_fontMdItalic, clrText, false, false, false, mctx);
                } else {
                    adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s, n, textStartX, y, rowH, maxRightX, g_fontMdText, g_fontMdBold, g_fontMdItalic, clrText, false, carryBold, carryItalic, mctx);
                }
                finishMeasure(textStartX + adv);
                return;
            } else if (li.listType == 3 || li.listType == 4) {
                int32_t textStartX = baseX + indentPx + S(22);
                int32_t adv = 0;
                if (!vr.isContinuation) {
                    int32_t skip = p + 6; if (skip > n) skip = n;
                    if (mctx && mctx->targetCol < skip) {
                        if (mctx->targetCol <= 0) finishMeasure(baseX + indentPx);
                        else finishMeasure(baseX + indentPx + (S(22) * mctx->targetCol) / (skip > 0 ? skip : 1));
                        return;
                    }
                    if (!mctx) {
                        DrawMeasuredRun(hdc, w, h, g_fontMdText, clrHead, (li.listType == 4) ? L"☑ " : L"☐ ", 2, baseX + indentPx, y, rowH, maxRightX);
                    }
                    adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s + skip, n - skip, textStartX, y, rowH, maxRightX, g_fontMdText, g_fontMdBold, g_fontMdItalic, clrText, false, false, false, mctx);
                } else {
                    adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s, n, textStartX, y, rowH, maxRightX, g_fontMdText, g_fontMdBold, g_fontMdItalic, clrText, false, carryBold, carryItalic, mctx);
                }
                finishMeasure(textStartX + adv);
                return;
            }
        }
        int32_t adv = DrawMarkdownInlineSpans(hdc, surf, w, h, s, n, baseX, y, rowH, maxRightX, g_fontMdText, g_fontMdBold, g_fontMdItalic, clrText, isEditingLine, carryBold, carryItalic, mctx);
        finishMeasure(baseX + adv);
        return;
    }

    if (g_docMode == MODE_PLAINTEXT || (g_docMode == MODE_MARKDOWN && !g_mdVisual)) {
        int32_t adv = DrawMeasuredRun(hdc, w, h, g_fontCode, clrText, s, n, baseX, y, rowH, maxRightX, mctx);
        finishMeasure(baseX + adv);
        return;
    }

    if (g_docMode == MODE_PYTHON || g_docMode == MODE_CUSTOM_LANG) {
        int32_t curX = baseX;
        auto isIdStart = [](wchar_t c) -> bool { return (c >= L'a' && c <= L'z') || (c >= L'A' && c <= L'Z') || c == L'_'; };
        auto isIdChar  = [](wchar_t c) -> bool { return (c >= L'a' && c <= L'z') || (c >= L'A' && c <= L'Z') || (c >= L'0' && c <= L'9') || c == L'_'; };
        const wchar_t* pyKws = L"def class return if elif else for while break continue pass import from as try except finally raise with yield lambda and or not in is None True False async await global nonlocal assert del print self";
        const wchar_t* kwList = (g_docMode == MODE_PYTHON) ? pyKws : ((g_customLangIdx >= 0 && g_customLangIdx < g_numMoreLangs) ? g_moreLangs[g_customLangIdx].keywords : L"");
        const wchar_t* cmtPre = (g_docMode == MODE_PYTHON) ? L"#"  : ((g_customLangIdx >= 0 && g_customLangIdx < g_numMoreLangs) ? g_moreLangs[g_customLangIdx].lineComment : L"//");
        bool ciKw = (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx >= 0 && g_customLangIdx < g_numMoreLangs) ? g_moreLangs[g_customLangIdx].caseInsensitive : false;
        int32_t cmtLen = WLen(cmtPre);

        auto matchKw = [&](const wchar_t* tok, int32_t tlen) -> bool {
            if (tlen <= 0 || !kwList || !kwList[0]) return false;
            const wchar_t* p = kwList;
            while (*p) {
                while (*p == L' ') p++;
                const wchar_t* st = p;
                while (*p && *p != L' ') p++;
                int32_t kl = (int32_t)(p - st);
                if (kl == tlen) {
                    bool eq = true;
                    for (int32_t k = 0; k < kl; k++) {
                        wchar_t a = tok[k], b = st[k];
                        if (ciKw) {
                            if (a >= L'A' && a <= L'Z') a = (wchar_t)(a + 32);
                            if (b >= L'A' && b <= L'Z') b = (wchar_t)(b + 32);
                        }
                        if (a != b) { eq = false; break; }
                    }
                    if (eq) return true;
                }
            }
            return false;
        };

        // Carry over open string quote or line comment across wrapped visual rows of the same logical line!
        wchar_t carryQuote = 0;
        bool carryCmt = false;
        if (vr.isContinuation && vr.charStart > li.start) {
            const wchar_t* pLine = g_docBuf + li.start;
            int32_t pEnd = vr.charStart - li.start;
            int32_t pi = 0;
            while (pi < pEnd) {
                if (carryQuote) {
                    if (pLine[pi] == L'\\' && pi + 1 < pEnd) { pi += 2; continue; }
                    if (pLine[pi] == carryQuote) carryQuote = 0;
                    pi++; continue;
                }
                if (cmtLen > 0 && pi + cmtLen <= pEnd) {
                    bool isC = true;
                    for (int32_t k = 0; k < cmtLen; k++) {
                        wchar_t a = pLine[pi + k], b = cmtPre[k];
                        if (ciKw) { if (a >= L'A' && a <= L'Z') a += 32; if (b >= L'A' && b <= L'Z') b += 32; }
                        if (a != b) { isC = false; break; }
                    }
                    if (isC && !(cmtLen == 3 && pi + 3 < pEnd && isIdChar(pLine[pi + 3]))) { carryCmt = true; break; }
                }
                if (pLine[pi] == L'"' || (pLine[pi] == L'\'' && !(cmtLen == 1 && cmtPre[0] == L'\''))) {
                    carryQuote = pLine[pi];
                }
                pi++;
            }
        }
        if (carryCmt) {
            curX += DrawMeasuredRun(hdc, w, h, g_fontCodeItalic, clrComm, s, n, curX, y, rowH, maxRightX, mctx);
            finishMeasure(curX);
            return;
        }
        int32_t i = 0;
        if (carryQuote && i < n) {
            int32_t st = 0;
            while (i < n && s[i] != carryQuote) { if (s[i] == L'\\' && i + 1 < n) i++; i++; }
            if (i < n && s[i] == carryQuote) i++;
            curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrStr, s + st, i - st, curX, y, rowH, maxRightX, mctx);
            if (mctx && mctx->found) return;
        }
        while (i < n && (mctx ? !mctx->found : (curX < maxRightX))) {
            // Line comment check
            if (cmtLen > 0 && i + cmtLen <= n) {
                bool isCmt = true;
                for (int32_t k = 0; k < cmtLen; k++) {
                    wchar_t a = s[i + k], b = cmtPre[k];
                    if (ciKw) { if (a >= L'A' && a <= L'Z') a += 32; if (b >= L'A' && b <= L'Z') b += 32; }
                    if (a != b) { isCmt = false; break; }
                }
                if (isCmt && !(cmtLen == 3 && i + 3 < n && isIdChar(s[i + 3]))) {
                    curX += DrawMeasuredRun(hdc, w, h, g_fontCodeItalic, clrComm, s + i, n - i, curX, y, rowH, maxRightX, mctx);
                    finishMeasure(curX);
                    return;
                }
            }
            if (s[i] == L'"' || (s[i] == L'\'' && !(cmtLen == 1 && cmtPre[0] == L'\''))) {
                wchar_t q = s[i]; int32_t st = i++;
                while (i < n && s[i] != q) { if (s[i] == L'\\' && i + 1 < n) i++; i++; }
                if (i < n && s[i] == q) i++;
                curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrStr, s + st, i - st, curX, y, rowH, maxRightX, mctx);
                continue;
            }
            if (IsDigitChar(s[i])) {
                int32_t st = i; while (i < n && (IsDigitChar(s[i]) || s[i] == L'.' || s[i] == L'x' || s[i] == L'X' || (s[i] >= L'a' && s[i] <= L'f') || (s[i] >= L'A' && s[i] <= L'F'))) i++;
                curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrNum, s + st, i - st, curX, y, rowH, maxRightX, mctx);
                continue;
            }
            if (isIdStart(s[i])) {
                int32_t st = i; while (i < n && (isIdChar(s[i]) || (s[i] == L'-' && (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == 16)))) i++;
                bool isK = matchKw(s + st, i - st);
                curX += DrawMeasuredRun(hdc, w, h, isK ? g_fontCodeBold : g_fontCode, isK ? clrKw : clrText, s + st, i - st, curX, y, rowH, maxRightX, mctx);
                continue;
            }
            int32_t st = i++;
            while (i < n && !isIdStart(s[i]) && !IsDigitChar(s[i]) && s[i] != L'"' && s[i] != L'\'' && !(cmtLen > 0 && s[i] == cmtPre[0])) i++;
            curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrText, s + st, i - st, curX, y, rowH, maxRightX, mctx);
        }
        finishMeasure(curX);
        return;
    }
    if (g_docMode == MODE_HTML) {
        COLORREF clrTag  = isLight ? RGB(136, 18, 28) : RGB(92, 168, 232);
        COLORREF clrAttr = isLight ? RGB(168, 28, 28) : RGB(156, 220, 254);
        COLORREF clrVal  = isLight ? RGB(6, 68, 148)  : RGB(218, 152, 124);
        COLORREF clrEnt  = isLight ? RGB(112, 72, 14) : RGB(224, 194, 132);
        int32_t curX = baseX, i = 0;
        while (i < n && (mctx ? !mctx->found : (curX < maxRightX))) {
            if (s[i] == L'<' && i + 3 < n && s[i+1] == L'!' && s[i+2] == L'-' && s[i+3] == L'-') {
                int32_t endC = i + 4;
                while (endC + 2 < n && !(s[endC] == L'-' && s[endC+1] == L'-' && s[endC+2] == L'>')) endC++;
                int32_t tokEnd = (endC + 2 < n) ? (endC + 3) : n;
                curX += DrawMeasuredRun(hdc, w, h, g_fontCodeItalic, clrComm, s + i, tokEnd - i, curX, y, rowH, maxRightX, mctx);
                i = tokEnd; continue;
            }
            if (s[i] == L'<') {
                int32_t st = i++;
                if (i < n && (s[i] == L'/' || s[i] == L'!' || s[i] == L'?')) i++;
                curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrPunct, s + st, i - st, curX, y, rowH, maxRightX, mctx);
                if (mctx && mctx->found) return;
                int32_t tStart = i;
                while (i < n && (IsWordChar(s[i]) || s[i] == L'-' || s[i] == L':')) i++;
                if (i > tStart) {
                    curX += DrawMeasuredRun(hdc, w, h, g_fontCodeBold, clrTag, s + tStart, i - tStart, curX, y, rowH, maxRightX, mctx);
                    if (mctx && mctx->found) return;
                }
                while (i < n && s[i] != L'>' && (mctx ? !mctx->found : (curX < maxRightX))) {
                    if (s[i] == L' ') { int32_t sp = i; while (i < n && s[i] == L' ') i++; curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrText, s + sp, i - sp, curX, y, rowH, maxRightX, mctx); continue; }
                    if (s[i] == L'"' || s[i] == L'\'') {
                        wchar_t q = s[i]; int32_t qs = i++; while (i < n && s[i] != q) i++;
                        if (i < n && s[i] == q) i++;
                        curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrVal, s + qs, i - qs, curX, y, rowH, maxRightX, mctx); continue;
                    }
                    if (s[i] == L'=' || s[i] == L'/') {
                        curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrPunct, s + i, 1, curX, y, rowH, maxRightX, mctx); i++; continue;
                    }
                    int32_t as = i++; while (i < n && s[i] != L' ' && s[i] != L'>' && s[i] != L'"' && s[i] != L'\'' && s[i] != L'=' && s[i] != L'/') i++;
                    curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrAttr, s + as, i - as, curX, y, rowH, maxRightX, mctx);
                }
                if (mctx && mctx->found) return;
                if (i < n && s[i] == L'>') { curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrPunct, s + i, 1, curX, y, rowH, maxRightX, mctx); i++; }
                continue;
            }
            if (s[i] == L'&') {
                int32_t es = i + 1;
                while (es < n && es - i < 12 && (IsWordChar(s[es]) || s[es] == L'#')) es++;
                if (es < n && s[es] == L';') {
                    curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrEnt, s + i, es - i + 1, curX, y, rowH, maxRightX, mctx);
                    i = es + 1; continue;
                }
            }
            int32_t st = i++;
            while (i < n && s[i] != L'<' && s[i] != L'&') i++;
            curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrText, s + st, i - st, curX, y, rowH, maxRightX, mctx);
        }
        finishMeasure(curX);
        return;
    }

    if (g_docMode == MODE_YAML) {
        int32_t curX = baseX, i = 0;
        // Carry over quote or comment state across wrapped continuation visual rows of the same logical line!
        wchar_t carryQ = 0; bool carryComm = false;
        if (vr.isContinuation && vr.charStart > li.start) {
            const wchar_t* ls = g_docBuf + li.start;
            int32_t prefLen = vr.charStart - li.start;
            for (int32_t k = 0; k < prefLen; k++) {
                if (carryQ) {
                    if (ls[k] == L'\\' && carryQ == L'"' && k + 1 < prefLen) { k++; continue; }
                    if (ls[k] == carryQ) carryQ = 0;
                } else {
                    if (ls[k] == L'#') { carryComm = true; break; }
                    if (ls[k] == L'"' || ls[k] == L'\'') carryQ = ls[k];
                }
            }
        }
        if (carryComm) {
            curX += DrawMeasuredRun(hdc, w, h, g_fontCodeItalic, clrComm, s, n, curX, y, rowH, maxRightX, mctx);
            finishMeasure(curX);
            return;
        }
        if (carryQ) {
            int32_t st = 0;
            while (i < n && s[i] != carryQ) { if (s[i] == L'\\' && carryQ == L'"' && i + 1 < n) i++; i++; }
            if (i < n && s[i] == carryQ) i++;
            curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrStr, s + st, i - st, curX, y, rowH, maxRightX, mctx);
            if (mctx && mctx->found) return;
        }
        while (i < n && (mctx ? !mctx->found : (curX < maxRightX))) {
            if (s[i] == L' ') { int32_t st = i; while (i < n && s[i] == L' ') i++; curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrText, s + st, i - st, curX, y, rowH, maxRightX, mctx); continue; }
            if (s[i] == L'#') { curX += DrawMeasuredRun(hdc, w, h, g_fontCodeItalic, clrComm, s + i, n - i, curX, y, rowH, maxRightX, mctx); break; }
            if (s[i] == L'"' || s[i] == L'\'') {
                wchar_t q = s[i]; int32_t st = i++; while (i < n && s[i] != q) { if (s[i] == L'\\' && q == L'"' && i + 1 < n) i++; i++; }
                if (i < n && s[i] == q) i++; curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrStr, s + st, i - st, curX, y, rowH, maxRightX, mctx); continue;
            }
            if (!vr.isContinuation) {
                int32_t colon = -1;
                if (i == 0 || s[i - 1] == L' ') {
                    for (int32_t k = i; k < n; k++) { if (s[k] == L':' && (k + 1 == n || s[k + 1] == L' ')) { colon = k; break; } if (s[k] == L'#') break; }
                }
                if (colon > i && (i == 0 || s[0] == L' ' || (s[0] == L'-' && i <= 2))) {
                    curX += DrawMeasuredRun(hdc, w, h, g_fontCodeBold, clrKey, s + i, colon - i, curX, y, rowH, maxRightX, mctx);
                    if (mctx && mctx->found) return;
                    curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrPunct, s + colon, 1, curX, y, rowH, maxRightX, mctx);
                    i = colon + 1; continue;
                }
            }
            if (IsDigitChar(s[i])) { int32_t st = i++; while (i < n && (IsWordChar(s[i]) || s[i] == L'.')) i++; curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrNum, s + st, i - st, curX, y, rowH, maxRightX, mctx); continue; }
            if (IsWordChar(s[i])) {
                int32_t st = i; while (i < n && IsWordChar(s[i])) i++; int32_t tlen = i - st;
                bool isBool = (tlen == 4 && WStartsWith(s + st, 4, L"true")) || (tlen == 5 && WStartsWith(s + st, 5, L"false")) ||
                              (tlen == 4 && WStartsWith(s + st, 4, L"null")) || (tlen == 3 && WStartsWith(s + st, 3, L"yes")) || (tlen == 2 && WStartsWith(s + st, 2, L"no"));
                curX += DrawMeasuredRun(hdc, w, h, isBool ? g_fontCodeBold : g_fontCode, isBool ? clrKw : clrText, s + st, tlen, curX, y, rowH, maxRightX, mctx); continue;
            }
            int32_t ps = i++;
            while (i < n && s[i] != L' ' && s[i] != L'#' && s[i] != L'"' && s[i] != L'\'' && !IsDigitChar(s[i]) && !IsWordChar(s[i])) i++;
            curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrPunct, s + ps, i - ps, curX, y, rowH, maxRightX, mctx);
        }
        finishMeasure(curX);
        return;
    }

    int32_t curX = baseX, i = 0, fns = 0;
    bool inBlk = (li.inBlockComment != 0);
    if (vr.isContinuation && vr.charStart > li.start) {
        const wchar_t* ls = g_docBuf + li.start;
        int32_t prefLen = vr.charStart - li.start;
        wchar_t carryQ = 0; bool carryComm = false;
        for (int32_t k = 0; k < prefLen; k++) {
            if (inBlk) {
                if (ls[k] == L'*' && k + 1 < prefLen && ls[k + 1] == L'/') { inBlk = false; k++; }
            } else if (carryQ) {
                if (ls[k] == L'\\' && k + 1 < prefLen) { k++; continue; }
                if (ls[k] == carryQ) carryQ = 0;
            } else {
                if (ls[k] == L'/' && k + 1 < prefLen && ls[k + 1] == L'/') { carryComm = true; break; }
                if (ls[k] == L'/' && k + 1 < prefLen && ls[k + 1] == L'*') { inBlk = true; k++; }
                else if (ls[k] == L'"' || ls[k] == L'\'') carryQ = ls[k];
            }
        }
        if (carryComm) {
            curX += DrawMeasuredRun(hdc, w, h, g_fontCodeItalic, clrComm, s, n, curX, y, rowH, maxRightX, mctx);
            finishMeasure(curX);
            return;
        }
        if (inBlk) {
            int32_t st = 0;
            while (i < n && !(s[i] == L'*' && i + 1 < n && s[i + 1] == L'/')) i++;
            if (i + 1 < n && s[i] == L'*' && s[i + 1] == L'/') { i += 2; inBlk = false; }
            curX += DrawMeasuredRun(hdc, w, h, g_fontCodeItalic, clrComm, s + st, i - st, curX, y, rowH, maxRightX, mctx);
            if (inBlk || i >= n || (mctx && mctx->found)) { finishMeasure(curX); return; }
        }
        if (carryQ) {
            int32_t st = i;
            while (i < n && s[i] != carryQ) { if (s[i] == L'\\' && i + 1 < n) i++; i++; }
            if (i < n && s[i] == carryQ) i++;
            curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrStr, s + st, i - st, curX, y, rowH, maxRightX, mctx);
            if (mctx && mctx->found) return;
        }
    } else if (inBlk) {
        int32_t st = 0;
        while (i < n && !(s[i] == L'*' && i + 1 < n && s[i + 1] == L'/')) i++;
        if (i + 1 < n && s[i] == L'*' && s[i + 1] == L'/') { i += 2; inBlk = false; }
        curX += DrawMeasuredRun(hdc, w, h, g_fontCodeItalic, clrComm, s + st, i - st, curX, y, rowH, maxRightX, mctx);
        if (inBlk || i >= n || (mctx && mctx->found)) { finishMeasure(curX); return; }
    } else {
        while (fns < n && s[fns] == L' ') fns++;
        if (fns < n && s[fns] == L'#') {
            curX += DrawMeasuredRun(hdc, w, h, g_fontCodeBold, clrCtrl, s, n, baseX, y, rowH, maxRightX, mctx);
            finishMeasure(curX);
            return;
        }
    }
    while (i < n && (mctx ? !mctx->found : (curX < maxRightX))) {
        if (s[i] == L' ') { int32_t st = i; while (i < n && s[i] == L' ') i++; curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrText, s + st, i - st, curX, y, rowH, maxRightX, mctx); continue; }
        if (s[i] == L'/' && i + 1 < n && s[i + 1] == L'/') { curX += DrawMeasuredRun(hdc, w, h, g_fontCodeItalic, clrComm, s + i, n - i, curX, y, rowH, maxRightX, mctx); break; }
        if (s[i] == L'/' && i + 1 < n && s[i + 1] == L'*') {
            int32_t st = i; i += 2;
            while (i < n && !(s[i] == L'*' && i + 1 < n && s[i + 1] == L'/')) i++;
            if (i + 1 < n && s[i] == L'*' && s[i + 1] == L'/') i += 2;
            curX += DrawMeasuredRun(hdc, w, h, g_fontCodeItalic, clrComm, s + st, i - st, curX, y, rowH, maxRightX, mctx); continue;
        }
        if (s[i] == L'"' || s[i] == L'\'') {
            wchar_t q = s[i]; int32_t st = i++; while (i < n && s[i] != q) { if (s[i] == L'\\' && i + 1 < n) i++; i++; }
            if (i < n && s[i] == q) i++; curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrStr, s + st, i - st, curX, y, rowH, maxRightX, mctx); continue;
        }
        if (IsDigitChar(s[i])) { int32_t st = i++; while (i < n && (IsWordChar(s[i]) || s[i] == L'.')) i++; curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrNum, s + st, i - st, curX, y, rowH, maxRightX, mctx); continue; }
        if (IsWordChar(s[i])) {
            int32_t st = i; while (i < n && IsWordChar(s[i])) i++; int32_t tlen = i - st; bool isCtrl = false;
            COLORREF clr = clrText; bool bold = false;
            if (IsCppKeywordToken(s + st, tlen, &isCtrl)) { clr = isCtrl ? clrCtrl : clrKw; bold = true; }
            else { int32_t k = i; while (k < n && s[k] == L' ') k++; if (k < n && s[k] == L'(') clr = clrFunc; }
            curX += DrawMeasuredRun(hdc, w, h, bold ? g_fontCodeBold : g_fontCode, clr, s + st, tlen, curX, y, rowH, maxRightX, mctx); continue;
        }
        int32_t ps = i++;
        while (i < n && s[i] != L' ' && s[i] != L'"' && s[i] != L'\'' && !(s[i] == L'/' && i + 1 < n && (s[i + 1] == L'/' || s[i + 1] == L'*')) && !IsDigitChar(s[i]) && !IsWordChar(s[i])) i++;
        curX += DrawMeasuredRun(hdc, w, h, g_fontCode, clrPunct, s + ps, i - ps, curX, y, rowH, maxRightX, mctx);
    }
    finishMeasure(curX);
}

// ============================================================================
// Main Window Paint (WinUI 3 Title-Bar Tabs + Command Bar + Editor + ContentDialog)
// ============================================================================
static void PaintSimpleTextBox(HDC hdc, uint32_t* surf, int32_t w, int32_t h,
                               const RECT& rcBox, const SimpleEditBuf& eb, bool focused, const wchar_t* placeholder) {
    bool isLight = IsLightThemeActive();
    uint32_t bgFill = isLight
        ? (focused ? MakePremulARGB(0xE8, 255, 255, 255) : MakePremulARGB(0xB0, 255, 255, 255))
        : (focused ? MakePremulARGB(0x24, 255, 255, 255) : MakePremulARGB(0x18, 255, 255, 255));
    uint32_t topEdge = isLight ? MakePremulARGB(0x18, 0, 0, 0) : MakePremulARGB(0x16, 255, 255, 255);
    uint32_t botEdge = focused
        ? GetAccentARGB(isLight)
        : (isLight ? MakePremulARGB(0x36, 0, 0, 0) : MakePremulARGB(0x32, 255, 255, 255));
    uint32_t caretClr = isLight ? MakePremulARGB(0xFF, 24, 26, 32) : MakePremulARGB(0xFF, 255, 255, 255);

    FillRoundRectARGB(surf, w, h, rcBox.left, rcBox.top, rcBox.right, rcBox.bottom, S(4), bgFill);
    FillRectARGB(surf, w, h, rcBox.left + S(3), rcBox.top, rcBox.right - S(3), rcBox.top + 1, topEdge);
    if (focused) FillRoundRectARGB(surf, w, h, rcBox.left + S(2), rcBox.bottom - S(2), rcBox.right - S(2), rcBox.bottom, 1, botEdge);
    else FillRectARGB(surf, w, h, rcBox.left + S(3), rcBox.bottom - 1, rcBox.right - S(3), rcBox.bottom, botEdge);

    int32_t totalLines = CountEditLines(eb);
    int32_t visLines = totalLines < 3 ? totalLines : 3;
    int32_t sbReserve = (totalLines > 3) ? S(10) : 0;
    int32_t padX = rcBox.left + S(10), maxW = rcBox.right - S(8) - sbReserve;
    int32_t lineH = GetEditLineH();
    int32_t topY = (visLines == 1) ? (rcBox.top + (rcBox.bottom - rcBox.top - lineH) / 2) : (rcBox.top + S(6));

    if (eb.len == 0) {
        SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, isLight ? RGB(105, 112, 124) : RGB(145, 150, 162));
        RECT rcPh = { padX, rcBox.top, maxW, rcBox.bottom };
        DrawCrispTextW(hdc, placeholder, -1, &rcPh, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX | DT_END_ELLIPSIS);
        if (focused && g_caretVisible) FillRectARGB(surf, w, h, padX, rcBox.top + S(7), padX + 2, rcBox.bottom - S(7), caretClr);
        return;
    }

    int32_t sMin = eb.selAnchor < eb.caret ? eb.selAnchor : eb.caret;
    int32_t sMax = eb.selAnchor > eb.caret ? eb.selAnchor : eb.caret;
    SelectObject(hdc, g_fontCode);
    SetTextColor(hdc, isLight ? RGB(24, 28, 36) : RGB(248, 250, 255));

    int32_t caretLine = 0, caretCol = 0;
    EditPosToLineCol(eb, eb.caret, &caretLine, &caretCol);

    int32_t saved = SaveDC(hdc);
    IntersectClipRect(hdc, padX, rcBox.top + S(2), maxW, rcBox.bottom - S(3));

    for (int32_t vi = 0; vi < visLines; vi++) {
        int32_t ln = eb.scrollRow + vi;
        int32_t ls = 0, le = 0;
        if (!EditLineRange(eb, ln, &ls, &le)) break;
        int32_t ly = topY + vi * lineH;
        int32_t llen = le - ls;

        if (focused && sMax > sMin && sMin <= le && sMax >= ls) {
            int32_t a = sMin > ls ? sMin : ls;
            int32_t b = sMax < le ? sMax : le;
            SIZE szA = {0, 0}, szB = {0, 0};
            if (a > ls) GetTextExtentPoint32W(hdc, eb.buf + ls, a - ls, &szA);
            if (b > ls) GetTextExtentPoint32W(hdc, eb.buf + ls, b - ls, &szB);
            int32_t sx1 = padX + szA.cx, sx2 = padX + szB.cx;
            if (sMax > le) sx2 += S(6);
            if (sx2 > maxW) sx2 = maxW;
            if (sx1 < sx2) FillRoundRectARGB(surf, w, h, sx1, ly + 1, sx2, ly + lineH - 1, 2, GetAccentTintARGB(0x55, isLight));
        }
        if (llen > 0) {
            RECT rcTxt = { padX, ly, maxW, ly + lineH };
            DrawCrispTextW(hdc, eb.buf + ls, llen, &rcTxt, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
        }
        if (focused && g_caretVisible && ln == caretLine) {
            SIZE szC = {0, 0};
            if (caretCol > 0 && ls + caretCol <= eb.len) GetTextExtentPoint32W(hdc, eb.buf + ls, caretCol, &szC);
            int32_t cx = padX + szC.cx;
            if (cx > maxW - 2) cx = maxW - 2;
            FillRectARGB(surf, w, h, cx, ly + 1, cx + 2, ly + lineH - 1, caretClr);
        }
    }
    if (saved) RestoreDC(hdc, saved);

    if (totalLines > 3) {
        int32_t trTop = rcBox.top + S(5), trBot = rcBox.bottom - S(5);
        int32_t trH = trBot - trTop;
        int32_t thH = (trH * 3) / totalLines;
        if (thH < S(14)) thH = S(14);
        int32_t maxSc = totalLines - 3;
        int32_t thTop = trTop + (maxSc > 0 ? ((trH - thH) * eb.scrollRow) / maxSc : 0);
        uint32_t thClr = isLight ? MakePremulARGB(0x55, 0, 0, 0) : MakePremulARGB(0x55, 255, 255, 255);
        FillRoundRectARGB(surf, w, h, rcBox.right - S(7), thTop, rcBox.right - S(3), thTop + thH, S(2), thClr);
    }
}


static void DrawMinimapRowSyntax(uint32_t* dstBuf, int32_t mmW, int32_t mmH, int32_t py, int32_t vr, int32_t mmInnerLOff, int32_t mmInnerROff, bool isLight) {
    if (vr < 0 || vr >= g_vrowCount || py < 0 || py + 1 >= mmH) return;
    const VisualRow& mv = g_vrows[vr];
    const wchar_t* ms = g_docBuf + mv.charStart;
    int32_t mn = mv.charLen; if (mn <= 0) return;

    uint32_t cTxt  = isLight ? MakePremulARGB(0xC0, 48, 54, 66)    : MakePremulARGB(0xC2, 200, 206, 218);
    uint32_t cStr  = isLight ? MakePremulARGB(0xD4, 152, 22, 22)   : MakePremulARGB(0xD8, 218, 152, 124);
    uint32_t cCmt  = isLight ? MakePremulARGB(0xD4, 12, 102, 42)   : MakePremulARGB(0xCC, 115, 178, 92);
    uint32_t cKw   = isLight ? MakePremulARGB(0xDC, 0, 62, 184)    : MakePremulARGB(0xDC, 92, 168, 232);
    uint32_t cCtrl = isLight ? MakePremulARGB(0xDC, 132, 18, 172)  : MakePremulARGB(0xDC, 208, 142, 204);
    uint32_t cType = isLight ? MakePremulARGB(0xD4, 18, 108, 132)  : MakePremulARGB(0xDC, 78, 201, 176);
    uint32_t cFn   = isLight ? MakePremulARGB(0xD4, 112, 72, 14)   : MakePremulARGB(0xDC, 228, 224, 168);
    uint32_t cKey  = isLight ? MakePremulARGB(0xD4, 6, 68, 148)    : MakePremulARGB(0xDC, 156, 220, 254);
    uint32_t cNum  = isLight ? MakePremulARGB(0xD4, 6, 106, 70)    : MakePremulARGB(0xD4, 181, 212, 166);

    auto isMmKw = [](const wchar_t* s, int32_t len, bool* isCtrlOut) -> bool {
        *isCtrlOut = false;
        static const wchar_t* ctrlW[] = { L"if", L"else", L"for", L"while", L"return", L"switch", L"case", L"break", L"continue", L"try", L"catch", L"import", L"from", L"export", L"default", L"include", L"define", L"elif", L"await", L"async" };
        for (int32_t k = 0; k < 20; k++) {
            int32_t kl = WLen(ctrlW[k]);
            if (kl == len) { bool m = true; for (int32_t j = 0; j < kl; j++) if (s[j] != ctrlW[k][j]) { m = false; break; } if (m) { *isCtrlOut = true; return true; } }
        }
        static const wchar_t* kwW[] = { L"static", L"void", L"int", L"int32_t", L"uint32_t", L"uint8_t", L"int64_t", L"bool", L"char", L"wchar_t", L"const", L"auto", L"struct", L"class", L"enum", L"public", L"private", L"true", L"false", L"nullptr", L"NULL", L"def", L"function", L"var", L"let", L"new", L"delete", L"this", L"self", L"None", L"SELECT", L"FROM", L"WHERE" };
        for (int32_t k = 0; k < 33; k++) {
            int32_t kl = WLen(kwW[k]);
            if (kl == len) { bool m = true; for (int32_t j = 0; j < kl; j++) if (s[j] != kwW[k][j]) { m = false; break; } if (m) return true; }
        }
        return false;
    };

    int32_t maxCh = (mmInnerROff - mmInnerLOff) / 2; if (maxCh < 8) maxCh = 8;
    bool mmInBlk = (mv.lineIdx >= 0 && mv.lineIdx < g_lineCount && g_lines[mv.lineIdx].inBlockComment != 0);
    int32_t col = 0, p = 0;
    uint32_t* row0 = dstBuf + (SIZE_T)py * mmW;
    uint32_t* row1 = dstBuf + (SIZE_T)(py + 1) * mmW;

    auto paintSpan = [&](int32_t sIdx, int32_t eIdx, uint32_t clr) {
        uint8_t ca = (uint8_t)(clr >> 24), cr = (uint8_t)(clr >> 16), cg = (uint8_t)(clr >> 8), cb = (uint8_t)(clr & 255);
        uint32_t softClr = MakePremulARGB((uint8_t)((ca * 55) / 100), cr, cg, cb);
        uint32_t midClr  = MakePremulARGB((uint8_t)((ca * 82) / 100), cr, cg, cb);
        for (int32_t k = sIdx; k < eIdx && col < maxCh; k++) {
            wchar_t ch = ms[k];
            if (ch == L'\t') { col += 4; continue; }
            if (ch == L' ')  { col += 1; continue; }
            int32_t px = mmInnerLOff + col * 2;
            if (px + 1 >= mmInnerROff || px < 0 || px + 1 >= mmW) { col++; continue; }
            bool tall = (ch >= L'A' && ch <= L'Z') || (ch >= L'0' && ch <= L'9') || ch == L'#' || ch == L'{' || ch == L'}';
            row1[px]     = midClr;
            row1[px + 1] = softClr;
            if (tall) row0[px] = softClr;
            col++;
        }
    };

    if (g_docMode == MODE_PLAINTEXT || g_docMode == MODE_MARKDOWN) {
        paintSpan(0, mn, cTxt);
        return;
    }
    bool mmIsJson = (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == JSON_MORE_LANG_IDX);
    bool mmIsCss  = (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == 16);
    bool mmIsHtml = (g_docMode == MODE_HTML);
    bool mmIsYaml = (g_docMode == MODE_YAML);
    bool mmIsPy   = (g_docMode == MODE_PYTHON);
    if (mmInBlk && !mmIsYaml && !mmIsJson && !mmIsPy) {
        int32_t s0 = 0;
        while (p < mn && !(ms[p] == L'*' && p + 1 < mn && ms[p + 1] == L'/')) p++;
        if (p + 1 < mn && ms[p] == L'*' && ms[p + 1] == L'/') p += 2;
        paintSpan(s0, p, cCmt);
    }
    while (p < mn && col < maxCh) {
        wchar_t c = ms[p];
        if (c == L' ' || c == L'\t') { col += (c == L'\t') ? 4 : 1; p++; continue; }
        if (mmIsHtml && c == L'<' && p + 3 < mn && ms[p+1]==L'!' && ms[p+2]==L'-' && ms[p+3]==L'-') {
            int32_t s0 = p; p += 4;
            while (p + 2 < mn && !(ms[p]==L'-' && ms[p+1]==L'-' && ms[p+2]==L'>')) p++;
            if (p + 2 < mn) p += 3; else p = mn;
            paintSpan(s0, p, cCmt); continue;
        }
        if ((mmIsPy || mmIsYaml) && c == L'#') { paintSpan(p, mn, cCmt); break; }
        if (!mmIsYaml && !mmIsPy && !mmIsJson && c == L'/' && p + 1 < mn && ms[p + 1] == L'/') { paintSpan(p, mn, cCmt); break; }
        if (!mmIsYaml && !mmIsPy && !mmIsJson && c == L'/' && p + 1 < mn && ms[p + 1] == L'*') {
            int32_t s0 = p; p += 2;
            while (p + 1 < mn && !(ms[p] == L'*' && ms[p + 1] == L'/')) p++;
            if (p + 1 < mn) p += 2; else p = mn;
            paintSpan(s0, p, cCmt); continue;
        }
        if (c == L'"' || c == L'\'' || c == L'`') {
            int32_t s0 = p; wchar_t q = c; p++;
            while (p < mn && ms[p] != q) { if (ms[p] == L'\\' && p + 1 < mn) p++; p++; }
            if (p < mn) p++;
            if (mmIsJson) {
                int32_t la = p; while (la < mn && ms[la] == L' ') la++;
                paintSpan(s0, p, (la < mn && ms[la] == L':') ? cKey : cStr);
            } else paintSpan(s0, p, cStr);
            continue;
        }
        if (mmIsHtml && c == L'<') {
            int32_t s0 = p++;
            if (p < mn && (ms[p] == L'/' || ms[p] == L'!')) p++;
            while (p < mn && ((ms[p] >= L'a' && ms[p] <= L'z') || (ms[p] >= L'A' && ms[p] <= L'Z') || (ms[p] >= L'0' && ms[p] <= L'9') || ms[p] == L'-')) p++;
            paintSpan(s0, p, cKw); continue;
        }
        if (c >= L'0' && c <= L'9') {
            int32_t s0 = p++;
            while (p < mn && ((ms[p] >= L'0' && ms[p] <= L'9') || ms[p] == L'.' || ms[p] == L'x' || ms[p] == L'X' || (ms[p] >= L'a' && ms[p] <= L'f') || (ms[p] >= L'A' && ms[p] <= L'F'))) p++;
            paintSpan(s0, p, cNum); continue;
        }
        if ((c >= L'a' && c <= L'z') || (c >= L'A' && c <= L'Z') || c == L'_') {
            int32_t s0 = p++;
            while (p < mn && ((ms[p] >= L'a' && ms[p] <= L'z') || (ms[p] >= L'A' && ms[p] <= L'Z') || (ms[p] >= L'0' && ms[p] <= L'9') || ms[p] == L'_' || ((mmIsCss || mmIsHtml || mmIsYaml) && ms[p] == L'-'))) p++;
            bool isCtrl = false;
            uint32_t wc = cTxt;
            if (mmIsJson) {
                int32_t wl = p - s0;
                if ((wl == 4 && ms[s0]==L't') || (wl == 5 && ms[s0]==L'f') || (wl == 4 && ms[s0]==L'n')) wc = cKw;
            } else if (mmIsYaml) {
                int32_t la = p; while (la < mn && ms[la] == L' ') la++;
                if (la < mn && ms[la] == L':') wc = cKey;
            } else if (mmIsCss) {
                int32_t la = p; while (la < mn && ms[la] == L' ') la++;
                wc = (la < mn && ms[la] == L':') ? cKey : cType;
            } else if (mmIsHtml) {
                int32_t la = p; while (la < mn && ms[la] == L' ') la++;
                if (la < mn && (ms[la] == L'=' || ms[la] == L':')) wc = cKey;
                else if (isMmKw(ms + s0, p - s0, &isCtrl)) wc = isCtrl ? cCtrl : cKw;
            } else {
                if (isMmKw(ms + s0, p - s0, &isCtrl)) wc = isCtrl ? cCtrl : cKw;
                else if (p < mn && ms[p] == L'(') wc = cFn;
                else if (p < mn && ms[p] == L':') wc = cKey;
                else if (ms[s0] >= L'A' && ms[s0] <= L'Z') wc = cType;
            }
            paintSpan(s0, p, wc); continue;
        }
        paintSpan(p, p + 1, cTxt);
        p++;
    }
}

static void PaintMinimapAndScrollbarLive(uint32_t* surf, int32_t w, int32_t h, int32_t paneX0, int32_t paneX1, int32_t edTop, int32_t edBot, uint32_t baseFill, bool isLight, bool clearSidebarFirst) {
    uint32_t hairlineClr = isLight ? MakePremulARGB(0x18, 0, 0, 0) : MakePremulARGB(0x14, 255, 255, 255);
    uint32_t sbThumbClr  = isLight ? MakePremulARGB(0x45, 0, 0, 0) : MakePremulARGB(0x50, 255, 255, 255);
    int32_t visRows = (edBot - edTop - S(12)) / (g_lineH > 0 ? g_lineH : 22); if (visRows < 1) visRows = 1;

    // Continuous sub-row scroll position so minimap viewport & scrollbar glide at native 120/144Hz!
    double curRowF = (double)g_scrollRow;
    if (g_scrollAnimOffsetPx < 0 && g_scrollRow >= 0 && g_scrollRow < g_vrowCount && g_vrows[g_scrollRow].rowH > 0) {
        curRowF += (double)(-g_scrollAnimOffsetPx) / (double)g_vrows[g_scrollRow].rowH;
    }

    int32_t sbX0 = paneX1 - SCROLLBAR_W;
    if (clearSidebarFirst) {
        int32_t clrX0 = (g_showMinimap && !g_diffActive) ? (paneX1 - SCROLLBAR_W - S(g_minimapW)) : sbX0;
        if (clrX0 < paneX0) clrX0 = paneX0;
        if (clrX0 < paneX1) {
            for (int32_t yy = edTop; yy < edBot; yy++) {
                uint32_t* r = surf + (SIZE_T)yy * w;
                for (int32_t xx = clrX0; xx < paneX1; xx++) r[xx] = baseFill;
            }
        }
    }

    g_rcMinimap = {0, 0, 0, 0};
    if (g_showMinimap && !g_diffActive) {
        int32_t mmWpx = S(g_minimapW);
        int32_t mmX0 = paneX1 - SCROLLBAR_W - mmWpx;
        int32_t mmX1 = paneX1 - SCROLLBAR_W;
        if (mmX0 > paneX0 + GUTTER_W + S(80)) {
            g_rcMinimap = { mmX0, edTop, mmX1, edBot };
            uint32_t mmBg = isLight ? MakePremulARGB(0x0E, 0, 0, 0) : MakePremulARGB(0x16, 0, 0, 0);
            FillRectARGB(surf, w, h, mmX0, edTop, mmX1, edBot, mmBg);
            FillRectARGB(surf, w, h, mmX0, edTop, mmX0 + 1, edBot, hairlineClr);

            const int32_t rowStep = 3;
            int32_t mmTopY = edTop + S(4);
            int32_t mmBotY = edBot - S(4);
            int32_t mmH = mmBotY - mmTopY; if (mmH < 20) mmH = 20;
            int32_t totalR = g_vrowCount > 0 ? g_vrowCount : 1;
            int32_t maxLinesFit = mmH / rowStep; if (maxLinesFit < 1) maxLinesFit = 1;
            int32_t maxS = totalR - visRows; if (maxS < 0) maxS = 0;

            int32_t vpH = visRows * rowStep;
            if (vpH < S(24)) vpH = S(24);
            if (vpH > mmH) vpH = mmH;
            int32_t startVr = 0, vpY0 = mmTopY;
            if (totalR <= maxLinesFit) {
                startVr = 0;
                vpY0 = mmTopY + (int32_t)(curRowF * (double)rowStep + 0.5);
                if (vpY0 + vpH > mmBotY) vpY0 = mmBotY - vpH;
                if (vpY0 < mmTopY) vpY0 = mmTopY;
            } else {
                int32_t travel = mmH - vpH; if (travel < 1) travel = 1;
                double frac = (maxS > 0) ? (curRowF / (double)maxS) : 0.0;
                if (frac < 0.0) frac = 0.0; if (frac > 1.0) frac = 1.0;
                vpY0 = mmTopY + (int32_t)(frac * (double)travel + 0.5);
                startVr = (int32_t)(frac * (double)(totalR - maxLinesFit) + 0.5);
                if (startVr < 0) startVr = 0;
                if (startVr > totalR - maxLinesFit) startVr = totalR - maxLinesFit;
            }
            int32_t vpY1 = vpY0 + vpH;
            if (vpY1 > mmBotY) vpY1 = mmBotY;
            g_mmVpY0 = vpY0; g_mmVpY1 = vpY1;

            uint32_t vpFill = g_isDraggingMinimap
                ? (isLight ? MakePremulARGB(0x28, 0, 0, 0) : MakePremulARGB(0x34, 255, 255, 255))
                : (g_mmHoverSlider
                    ? (isLight ? MakePremulARGB(0x1E, 0, 0, 0) : MakePremulARGB(0x28, 255, 255, 255))
                    : (isLight ? MakePremulARGB(0x12, 0, 0, 0) : MakePremulARGB(0x1B, 255, 255, 255)));
            FillRectARGB(surf, w, h, mmX0 + 1, vpY0, mmX1, vpY1, vpFill);

            // Cached syntax-colored minimap code bitmap (shifts in-place on scroll -> <0.05ms/frame!)
            int32_t mmW = mmX1 - mmX0;
            if (mmW > 8 && mmH > 8) {
                bool needAlloc = (!g_mmCacheBuf || g_mmCacheW != mmW || g_mmCacheH != mmH);
                if (needAlloc) {
                    g_mmCacheBuf = (uint32_t*)realloc(g_mmCacheBuf, (SIZE_T)mmW * (SIZE_T)mmH * sizeof(uint32_t));
                    g_mmCacheW = mmW; g_mmCacheH = mmH; g_mmCacheValid = false;
                }
                if (g_mmCacheIsLight != isLight || g_mmCacheMode != g_docMode || g_mmCacheCustomIdx != g_customLangIdx) {
                    g_mmCacheValid = false;
                }
                int32_t mmInnerLOff = S(6), mmInnerROff = mmW - S(4);
                int32_t endVr = startVr + maxLinesFit; if (endVr > totalR) endVr = totalR;
                if (g_mmCacheBuf) {
                    if (!g_mmCacheValid) {
                        memset(g_mmCacheBuf, 0, (SIZE_T)mmW * (SIZE_T)mmH * sizeof(uint32_t));
                        for (int32_t vr = startVr; vr < endVr; vr++) {
                            DrawMinimapRowSyntax(g_mmCacheBuf, mmW, mmH, (vr - startVr) * rowStep, vr, mmInnerLOff, mmInnerROff, isLight);
                        }
                        g_mmCacheStartVr = startVr;
                        g_mmCacheIsLight = isLight; g_mmCacheMode = g_docMode; g_mmCacheCustomIdx = g_customLangIdx;
                        g_mmCacheValid = true;
                    } else if (startVr != g_mmCacheStartVr) {
                        int32_t dVr = startVr - g_mmCacheStartVr;
                        int32_t absD = dVr < 0 ? -dVr : dVr;
                        if (absD >= maxLinesFit) {
                            memset(g_mmCacheBuf, 0, (SIZE_T)mmW * (SIZE_T)mmH * sizeof(uint32_t));
                            for (int32_t vr = startVr; vr < endVr; vr++) {
                                DrawMinimapRowSyntax(g_mmCacheBuf, mmW, mmH, (vr - startVr) * rowStep, vr, mmInnerLOff, mmInnerROff, isLight);
                            }
                        } else if (dVr > 0) {
                            int32_t shiftPx = dVr * rowStep;
                            memmove(g_mmCacheBuf, g_mmCacheBuf + (SIZE_T)shiftPx * mmW, (SIZE_T)(mmH - shiftPx) * mmW * sizeof(uint32_t));
                            memset(g_mmCacheBuf + (SIZE_T)(mmH - shiftPx) * mmW, 0, (SIZE_T)shiftPx * mmW * sizeof(uint32_t));
                            int32_t drawFrom = endVr - dVr; if (drawFrom < startVr) drawFrom = startVr;
                            for (int32_t vr = drawFrom; vr < endVr; vr++) {
                                DrawMinimapRowSyntax(g_mmCacheBuf, mmW, mmH, (vr - startVr) * rowStep, vr, mmInnerLOff, mmInnerROff, isLight);
                            }
                        } else {
                            int32_t shiftPx = (-dVr) * rowStep;
                            memmove(g_mmCacheBuf + (SIZE_T)shiftPx * mmW, g_mmCacheBuf, (SIZE_T)(mmH - shiftPx) * mmW * sizeof(uint32_t));
                            memset(g_mmCacheBuf, 0, (SIZE_T)shiftPx * mmW * sizeof(uint32_t));
                            int32_t drawTo = startVr + (-dVr); if (drawTo > endVr) drawTo = endVr;
                            for (int32_t vr = startVr; vr < drawTo; vr++) {
                                DrawMinimapRowSyntax(g_mmCacheBuf, mmW, mmH, (vr - startVr) * rowStep, vr, mmInnerLOff, mmInnerROff, isLight);
                            }
                        }
                        g_mmCacheStartVr = startVr;
                    }
                    // Blit cached syntax-colored minimap over surf (non-zero pixels only!)
                    for (int32_t yy = 0; yy < mmH; yy++) {
                        int32_t sy = mmTopY + yy;
                        if (sy < 0 || sy >= h) continue;
                        const uint32_t* cRow = g_mmCacheBuf + (SIZE_T)yy * mmW;
                        uint32_t* dRow = surf + (SIZE_T)sy * w + mmX0;
                        for (int32_t xx = 1; xx < mmW; xx++) {
                            uint32_t px = cRow[xx];
                            if (px) dRow[xx] = BlendPremulOver(dRow[xx], px);
                        }
                    }
                }
            }
        }
    }
    if (g_vrowCount > visRows) {
        int32_t trackH = edBot - edTop - S(12), thumbH = (trackH * visRows) / g_vrowCount; if (thumbH < S(28)) thumbH = S(28);
        int32_t maxS = g_vrowCount - visRows;
        double frac = (maxS > 0) ? (curRowF / (double)maxS) : 0.0;
        if (frac < 0.0) frac = 0.0; if (frac > 1.0) frac = 1.0;
        int32_t thumbY = edTop + S(6) + (int32_t)((double)(trackH - thumbH) * frac + 0.5);
        FillRoundRectARGB(surf, w, h, paneX1 - S(8), thumbY, paneX1 - S(4), thumbY + thumbH, 2, sbThumbClr);
    }
}

static void AdaptGradientColorForTheme(uint8_t r, uint8_t g, uint8_t b, bool isLight, uint8_t* outR, uint8_t* outG, uint8_t* outB) {
    int32_t lum = (299 * (int32_t)r + 587 * (int32_t)g + 114 * (int32_t)b) / 1000;
    int32_t tr = r, tg = g, tb = b;
    int32_t baseR, baseG, baseB;
    if (!isLight) {
        // Discord Nitro-style Dark Mode: cap peak luminance to <= 78 while preserving full hue & saturation
        baseR = 24; baseG = 26; baseB = 31;
        if (lum > 78) {
            tr = (tr * 78) / lum;
            tg = (tg * 78) / lum;
            tb = (tb * 78) / lum;
        }
    } else {
        // Discord Nitro-style Light Mode: lift dark colors to pastel luminance >= 186 while preserving hue
        baseR = 246; baseG = 247; baseB = 251;
        if (lum < 186) {
            int32_t den = 255 - lum; if (den < 1) den = 1;
            int32_t num = 186 - lum;
            tr = tr + ((255 - tr) * num) / den;
            tg = tg + ((255 - tg) * num) / den;
            tb = tb + ((255 - tb) * num) / den;
        }
    }
    // Blend base neutral theme surface with adapted color using Color Intensity (0..100%)
    int32_t inten = g_gradIntensityPct;
    if (inten < 0) inten = 0; if (inten > 100) inten = 100;
    int32_t nr = baseR + ((tr - baseR) * inten) / 100;
    int32_t ng = baseG + ((tg - baseG) * inten) / 100;
    int32_t nb = baseB + ((tb - baseB) * inten) / 100;
    *outR = (uint8_t)(nr < 0 ? 0 : (nr > 255 ? 255 : nr));
    *outG = (uint8_t)(ng < 0 ? 0 : (ng > 255 ? 255 : ng));
    *outB = (uint8_t)(nb < 0 ? 0 : (nb > 255 ? 255 : nb));
}

static void PaintMainWindow(HWND hwnd, HDC hdcScreen) {
    RECT rcClient; GetClientRect(hwnd, &rcClient);
    int32_t w = rcClient.right - rcClient.left, h = rcClient.bottom - rcClient.top;
    if (w <= 0 || h <= 0) return;

    bool isLight = IsLightThemeActive();

    // ULTRA-FAST <0.5ms SCROLL-SHIFT BLIT PATH:
    // Shifts the already-rendered editor surface by dy pixels and ONLY renders the newly exposed ~10px strip!
    if (g_tryFastScrollBlit) {
        g_tryFastScrollBlit = false;
        if (g_fastScrollCacheOk && g_surfBuf && g_mainMemDC && g_mainMemPixels &&
            w == g_lastPaintW && h == g_lastPaintH && g_scrollX == g_lastPaintScrollX &&
            !g_diffActive && !g_splitActive && !g_useCustomGradient &&
            g_activeFlyout == FLYOUT_NONE && !g_edCpOpen && g_closeWarnTabIdx < 0 &&
            !(g_isTabTornOff && g_numTabs == 1)) {
            int32_t paneX0 = g_lastPaintPaneX0, edTop = g_lastPaintEdTop, edRight = g_lastPaintEdRight, edBot = g_lastPaintEdBot;
            int32_t viewH = edBot - edTop, copyW = edRight - paneX0;
            if (viewH > 0 && copyW > 0 && edTop >= 0 && edBot <= h && paneX0 >= 0 && edRight <= w) {
                int32_t rowDeltaPx = 0;
                if (g_scrollRow > g_lastPaintScrollRow) {
                    for (int32_t r = g_lastPaintScrollRow; r < g_scrollRow && r < g_vrowCount; r++) rowDeltaPx += g_vrows[r].rowH;
                } else if (g_scrollRow < g_lastPaintScrollRow) {
                    for (int32_t r = g_scrollRow; r < g_lastPaintScrollRow && r < g_vrowCount; r++) rowDeltaPx -= g_vrows[r].rowH;
                }
                int32_t dy = (g_scrollAnimOffsetPx - g_lastPaintAnimOff) - rowDeltaPx;
                if (dy == 0) {
                    BitBlt(hdcScreen, paneX0, edTop, w - paneX0, viewH, g_mainMemDC, paneX0, edTop, 0x00CC0020);
                    g_lastPaintScrollRow = g_scrollRow; g_lastPaintAnimOff = g_scrollAnimOffsetPx;
                    return;
                }
                int32_t absDy = dy < 0 ? -dy : dy;
                if (absDy < viewH) {
                    // 1. Shift preserved composited pixels directly in g_mainMemPixels (1 pass, zero redundant full-viewport copy!)
                    uint32_t* textPixels = g_mainMemPixels;
                    if (dy < 0) {
                        for (int32_t yy = edTop; yy < edBot + dy; yy++) {
                            memcpy(textPixels + (SIZE_T)yy * w + paneX0, textPixels + (SIZE_T)(yy - dy) * w + paneX0, (SIZE_T)copyW * sizeof(uint32_t));
                        }
                    } else {
                        for (int32_t yy = edBot - 1; yy >= edTop + dy; yy--) {
                            memcpy(textPixels + (SIZE_T)yy * w + paneX0, textPixels + (SIZE_T)(yy - dy) * w + paneX0, (SIZE_T)copyW * sizeof(uint32_t));
                        }
                    }
                    // 2. Clear ONLY the newly uncovered strip [stripT..stripB]
                    int32_t stripT = (dy < 0) ? (edBot + dy) : edTop;
                    int32_t stripB = (dy < 0) ? edBot : (edTop + dy);
                    uint32_t baseFill = 0;
                    if (g_backdropMode == 2 && !g_win10SwcaBackdrop) {
                        uint8_t acrA = isLight ? g_acrylicLightA : g_acrylicDarkA;
                        if (acrA > 0) baseFill = MakePremulARGB((acrA > 235) ? 235 : acrA, isLight ? g_acrylicLightR : g_acrylicDarkR, isLight ? g_acrylicLightG : g_acrylicDarkG, isLight ? g_acrylicLightB : g_acrylicDarkB);
                    }
                    uint32_t txtClrVal = (!isLight) ? 0U : 0x00FFFFFFU;
                    for (int32_t yy = stripT; yy < stripB; yy++) {
                        uint32_t* sRow = g_surfBuf + (SIZE_T)yy * w;
                        uint32_t* tRow = textPixels + (SIZE_T)yy * w;
                        for (int32_t xx = paneX0; xx < edRight; xx++) { sRow[xx] = baseFill; tRow[xx] = txtClrVal; }
                    }
                    // 3. Render ONLY the 1-2 rows intersecting [stripT..stripB]
                    HDC hdc = g_mainMemDC;
                    SetBkMode(hdc, TRANSPARENT);
                    int32_t curLine = LineFromCharPos(g_docCaret);
                    int32_t selMin = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
                    int32_t selMax = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
                    uint32_t curLnFill = isLight ? MakePremulARGB(0x0B, 0, 0, 0) : MakePremulARGB(0x0E, 255, 255, 255);
                    uint32_t selFill   = GetAccentTintARGB(isLight ? 0x38 : 0x55, isLight);
                    uint32_t caretClr  = isLight ? MakePremulARGB(0xFF, 24, 24, 28) : MakePremulARGB(0xFF, 245, 248, 255);
                    int32_t edLeft = paneX0 + GUTTER_W + S(8) - g_scrollX;
                    g_curEdClipTop = stripT; g_curEdClipBot = stripB; g_curEdClipRight = edRight;

                    if (g_showGutter) {
                        int32_t sg = SaveDC(hdc);
                        IntersectClipRect(hdc, paneX0, stripT, paneX0 + GUTTER_W, stripB);
                        SelectObject(hdc, g_fontCode);
                        int32_t gStartVr = g_scrollRow, gy = edTop + S(6) + g_scrollAnimOffsetPx;
                        while (gStartVr > 0 && gy > edTop) { gStartVr--; gy -= g_vrows[gStartVr].rowH; }
                        COLORREF dimNum = isLight ? RGB(130, 138, 152) : RGB(115, 120, 132);
                        COLORREF uiTextPri = isLight ? RGB(24, 28, 34) : RGB(248, 250, 255);
                        for (int32_t vr = gStartVr; vr < g_vrowCount && gy < stripB; vr++) {
                            const VisualRow& v = g_vrows[vr];
                            if (gy + v.rowH <= stripT) { gy += v.rowH; continue; }
                            if (!v.isContinuation) {
                                wchar_t numStr[16] = {0}; WAppendInt(numStr, v.lineIdx + 1);
                                SetTextColor(hdc, (v.lineIdx == curLine) ? uiTextPri : dimNum);
                                RECT rcNum = { paneX0 + S(4), gy, paneX0 + GUTTER_W - S(8), gy + g_lineH };
                                DrawCrispTextW(hdc, numStr, -1, &rcNum, DT_RIGHT | DT_VCENTER | DT_SINGLELINE);
                            }
                            gy += v.rowH;
                        }
                        RestoreDC(hdc, sg);
                    }
                    int32_t st = SaveDC(hdc);
                    IntersectClipRect(hdc, paneX0 + GUTTER_W + S(2), stripT, edRight, stripB);
                    g_surfClipOn = true; g_surfClipL = paneX0; g_surfClipT = stripT; g_surfClipR = edRight; g_surfClipB = stripB;
                    int32_t eStartVr = g_scrollRow, yPos = edTop + S(6) + g_scrollAnimOffsetPx;
                    while (eStartVr > 0 && yPos > edTop) { eStartVr--; yPos -= g_vrows[eStartVr].rowH; }
                    for (int32_t vr = eStartVr; vr < g_vrowCount && yPos < stripB; vr++) {
                        const VisualRow& v = g_vrows[vr]; const LineInfo& li = g_lines[v.lineIdx];
                        if (yPos + v.rowH <= stripT) { yPos += v.rowH; continue; }
                        int32_t rStart = v.charStart, rEnd = rStart + v.charLen;
                        int32_t cy0 = yPos < stripT ? stripT : yPos;
                        int32_t cy1 = (yPos + v.rowH) > stripB ? stripB : (yPos + v.rowH);
                        bool isEdLn = (v.lineIdx == curLine);
                        int32_t bandH = (isEdLn && v.rowH > g_lineH + S(6)) ? g_lineH : v.rowH;
                        int32_t bandY1 = (yPos + bandH) > stripB ? stripB : (yPos + bandH);
                        int32_t vpW = edRight - edLeft;
                        int32_t rowDrawX = edLeft;
                        if (IsLineRtl(g_docBuf + v.charStart, v.charLen)) {
                            int32_t lw = MeasureVisualRowCharX(hdc, v, li, v.charLen, isEdLn, vpW);
                            int32_t rtlX = edRight - S(12) - lw;
                            if (rtlX > edLeft) rowDrawX = rtlX;
                        }
                        if (isEdLn && selMin == selMax && cy1 > cy0) FillRectARGB(g_surfBuf, w, h, paneX0, cy0, edRight, cy1, curLnFill);
                        if (selMax > selMin && selMax > rStart && selMin <= rEnd && bandY1 > cy0) {
                            int32_t scStart = (selMin > rStart) ? (selMin - rStart) : 0, scEnd = (selMax < rEnd) ? (selMax - rStart) : v.charLen;
                            int32_t sx1 = rowDrawX + MeasureVisualRowCharX(hdc, v, li, scStart, isEdLn, vpW);
                            int32_t sx2 = rowDrawX + MeasureVisualRowCharX(hdc, v, li, scEnd, isEdLn, vpW);
                            if (sx1 < paneX0 + GUTTER_W + S(4)) sx1 = paneX0 + GUTTER_W + S(4); if (sx2 > edRight) sx2 = edRight;
                            if (sx2 > sx1) FillRoundRectARGB(g_surfBuf, w, h, sx1, cy0, sx2, bandY1, S(3), selFill);
                        }
                        FindRowColorSwatches(v.charStart, v.charLen);
                        g_surfClipL = paneX0 + GUTTER_W + S(2);
                        DrawSyntaxVisualRow(hdc, g_surfBuf, w, h, v, li, rowDrawX, yPos, edRight, isEdLn);
                        g_surfClipL = paneX0;
                        g_numRowSwatches = 0;
                        if (g_focus == FOCUS_EDITOR && g_docCaret >= rStart && g_docCaret <= rEnd &&
                            (vr + 1 >= g_vrowCount || g_vrows[vr + 1].charStart > g_docCaret)) {
                            int32_t cx = rowDrawX + MeasureVisualRowCharX(hdc, v, li, g_docCaret - rStart, isEdLn, vpW);
                            int32_t carety0 = yPos + S(2); if (carety0 < stripT) carety0 = stripT;
                            int32_t carety1 = yPos + (bandH < g_lineH + S(6) ? bandH - S(2) : g_lineH - S(2)); if (carety1 > stripB) carety1 = stripB;
                            if (g_caretVisible && cx >= paneX0 + GUTTER_W + S(4) && cx < edRight && carety1 > carety0) {
                                FillRectARGB(g_surfBuf, w, h, cx, carety0, cx + 2, carety1, caretClr);
                            }
                        }
                        yPos += v.rowH;
                    }
                    RestoreDC(hdc, st);
                    g_surfClipOn = false;
                    // 4. Composite ONLY [stripT..stripB] and copy ONLY that tiny strip into g_mainMemPixels!
                    for (int32_t yy = stripT; yy < stripB; yy++) {
                        SIZE_T rowOff = (SIZE_T)yy * w + paneX0;
                        CompositeTextOverSurf(textPixels + rowOff, g_surfBuf + rowOff, (SIZE_T)copyW, 65, isLight);
                        memcpy(textPixels + rowOff, g_surfBuf + rowOff, (SIZE_T)copyW * sizeof(uint32_t));
                    }
                    // 5. Update cached syntax-colored minimap + vertical scrollbar smoothly on every VSync frame!
                    int32_t sideX0 = edRight;
                    if (sideX0 < w) {
                        PaintMinimapAndScrollbarLive(g_surfBuf, w, h, paneX0, w, edTop, edBot, baseFill, isLight, true);
                        int32_t sideW = w - sideX0;
                        for (int32_t yy = edTop; yy < edBot; yy++) {
                            SIZE_T sOff = (SIZE_T)yy * w + sideX0;
                            memcpy(textPixels + sOff, g_surfBuf + sOff, (SIZE_T)sideW * sizeof(uint32_t));
                        }
                    }
                    BitBlt(hdcScreen, paneX0, edTop, w - paneX0, viewH, hdc, paneX0, edTop, 0x00CC0020);
                    g_lastPaintScrollRow = g_scrollRow; g_lastPaintAnimOff = g_scrollAnimOffsetPx;
                    return;
                }
            }
        }
    }

    SIZE_T totalPx = (SIZE_T)w * (SIZE_T)h;
    if ((int32_t)totalPx > g_surfCapPx) { g_surfCapPx = (int32_t)totalPx + 65536; g_surfBuf = (uint32_t*)realloc(g_surfBuf, (SIZE_T)g_surfCapPx * sizeof(uint32_t)); }
    if (g_useCustomGradient) {
        int32_t deg = ((g_gradAngleDeg % 360) + 360) % 360;
        auto sin1024 = [](int32_t d) -> int32_t {
            int32_t sign = 1;
            if (d >= 180) { d -= 180; sign = -1; }
            int32_t num = 4 * d * (180 - d);
            int32_t den = 40500 - d * (180 - d);
            return sign * (num * 1024 / (den > 0 ? den : 1));
        };
        int32_t dx = sin1024((deg + 90) % 360);
        int32_t dy = sin1024(deg);
        int32_t minP = 0, maxP = 0;
        int32_t c0 = 0, c1 = w * dx, c2 = h * dy, c3 = w * dx + h * dy;
        minP = c0; if (c1 < minP) minP = c1; if (c2 < minP) minP = c2; if (c3 < minP) minP = c3;
        maxP = c0; if (c1 > maxP) maxP = c1; if (c2 > maxP) maxP = c2; if (c3 > maxP) maxP = c3;
        int32_t span = (maxP > minP) ? (maxP - minP) : 1;
        uint8_t gtR, gtG, gtB, gbR, gbG, gbB;
        AdaptGradientColorForTheme(g_gradTopR, g_gradTopG, g_gradTopB, isLight, &gtR, &gtG, &gtB);
        AdaptGradientColorForTheme(g_gradBotR, g_gradBotG, g_gradBotB, isLight, &gbR, &gbG, &gbB);
        int32_t dR = (int32_t)gbR - (int32_t)gtR;
        int32_t dG = (int32_t)gbG - (int32_t)gtG;
        int32_t dB = (int32_t)gbB - (int32_t)gtB;
        for (int32_t gy = 0; gy < h; gy++) {
            uint32_t* row = g_surfBuf + (SIZE_T)gy * w;
            int32_t baseP = gy * dy - minP;
            for (int32_t gx = 0; gx < w; gx++) {
                int32_t t = (int32_t)(((int64_t)(baseP + gx * dx) * 255) / span);
                if (t < 0) t = 0; if (t > 255) t = 255;
                uint8_t cr = (uint8_t)(gtR + (dR * t) / 255);
                uint8_t cg = (uint8_t)(gtG + (dG * t) / 255);
                uint8_t cb = (uint8_t)(gtB + (dB * t) / 255);
                row[gx] = 0xFF000000U | ((uint32_t)cr << 16) | ((uint32_t)cg << 8) | cb;
            }
        }
    } else if (g_backdropMode == 2 && !g_win10SwcaBackdrop) {
        uint8_t acrA = isLight ? g_acrylicLightA : g_acrylicDarkA;
        uint8_t acrR = isLight ? g_acrylicLightR : g_acrylicDarkR;
        uint8_t acrG = isLight ? g_acrylicLightG : g_acrylicDarkG;
        uint8_t acrB = isLight ? g_acrylicLightB : g_acrylicDarkB;
        if (acrA > 0) {
            uint8_t tintA = (acrA > 235) ? 235 : acrA;
            uint32_t tintPremul = MakePremulARGB(tintA, acrR, acrG, acrB);
            for (SIZE_T i = 0; i < totalPx; i++) g_surfBuf[i] = tintPremul;
        } else {
            memset(g_surfBuf, 0, totalPx * sizeof(uint32_t));
        }
    } else {
        memset(g_surfBuf, 0, totalPx * sizeof(uint32_t));
    }

    if (!g_mainMemDC || g_mainMemW != w || g_mainMemH != h) {
        if (g_mainMemBmp) { DeleteObject(g_mainMemBmp); g_mainMemBmp = NULL; }
        if (g_mainMemDC)  { DeleteDC(g_mainMemDC); g_mainMemDC = NULL; }
        g_mainMemDC = CreateCompatibleDC(hdcScreen);
        BITMAPINFOHEADER bmi; memset(&bmi, 0, sizeof(bmi));
        bmi.biSize = sizeof(BITMAPINFOHEADER); bmi.biWidth = w; bmi.biHeight = -h; bmi.biPlanes = 1; bmi.biBitCount = 32;
        g_mainMemBmp = CreateDIBSection(hdcScreen, &bmi, 0, (void**)&g_mainMemPixels, NULL, 0);
        SelectObject(g_mainMemDC, g_mainMemBmp);
        g_mainMemW = w; g_mainMemH = h;
    }
    HDC hdc = g_mainMemDC;
    uint32_t* textPixels = g_mainMemPixels;
    ClearTextCanvas(textPixels, totalPx, isLight);
    SetBkMode(hdc, TRANSPARENT);
    ULONGLONG now = GetTickCount64();

    // Theme tokens
    uint32_t cmdBarFill  = isLight ? MakePremulARGB(0x88, 255, 255, 255) : MakePremulARGB(0x16, 255, 255, 255);
    uint32_t hairlineClr = isLight ? MakePremulARGB(0x18, 0, 0, 0)       : MakePremulARGB(0x14, 255, 255, 255);
    uint32_t tabSepClr   = isLight ? MakePremulARGB(0x1E, 0, 0, 0)       : MakePremulARGB(0x1C, 255, 255, 255);
    uint32_t accentARGB  = GetAccentARGB(isLight);
    COLORREF accentRGB   = GetAccentRGB(isLight);
    COLORREF uiTextPri   = isLight ? RGB(24, 28, 34)                     : RGB(250, 252, 255);
    COLORREF uiTextSec   = isLight ? RGB(92, 98, 110)                    : RGB(175, 182, 196);

    // Unified WinUI 3 Command Bar strip (connects seamlessly to active tab above it!)
    FillRectARGB(g_surfBuf, w, h, 0, TABBAR_H, w, TOPBAR_H, cmdBarFill);

    // ------------------------------------------------------------------------
    // 1. Windows 11 Notepad-Style Title-Bar Tabs (y = 0..TABBAR_H)
    // ------------------------------------------------------------------------
    if (g_showAppIcon) {
        int32_t icSz = S(18);
        int32_t icX = S(13);
        int32_t icY = S(6) + ((TABBAR_H - S(6)) - icSz) / 2;
        BlitScaledImageARGB(g_surfBuf, w, h, g_appIconPixels32, g_appIconW, g_appIconH, icX, icY, icSz, icSz, 0);
    }

    int32_t activeTabLeft = -1, activeTabRight = -1;
    int32_t savedTabClip = SaveDC(hdc);
    IntersectClipRect(hdc, g_tabViewLeft, 0, g_tabViewRight, TABBAR_H);
    g_surfClipOn = true; g_surfClipL = g_tabViewLeft; g_surfClipT = 0; g_surfClipR = g_tabViewRight; g_surfClipB = TABBAR_H;
    for (int32_t pass = 0; pass < 2; pass++) {
        // Flush non-dragged tab text BEFORE drawing dragged tab so underlying text NEVER bleeds through!
        if (pass == 1 && g_isDraggingTab && textPixels) {
            SIZE_T tabPx = (SIZE_T)(TABBAR_H < h ? TABBAR_H : h) * (SIZE_T)w;
            CompositeTextOverSurf(textPixels, g_surfBuf, tabPx, 65, isLight);
            if (!isLight || (g_hUxTheme && pfn_DrawThemeTextEx)) memset(textPixels, 0, tabPx * sizeof(uint32_t));
            else for (SIZE_T ci = 0; ci < tabPx; ci++) textPixels[ci] = 0x00FFFFFFU;
        }
    for (int32_t i = 0; i < g_numTabs; i++) {
        bool isDragged = (g_isDraggingTab && i == g_dragTabIdx);
        if (isDragged && g_isTabTornOff) continue; if ((pass == 0 && isDragged) || (pass == 1 && !isDragged)) continue;
        RECT rt = g_tabs[i].rcTab;
        RECT rcCloseAdj = g_tabs[i].rcClose;
        int32_t tabDx = g_tabs[i].animOffsetX;
        if (isDragged && g_numTabs > 0) {
            int32_t minLeft = g_tabViewLeft;
            int32_t maxLeft = g_tabViewRight - (rt.right - rt.left);
            if (maxLeft < minLeft) maxLeft = minLeft;
            int32_t dragLeft = g_dragTabCurX - g_dragTabGrabOffX;
            if (dragLeft < minLeft) dragLeft = minLeft;
            if (dragLeft > maxLeft) dragLeft = maxLeft;
            tabDx = dragLeft - g_tabs[i].rcTab.left;
        }
        if (tabDx != 0) {
            rt.left += tabDx; rt.right += tabDx;
            rcCloseAdj.left += tabDx; rcCloseAdj.right += tabDx;
        }
        if (rt.right <= g_tabViewLeft || rt.left >= g_tabViewRight) continue;
        bool hasSp = (g_splitPairLeft >= 0 && g_splitPairRight >= 0 && g_splitPairLeft < g_numTabs && g_splitPairRight < g_numTabs && g_splitPairLeft != g_splitPairRight);
        bool hasDf = (g_diffPairLeft  >= 0 && g_diffPairRight  >= 0 && g_diffPairLeft  < g_numTabs && g_diffPairRight  < g_numTabs && g_diffPairLeft  != g_diffPairRight);
        bool inSp = hasSp && (i == g_splitPairLeft || i == g_splitPairRight);
        bool inDf = hasDf && (i == g_diffPairLeft  || i == g_diffPairRight);
        bool splitPair = inSp || inDf;
        int32_t spLIdx = inDf ? g_diffPairLeft : (inSp ? g_splitPairLeft : -1);
        int32_t spRIdx = inDf ? g_diffPairRight : (inSp ? g_splitPairRight : -1);
        bool splitPairIsActive = splitPair && (g_activeTab == spLIdx || g_activeTab == spRIdx);
        bool splitPairIsHover  = splitPair && (g_hoverTabIdx == spLIdx || g_hoverTabIdx == spRIdx);
        bool isAct = (i == g_activeTab);
        bool isHov = (i == g_hoverTabIdx);

        if (splitPair && (i == spLIdx || i == spRIdx)) {
            if (i == spLIdx) {
                RECT pillR = { g_tabs[spLIdx].rcTab.left, g_tabs[spLIdx].rcTab.top, g_tabs[spRIdx].rcTab.right, TABBAR_H };
                int32_t tTop = pillR.top + S(2), fr = S(6);
                if (splitPairIsActive) {
                    activeTabLeft = pillR.left; activeTabRight = pillR.right;
                    FillTopRoundRectARGB(g_surfBuf, w, h, pillR.left, tTop, pillR.right, TABBAR_H, fr, cmdBarFill);
                    FillRectARGB(g_surfBuf, w, h, pillR.left + fr, tTop, pillR.right - fr, tTop + 1, hairlineClr);
                    FillRectARGB(g_surfBuf, w, h, pillR.left, tTop + fr, pillR.left + 1, TABBAR_H - fr, hairlineClr);
                    FillRectARGB(g_surfBuf, w, h, pillR.right - 1, tTop + fr, pillR.right, TABBAR_H - fr, hairlineClr);
                    for (int32_t dy = 0; dy < fr; dy++) {
                        int32_t py = TABBAR_H - fr + dy;
                        if (py < 0 || py >= h) continue;
                        int32_t cy = dy;
                        for (int32_t dx = 0; dx < fr; dx++) {
                            int32_t d2 = dx * dx + cy * cy;
                            if (d2 >= (fr - 1) * (fr - 1)) {
                                uint32_t clr = (d2 <= fr * fr) ? hairlineClr : cmdBarFill;
                                int32_t pxL = pillR.left - fr + dx;
                                int32_t pxR = pillR.right + fr - 1 - dx;
                                if (pxL >= g_tabViewLeft && pxL < g_tabViewRight) g_surfBuf[(SIZE_T)py * w + pxL] = BlendPremulOver(g_surfBuf[(SIZE_T)py * w + pxL], clr);
                                if (pxR >= g_tabViewLeft && pxR < g_tabViewRight) g_surfBuf[(SIZE_T)py * w + pxR] = BlendPremulOver(g_surfBuf[(SIZE_T)py * w + pxR], clr);
                            }
                        }
                    }
                } else {
                    uint32_t inBg = splitPairIsHover
                        ? (isLight ? MakePremulARGB(0x36, 255, 255, 255) : MakePremulARGB(0x10, 255, 255, 255))
                        : (isLight ? MakePremulARGB(0x18, 255, 255, 255) : MakePremulARGB(0x09, 255, 255, 255));
                    FillTopRoundRectARGB(g_surfBuf, w, h, pillR.left, tTop + 1, pillR.right, TABBAR_H - S(1), fr, inBg);
                    FillRectARGB(g_surfBuf, w, h, pillR.left + fr, tTop + 1, pillR.right - fr, tTop + 2, hairlineClr);
                }
                FillRectARGB(g_surfBuf, w, h, g_tabs[spLIdx].rcTab.right, tTop + S(7), g_tabs[spLIdx].rcTab.right + 1, TABBAR_H - S(7), tabSepClr);
            }
        } else if (isAct) {
            activeTabLeft = rt.left < g_tabViewLeft ? g_tabViewLeft : rt.left;
            activeTabRight = rt.right > g_tabViewRight ? g_tabViewRight : rt.right;
            int32_t tTop = rt.top + (isDragged ? S(1) : S(2));
            int32_t fr = S(6);
            int32_t cL = rt.left < g_tabViewLeft ? g_tabViewLeft : rt.left;
            int32_t cR = rt.right > g_tabViewRight ? g_tabViewRight : rt.right;
            if (isDragged) {
                DrawSoftShadowARGB(g_surfBuf, w, h, cL, tTop, cR, TABBAR_H, fr, S(10), S(3), isLight ? 28 : 54);
                uint32_t dragBg = isLight ? MakePremulARGB(0xF6, 248, 249, 252) : MakePremulARGB(0xF6, 40, 42, 46);
                FillTopRoundRectARGB(g_surfBuf, w, h, cL, tTop, cR, TABBAR_H, fr, dragBg);
                FillRectARGB(g_surfBuf, w, h, cL + fr, tTop, cR - fr, tTop + S(2), accentARGB);
            } else {
                FillTopRoundRectARGB(g_surfBuf, w, h, cL, tTop, cR, TABBAR_H, fr, cmdBarFill);
            }
            FillRectARGB(g_surfBuf, w, h, rt.left + fr, tTop, rt.right - fr, tTop + 1, hairlineClr);
            FillRectARGB(g_surfBuf, w, h, rt.left, tTop + fr, rt.left + 1, TABBAR_H - fr, hairlineClr);
            FillRectARGB(g_surfBuf, w, h, rt.right - 1, tTop + fr, rt.right, TABBAR_H - fr, hairlineClr);
            for (int32_t dy = 0; dy < fr; dy++) {
                int32_t py = TABBAR_H - fr + dy;
                if (py < 0 || py >= h) continue;
                int32_t cy = dy;
                for (int32_t dx = 0; dx < fr; dx++) {
                    int32_t d2 = dx * dx + cy * cy;
                    if (d2 >= (fr - 1) * (fr - 1)) {
                        uint32_t clr = (d2 <= fr * fr) ? hairlineClr : cmdBarFill;
                        int32_t pxL = rt.left - fr + dx;
                        int32_t pxR = rt.right + fr - 1 - dx;
                        if (pxL >= g_tabViewLeft && pxL < g_tabViewRight) g_surfBuf[(SIZE_T)py * w + pxL] = BlendPremulOver(g_surfBuf[(SIZE_T)py * w + pxL], clr);
                        if (pxR >= g_tabViewLeft && pxR < g_tabViewRight) g_surfBuf[(SIZE_T)py * w + pxR] = BlendPremulOver(g_surfBuf[(SIZE_T)py * w + pxR], clr);
                    }
                }
            }
        } else if (isHov) {
            uint32_t hovFill = isLight ? MakePremulARGB(0x36, 255, 255, 255) : MakePremulARGB(0x10, 255, 255, 255);
            FillTopRoundRectARGB(g_surfBuf, w, h, rt.left, rt.top + S(3), rt.right, TABBAR_H - S(1), S(6), hovFill);
        } else if (i + 1 < g_numTabs && (i + 1) != g_activeTab && !(splitPair && (i + 1 == spLIdx || i + 1 == spRIdx))) {
            FillRectARGB(g_surfBuf, w, h, rt.right, rt.top + S(9), rt.right + 1, TABBAR_H - S(7), tabSepClr);
        }

        wchar_t tTitle[64] = {0};
        GetTabDisplayTitle(i, tTitle, 50);
        bool hasWork = ((i == g_activeTab) ? g_isModified : g_tabs[i].isModified) ||
                       (!((i == g_activeTab) ? g_currentFilePath[0] : g_tabs[i].filePath[0]) && ((i == g_activeTab) ? g_docLen : g_tabs[i].docLen) > 0);
        if (hasWork) WCat(tTitle, L" •");

        SelectObject(hdc, isAct ? g_fontUISemi : g_fontUI);
        SetTextColor(hdc, isAct ? uiTextPri : uiTextSec);
        RECT rcLbl = { rt.left + S(10), rt.top + S(2), rcCloseAdj.left - S(2), TABBAR_H };
        DrawCrispTextW(hdc, tTitle, -1, &rcLbl, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX | DT_END_ELLIPSIS);

        if (g_showTabCloseBtns) {
            if (g_hoverTabCloseIdx == i && !isDragged) {
                uint32_t xHov = isLight ? MakePremulARGB(0x14, 0, 0, 0) : MakePremulARGB(0x28, 255, 255, 255);
                FillRoundRectARGB(g_surfBuf, w, h, rcCloseAdj.left, rcCloseAdj.top, rcCloseAdj.right, rcCloseAdj.bottom, S(4), xHov);
                SelectObject(hdc, g_fontCaptionIcon); SetTextColor(hdc, uiTextPri);
                RECT rcX = rcCloseAdj; DrawCrispTextW(hdc, L"\xE711", -1, &rcX, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            } else if (isAct || isHov || (rt.right - rt.left >= S(85))) {
                SelectObject(hdc, g_fontCaptionIcon); SetTextColor(hdc, isAct ? uiTextPri : uiTextSec);
                RECT rcX = rcCloseAdj; DrawCrispTextW(hdc, L"\xE711", -1, &rcX, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            }
        }
    }
    }
    g_surfClipOn = false;
    RestoreDC(hdc, savedTabClip);

    // WinUI 3 Tab Strip Scroll Chevrons (when tabs overflow)
    if (g_tabScrollMaxX > 0) {
        bool canL = (g_tabScrollTargetX > 0);
        bool canR = (g_tabScrollTargetX < g_tabScrollMaxX);
        if (g_hoverTabScrollBtn == 1 && canL) {
            FillRoundRectARGB(g_surfBuf, w, h, g_rcTabScrollL.left, g_rcTabScrollL.top, g_rcTabScrollL.right, g_rcTabScrollL.bottom, S(4),
                              isLight ? MakePremulARGB(0x12, 0, 0, 0) : MakePremulARGB(0x20, 255, 255, 255));
        }
        if (g_hoverTabScrollBtn == 2 && canR) {
            FillRoundRectARGB(g_surfBuf, w, h, g_rcTabScrollR.left, g_rcTabScrollR.top, g_rcTabScrollR.right, g_rcTabScrollR.bottom, S(4),
                              isLight ? MakePremulARGB(0x12, 0, 0, 0) : MakePremulARGB(0x20, 255, 255, 255));
        }
        COLORREF disChev = isLight ? RGB(175, 180, 190) : RGB(88, 92, 102);
        SelectObject(hdc, g_fontCaptionIcon);
        SetTextColor(hdc, canL ? uiTextPri : disChev);
        DrawCrispTextW(hdc, L"\xE76B", -1, &g_rcTabScrollL, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        SetTextColor(hdc, canR ? uiTextPri : disChev);
        DrawCrispTextW(hdc, L"\xE76C", -1, &g_rcTabScrollR, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
    }

    // '+' New Tab Button (transparent at rest, subtle hover pill)
    if (g_showNewTabBtn) {
        if (g_hoverBtnId == BTN_TAB_NEW) {
            FillRoundRectARGB(g_surfBuf, w, h, g_rcNewTabBtn.left, g_rcNewTabBtn.top, g_rcNewTabBtn.right, g_rcNewTabBtn.bottom, S(4),
                              isLight ? MakePremulARGB(0x12, 0, 0, 0) : MakePremulARGB(0x20, 255, 255, 255));
        }
        SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, uiTextPri);
        DrawCrispTextW(hdc, L"\xE710", -1, &g_rcNewTabBtn, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
    }

    // Seamless hairline at y = TABBAR_H (broken under the active tab so it merges cleanly into the Command Bar!)
    if (activeTabLeft >= 0 && activeTabRight > activeTabLeft) {
        if (activeTabLeft > 0) FillRectARGB(g_surfBuf, w, h, 0, TABBAR_H, activeTabLeft, TABBAR_H + 1, hairlineClr);
        if (activeTabRight < w) FillRectARGB(g_surfBuf, w, h, activeTabRight, TABBAR_H, w, TABBAR_H + 1, hairlineClr);
    } else {
        FillRectARGB(g_surfBuf, w, h, 0, TABBAR_H, w, TABBAR_H + 1, hairlineClr);
    }

    FillRectARGB(g_surfBuf, w, h, 0, TOPBAR_H - 1, w, TOPBAR_H, hairlineClr);

    // ------------------------------------------------------------------------
    // 2. Multi-Line Find & Replace Bar (if open)
    // ------------------------------------------------------------------------
    if (g_showFindBar) {
        int32_t fy = TOPBAR_H;
        FillRectARGB(g_surfBuf, w, h, 0, fy, w, fy + FINDBAR_H, isLight ? MakePremulARGB(0x60, 255, 255, 255) : MakePremulARGB(0x0E, 255, 255, 255));
        FillRectARGB(g_surfBuf, w, h, 0, fy + FINDBAR_H - 1, w, fy + FINDBAR_H, hairlineClr);
        SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, uiTextSec);
        RECT rcL1 = { S(14), g_rcFindBox.top, S(72), g_rcFindBox.bottom }; DrawCrispTextW(hdc, L"Find", -1, &rcL1, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        RECT rcL2 = { S(14), g_rcReplaceBox.top, S(72), g_rcReplaceBox.bottom }; DrawCrispTextW(hdc, L"Replace", -1, &rcL2, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        PaintSimpleTextBox(hdc, g_surfBuf, w, h, g_rcFindBox, g_findEdit, g_focus == FOCUS_FIND, L"Find (Shift+Enter for multi-line)...");
        PaintSimpleTextBox(hdc, g_surfBuf, w, h, g_rcReplaceBox, g_replaceEdit, g_focus == FOCUS_REPLACE, L"Replace (Shift+Enter for multi-line)...");
    }

    // ------------------------------------------------------------------------
    // 3. Borderless WinUI 3 Command Bar Buttons (transparent at rest!)
    // ------------------------------------------------------------------------
    for (int32_t i = 0; i < g_numButtons; i++) {
        const WinUIBtn& b = g_buttons[i];
        bool hovered = (b.id == g_hoverBtnId), pressed = (b.id == g_pressedBtnId);
        uint32_t btnFill = 0; // Transparent at rest (matching Windows 11 Notepad!)
        if (b.isToggled) {
            btnFill = isLight
                ? (hovered ? MakePremulARGB(0x1C, 0, 0, 0) : MakePremulARGB(0x12, 0, 0, 0))
                : (hovered ? MakePremulARGB(0x28, 255, 255, 255) : MakePremulARGB(0x1E, 255, 255, 255));
        } else if (pressed) {
            btnFill = isLight ? MakePremulARGB(0x1A, 0, 0, 0) : MakePremulARGB(0x12, 255, 255, 255);
        } else if (hovered) {
            btnFill = isLight ? MakePremulARGB(0x10, 0, 0, 0) : MakePremulARGB(0x1E, 255, 255, 255);
        }

        const wchar_t* labelTxt = b.label;
        if (b.id == BTN_COPY && now < g_copyFlashUntil) { btnFill = MakePremulARGB(0x38, 40, 185, 95); labelTxt = L"Copied"; }
        else if (b.id == BTN_RELOAD && now < g_reloadFlashUntil) { btnFill = MakePremulARGB(0x38, 40, 185, 95); }

        if (btnFill != 0) {
            FillRoundRectARGB(g_surfBuf, w, h, b.rc.left, b.rc.top, b.rc.right, b.rc.bottom, S(4), btnFill);
        }
        if (b.isToggled) {
            int32_t pillW = (b.rc.right - b.rc.left) / 3, pillX = (b.rc.left + b.rc.right - pillW) / 2;
            FillRoundRectARGB(g_surfBuf, w, h, pillX, b.rc.bottom - S(3), pillX + pillW, b.rc.bottom, 1, accentARGB);
        }

        COLORREF btnTxtClr = (b.id == BTN_RUN_BROWSER) ? accentRGB : uiTextPri;
        SetTextColor(hdc, btnTxtClr);
        if (b.isIconOnly && b.icon) { SelectObject(hdc, g_fontIcon); RECT rcIc = b.rc; DrawCrispTextW(hdc, b.icon, -1, &rcIc, DT_CENTER | DT_VCENTER | DT_SINGLELINE); }
        else if (b.isDropdown && labelTxt) {
            SelectObject(hdc, g_fontUI); RECT rcTxt = { b.rc.left + S(8), b.rc.top, b.rc.right - S(20), b.rc.bottom };
            DrawCrispTextW(hdc, labelTxt, -1, &rcTxt, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);
            SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, uiTextSec);
            RECT rcChv = { b.rc.right - S(20), b.rc.top + 1, b.rc.right - S(4), b.rc.bottom };
            DrawCrispTextW(hdc, L"\xE70D", -1, &rcChv, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        } else if (b.icon && labelTxt) {
            SelectObject(hdc, g_fontIcon); RECT rcIc = { b.rc.left + S(6), b.rc.top, b.rc.left + S(24), b.rc.bottom };
            DrawCrispTextW(hdc, b.icon, -1, &rcIc, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            SelectObject(hdc, g_fontUI); SetTextColor(hdc, uiTextPri);
            RECT rcTxt = { b.rc.left + S(25), b.rc.top, b.rc.right - S(4), b.rc.bottom };
            DrawCrispTextW(hdc, labelTxt, -1, &rcTxt, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);
        } else if (labelTxt) { SelectObject(hdc, g_fontUI); RECT rcTxt = b.rc; DrawCrispTextW(hdc, labelTxt, -1, &rcTxt, DT_CENTER | DT_VCENTER | DT_SINGLELINE); }
    }

    // ------------------------------------------------------------------------
    // 4. Flat Full-Mica Editor Area
    // ------------------------------------------------------------------------
    int32_t edTopBase = TOPBAR_H + (g_showFindBar ? FINDBAR_H : 0);
    bool splitOn = (g_splitActive && !g_diffActive && g_splitRightTab >= 0 && g_splitRightTab < g_numTabs);
    int32_t splitHdrH = 0;
    int32_t edTop = edTopBase + splitHdrH;
    int32_t splitX = splitOn ? ((w * g_splitRatioPct) / 100) : w;
    g_numSplitPaneBtns = 0;
    if (splitOn) {
        if (splitX < S(180)) splitX = S(180);
        if (splitX > w - S(180)) splitX = w - S(180);
        g_rcSplitter = { splitX - S(4), edTopBase, splitX + S(4), h - STATUSBAR_H };
    } else {
        g_rcSplitter = { 0, 0, 0, 0 };
        g_rcSplitCloseBtn = { 0, 0, 0, 0 };
        g_splitActiveSide = 0;
    }
    int32_t paneX0 = splitOn ? ((g_splitActiveSide == 0) ? 0 : (splitX + S(4))) : 0;
    int32_t paneX1 = splitOn ? ((g_splitActiveSide == 0) ? (splitX - S(3)) : w) : w;
    int32_t paneW  = paneX1 - paneX0;
    g_activePaneX0 = paneX0; g_activePaneX1 = paneX1;
    int32_t activeMmW = (g_showMinimap && !g_diffActive && (paneW > GUTTER_W + S(160))) ? S(g_minimapW) : 0;
    bool showHScroll = (!g_diffActive) && (!g_gridWrap) && (g_maxLinePx > (paneW - GUTTER_W - SCROLLBAR_W - activeMmW - S(20)));
    int32_t edBot = h - STATUSBAR_H - (showHScroll ? S(12) : 0);
    int32_t edLeft = paneX0 + GUTTER_W + S(8) - g_scrollX;
    int32_t edRight = paneX1 - SCROLLBAR_W - activeMmW - S(6);
    if (edRight < paneX0 + GUTTER_W + S(40)) edRight = paneX0 + GUTTER_W + S(40);
    g_curEdClipTop = edTop; g_curEdClipBot = edBot; g_curEdClipRight = edRight;

    // Flush Top Bar / Command Bar / Find Bar text into g_surfBuf BEFORE editor draws,
    // so editor text can be hard-clipped strictly inside [edTop..edBot, paneX0..edRight]!
    if (textPixels && edTop > 0 && edTop <= h) {
        SIZE_T topPx = (SIZE_T)edTop * (SIZE_T)w;
        CompositeTextOverSurf(textPixels, g_surfBuf, topPx, 65, isLight);
        if (!isLight || (g_hUxTheme && pfn_DrawThemeTextEx)) memset(textPixels, 0, topPx * sizeof(uint32_t));
        else for (SIZE_T ci = 0; ci < topPx; ci++) textPixels[ci] = 0x00FFFFFFU;
    }

    int32_t curLine = LineFromCharPos(g_docCaret);
    int32_t selMin = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t selMax = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;

    uint32_t curLnFill = isLight ? MakePremulARGB(0x0B, 0, 0, 0) : MakePremulARGB(0x0A, 255, 255, 255);
    uint32_t selFill   = GetAccentTintARGB(isLight ? 0x44 : 0x54, isLight);
    uint32_t caretClr  = isLight ? MakePremulARGB(0xFF, 24, 28, 36) : MakePremulARGB(0xFF, 255, 255, 255);

    if (g_diffActive && g_diffLeftTab >= 0 && g_diffLeftTab < g_numTabs && g_diffRightTab >= 0 && g_diffRightTab < g_numTabs) {
        int32_t hdrH = S(34);
        FillRectARGB(g_surfBuf, w, h, 0, edTop, w, edTop + hdrH, isLight ? MakePremulARGB(0x80, 255, 255, 255) : MakePremulARGB(0x18, 255, 255, 255));
        FillRectARGB(g_surfBuf, w, h, 0, edTop + hdrH - 1, w, edTop + hdrH, hairlineClr);

        wchar_t tL[64] = {0}, tR[64] = {0}, hdrTxt[180] = {0};
        GetTabDisplayTitle(g_diffLeftTab, tL, 48);
        GetTabDisplayTitle(g_diffRightTab, tR, 48);
        WCopy(hdrTxt, L"Compare: "); WCat(hdrTxt, tL); WCat(hdrTxt, L"  \x2194  "); WCat(hdrTxt, tR);
        SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, uiTextPri);
        RECT rcDH = { S(14), edTop, w - S(260), edTop + hdrH };
        DrawCrispTextW(hdc, hdrTxt, -1, &rcDH, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX | DT_END_ELLIPSIS);

        // GitHub +N / -M badges
        wchar_t addStr[32] = {0}, delStr[32] = {0};
        WCopy(addStr, L"+"); WAppendInt(addStr, g_diffAddCount);
        WCopy(delStr, L"-"); WAppendInt(delStr, g_diffDelCount);
        RECT rcAddB = { w - S(246), edTop + S(6), w - S(192), edTop + hdrH - S(6) };
        RECT rcDelB = { w - S(186), edTop + S(6), w - S(132), edTop + hdrH - S(6) };
        FillRoundRectARGB(g_surfBuf, w, h, rcAddB.left, rcAddB.top, rcAddB.right, rcAddB.bottom, S(4), MakePremulARGB(0x38, 46, 160, 67));
        FillRoundRectARGB(g_surfBuf, w, h, rcDelB.left, rcDelB.top, rcDelB.right, rcDelB.bottom, S(4), MakePremulARGB(0x38, 248, 81, 73));
        SelectObject(hdc, g_fontUISemi);
        SetTextColor(hdc, isLight ? RGB(26, 127, 55) : RGB(86, 211, 100));
        DrawCrispTextW(hdc, addStr, -1, &rcAddB, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        SetTextColor(hdc, isLight ? RGB(207, 34, 46) : RGB(255, 123, 114));
        DrawCrispTextW(hdc, delStr, -1, &rcDelB, DT_CENTER | DT_VCENTER | DT_SINGLELINE);

        g_rcDiffCloseBtn = { w - S(122), edTop + S(5), w - S(12), edTop + hdrH - S(5) };
        FillRoundRectARGB(g_surfBuf, w, h, g_rcDiffCloseBtn.left, g_rcDiffCloseBtn.top, g_rcDiffCloseBtn.right, g_rcDiffCloseBtn.bottom, S(4),
                          isLight ? MakePremulARGB(0x16, 0, 0, 0) : MakePremulARGB(0x22, 255, 255, 255));
        SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, uiTextPri);
        DrawCrispTextW(hdc, L"Close Compare", -1, &g_rcDiffCloseBtn, DT_CENTER | DT_VCENTER | DT_SINGLELINE);

        int32_t dTop = edTop + hdrH, dBot = h - STATUSBAR_H;
        int32_t colW = S(48), signW = S(22), gutTotal = colW * 2 + signW;
        int32_t yD = dTop + S(4);
        uint32_t addRowBg = isLight ? MakePremulARGB(0x30, 46, 160, 67)  : MakePremulARGB(0x2E, 46, 160, 67);
        uint32_t addGutBg = isLight ? MakePremulARGB(0x4C, 46, 160, 67)  : MakePremulARGB(0x48, 46, 160, 67);
        uint32_t delRowBg = isLight ? MakePremulARGB(0x30, 248, 81, 73)  : MakePremulARGB(0x2E, 248, 81, 73);
        uint32_t delGutBg = isLight ? MakePremulARGB(0x4C, 248, 81, 73)  : MakePremulARGB(0x48, 248, 81, 73);
        COLORREF dimNum = isLight ? RGB(110, 118, 129) : RGB(125, 133, 144);
        COLORREF addClr = isLight ? RGB(26, 127, 55)   : RGB(86, 211, 100);
        COLORREF delClr = isLight ? RGB(207, 34, 46)   : RGB(255, 123, 114);

        int32_t savedD = SaveDC(hdc);
        IntersectClipRect(hdc, 0, dTop, w - SCROLLBAR_W, dBot);
        SelectObject(hdc, g_fontCode);
        for (int32_t di = g_diffScrollRow; di < g_diffRowCount && yD < dBot; di++) {
            const DiffRow& dr = g_diffRows[di];
            int32_t yD1 = (yD + g_lineH > dBot) ? dBot : (yD + g_lineH);
            if (dr.kind == 1) {
                FillRectARGB(g_surfBuf, w, h, 0, yD, gutTotal, yD1, addGutBg);
                FillRectARGB(g_surfBuf, w, h, gutTotal, yD, w - SCROLLBAR_W, yD1, addRowBg);
            } else if (dr.kind == 2) {
                FillRectARGB(g_surfBuf, w, h, 0, yD, gutTotal, yD1, delGutBg);
                FillRectARGB(g_surfBuf, w, h, gutTotal, yD, w - SCROLLBAR_W, yD1, delRowBg);
            }
            if (yD + g_lineH <= dBot + S(4)) {
                if (dr.oldLn > 0) {
                    wchar_t nb[16] = {0}; WAppendInt(nb, dr.oldLn);
                    SetTextColor(hdc, dimNum);
                    RECT rcO = { S(4), yD, colW - S(4), yD1 };
                    DrawCrispTextW(hdc, nb, -1, &rcO, DT_RIGHT | DT_VCENTER | DT_SINGLELINE);
                }
                if (dr.newLn > 0) {
                    wchar_t nb[16] = {0}; WAppendInt(nb, dr.newLn);
                    SetTextColor(hdc, dimNum);
                    RECT rcN = { colW + S(4), yD, colW * 2 - S(4), yD1 };
                    DrawCrispTextW(hdc, nb, -1, &rcN, DT_RIGHT | DT_VCENTER | DT_SINGLELINE);
                }
                if (dr.kind == 1 || dr.kind == 2) {
                    SetTextColor(hdc, dr.kind == 1 ? addClr : delClr);
                    RECT rcS = { colW * 2, yD, gutTotal, yD1 };
                    DrawCrispTextW(hdc, dr.kind == 1 ? L"+" : L"-", 1, &rcS, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
                }
                const wchar_t* sBuf = g_tabs[dr.srcTab].docBuf;
                if (sBuf && dr.charLen > 0) {
                    SetTextColor(hdc, uiTextPri);
                    RECT rcCode = { gutTotal + S(8), yD, w - SCROLLBAR_W - S(6), yD1 };
                    DrawCrispTextW(hdc, sBuf + dr.charStart, dr.charLen, &rcCode, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
                }
            }
            yD += g_lineH;
        }
        RestoreDC(hdc, savedD);

        int32_t visD = (dBot - dTop - S(8)) / g_lineH; if (visD < 1) visD = 1;
        if (g_diffRowCount > visD) {
            int32_t trackH = dBot - dTop - S(12), thumbH = (trackH * visD) / g_diffRowCount; if (thumbH < S(28)) thumbH = S(28);
            int32_t maxS = g_diffRowCount - visD, thumbY = dTop + S(6) + ((trackH - thumbH) * g_diffScrollRow) / (maxS > 0 ? maxS : 1);
            FillRoundRectARGB(g_surfBuf, w, h, w - S(8), thumbY, w - S(4), thumbY + thumbH, 2, isLight ? MakePremulARGB(0x45, 0, 0, 0) : MakePremulARGB(0x50, 255, 255, 255));
        }
    } else if (!(g_isTabTornOff && g_numTabs == 1)) {
    g_rcDiffCloseBtn = { 0, 0, 0, 0 };
    // Pass A: Line-number gutter (single clip call for entire gutter!)
    int32_t ghostExtraLines = 0;
    if (g_focus == FOCUS_EDITOR && selMin == selMax && g_ghostText[0]) {
        for (int32_t gi = 0; g_ghostText[gi] && ghostExtraLines < 4; gi++) if (g_ghostText[gi] == L'\n') ghostExtraLines++;
    }
    if (g_showGutter) {
        int32_t savedGutter = SaveDC(hdc);
        IntersectClipRect(hdc, paneX0, edTop, paneX0 + GUTTER_W, edBot);
        SelectObject(hdc, g_fontCode);
        int32_t gStartVr = g_scrollRow;
        int32_t gy = edTop + S(6) + g_scrollAnimOffsetPx;
        while (gStartVr > 0 && gy > edTop) { gStartVr--; gy -= g_vrows[gStartVr].rowH; }
        COLORREF dimNum = isLight ? RGB(130, 138, 152) : RGB(115, 120, 132);
        for (int32_t vr = gStartVr; vr < g_vrowCount && gy < edBot; vr++) {
            const VisualRow& v = g_vrows[vr];
            if (gy + v.rowH <= edTop) { gy += v.rowH; continue; }
            if (!v.isContinuation) {
                wchar_t numStr[24] = {0}; WAppendInt(numStr, v.lineIdx + 1);
                SetTextColor(hdc, (v.lineIdx == curLine) ? uiTextPri : dimNum);
                RECT rcNum = { paneX0 + S(4), gy, paneX0 + GUTTER_W - S(8), gy + (v.rowH < g_lineH + S(6) ? v.rowH : g_lineH) };
                DrawCrispTextW(hdc, numStr, -1, &rcNum, DT_RIGHT | DT_VCENTER | DT_SINGLELINE);
            }
            gy += v.rowH;
            if (ghostExtraLines > 0 && g_docCaret >= v.charStart && g_docCaret <= v.charStart + v.charLen &&
                (vr + 1 >= g_vrowCount || g_vrows[vr + 1].charStart > g_docCaret)) {
                gy += ghostExtraLines * g_lineH;
            }
        }
        RestoreDC(hdc, savedGutter);
    }

    // Pass B: Editor content (strict GDI + ARGB surface clip — ZERO table shells, images, or text can escape!)
    g_numVisColorSwatches = 0;
    int32_t savedTxt = SaveDC(hdc);
    IntersectClipRect(hdc, paneX0 + GUTTER_W + S(2), edTop, edRight, edBot);
    g_surfClipOn = true; g_surfClipL = paneX0; g_surfClipT = edTop; g_surfClipR = edRight; g_surfClipB = edBot;
    int32_t eStartVr = g_scrollRow;
    int32_t yPos = edTop + S(6) + g_scrollAnimOffsetPx;
    while (eStartVr > 0 && yPos > edTop) { eStartVr--; yPos -= g_vrows[eStartVr].rowH; }
    for (int32_t vr = eStartVr; vr < g_vrowCount && yPos < edBot; vr++) {
        const VisualRow& v = g_vrows[vr]; const LineInfo& li = g_lines[v.lineIdx];
        if (yPos + v.rowH <= edTop) { yPos += v.rowH; continue; }
        int32_t rStart = v.charStart, rEnd = rStart + v.charLen;
        int32_t cy0 = yPos < edTop ? edTop : yPos;
        int32_t cy1 = (yPos + v.rowH) > edBot ? edBot : (yPos + v.rowH);

        bool isEdLn = (v.lineIdx == curLine);
        int32_t bandH = (isEdLn && v.rowH > g_lineH + S(6)) ? g_lineH : v.rowH;
        int32_t bandY1 = (yPos + bandH) > edBot ? edBot : (yPos + bandH);
        int32_t vpW = edRight - edLeft;
        int32_t rowDrawX = edLeft;
        if (IsLineRtl(g_docBuf + v.charStart, v.charLen)) {
            int32_t lw = MeasureVisualRowCharX(hdc, v, li, v.charLen, isEdLn, vpW);
            int32_t rtlX = edRight - S(12) - lw;
            if (rtlX > edLeft) rowDrawX = rtlX;
        }
        if (isEdLn && selMin == selMax && cy1 > cy0) FillRectARGB(g_surfBuf, w, h, paneX0, cy0, edRight, cy1, curLnFill);
        if (selMax > selMin && selMax > rStart && selMin <= rEnd && bandY1 > cy0) {
            int32_t scStart = (selMin > rStart) ? (selMin - rStart) : 0, scEnd = (selMax < rEnd) ? (selMax - rStart) : v.charLen;
            int32_t sx1 = rowDrawX + MeasureVisualRowCharX(hdc, v, li, scStart, isEdLn, vpW);
            int32_t sx2 = rowDrawX + MeasureVisualRowCharX(hdc, v, li, scEnd, isEdLn, vpW);
            if (sx1 < paneX0 + GUTTER_W + S(4)) sx1 = paneX0 + GUTTER_W + S(4); if (sx2 > edRight) sx2 = edRight;
            if (sx2 > sx1) FillRoundRectARGB(g_surfBuf, w, h, sx1, cy0, sx2, bandY1, S(3), selFill);
        }

        FindRowColorSwatches(v.charStart, v.charLen);
        g_surfClipL = paneX0 + GUTTER_W + S(2);
        DrawSyntaxVisualRow(hdc, g_surfBuf, w, h, v, li, rowDrawX, yPos, edRight, isEdLn);
        g_surfClipL = paneX0;
        g_numRowSwatches = 0;

        if (g_focus == FOCUS_EDITOR && g_docCaret >= rStart && g_docCaret <= rEnd &&
            (vr + 1 >= g_vrowCount || g_vrows[vr + 1].charStart > g_docCaret)) {
            int32_t cx = rowDrawX + MeasureVisualRowCharX(hdc, v, li, g_docCaret - rStart, isEdLn, vpW);
            int32_t carety0 = yPos + S(2); if (carety0 < edTop) carety0 = edTop;
            int32_t carety1 = yPos + (bandH < g_lineH + S(6) ? bandH - S(2) : g_lineH - S(2)); if (carety1 > edBot) carety1 = edBot;
            if (g_caretVisible && cx >= paneX0 + GUTTER_W + S(4) && cx < edRight && carety1 > carety0) {
                FillRectARGB(g_surfBuf, w, h, cx, carety0, cx + 2, carety1, caretClr);
            }
            if (g_ghostText[0] && g_docLen > 0 && g_docCaret > 0 && g_docMode != MODE_PLAINTEXT && selMin == selMax && cx >= paneX0 + GUTTER_W + S(4) && cx < edRight - S(16)) {
                COLORREF ghostClr = isLight ? RGB(142, 148, 160) : RGB(118, 126, 140);
                int32_t gl = 0, gIdx = 0, gyOff = yPos, lastEndX = cx + 2, lastY = yPos;
                while (g_ghostText[gIdx] && gl < 5 && gyOff < edBot) {
                    int32_t gs = gIdx;
                    while (g_ghostText[gIdx] && g_ghostText[gIdx] != L'\n') gIdx++;
                    int32_t gn = gIdx - gs;
                    int32_t gx = (gl == 0) ? (cx + 2) : (edLeft + S(16));
                    if (gn > 0) {
                        int32_t adv = DrawMeasuredRun(hdc, w, h, g_fontCode, ghostClr, g_ghostText + gs, gn, gx, gyOff, g_lineH, edRight - S(30));
                        lastEndX = gx + adv; lastY = gyOff;
                    }
                    if (g_ghostText[gIdx] == L'\n') gIdx++;
                    gyOff += g_lineH; gl++;
                }
                int32_t pillX = lastEndX + S(7), pillW = S(30), pillH = S(16);
                int32_t pillY = lastY + (g_lineH - pillH) / 2;
                if (pillX + pillW < edRight) {
                    uint32_t pBdr = isLight ? MakePremulARGB(0x68, 0, 0, 0) : MakePremulARGB(0x68, 255, 255, 255);
                    FillRectARGB(g_surfBuf, w, h, pillX + 1, pillY, pillX + pillW - 1, pillY + 1, pBdr);
                    FillRectARGB(g_surfBuf, w, h, pillX + 1, pillY + pillH - 1, pillX + pillW - 1, pillY + pillH, pBdr);
                    FillRectARGB(g_surfBuf, w, h, pillX, pillY + 1, pillX + 1, pillY + pillH - 1, pBdr);
                    FillRectARGB(g_surfBuf, w, h, pillX + pillW - 1, pillY + 1, pillX + pillW, pillY + pillH - 1, pBdr);
                    SelectObject(hdc, g_fontUISmall);
                    SetTextColor(hdc, uiTextPri);
                    RECT rcTab = { pillX, pillY - 1, pillX + pillW, pillY + pillH };
                    DrawCrispTextW(hdc, L"Tab", 3, &rcTab, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
                }
                if (ghostExtraLines > 0) yPos += ghostExtraLines * g_lineH;
            }
        }
        yPos += v.rowH;
    }
    RestoreDC(hdc, savedTxt);
    g_surfClipOn = false;

    // HARD-CLIP: guarantee ZERO editor/gutter/table pixels EVER escape top bar, status bar, or minimap!
    if (textPixels) {
        uint32_t clrVal = (!isLight || (g_hUxTheme && pfn_DrawThemeTextEx)) ? 0U : 0x00FFFFFFU;
        if (edTop > 0 && edTop <= h) {
            SIZE_T topPx = (SIZE_T)edTop * (SIZE_T)w;
            if (clrVal == 0U) memset(textPixels, 0, topPx * sizeof(uint32_t));
            else for (SIZE_T ci = 0; ci < topPx; ci++) textPixels[ci] = clrVal;
        }
        if (edBot >= 0 && edBot < h) {
            SIZE_T botOff = (SIZE_T)edBot * (SIZE_T)w;
            SIZE_T botCnt = (SIZE_T)(h - edBot) * (SIZE_T)w;
            if (clrVal == 0U) memset(textPixels + botOff, 0, botCnt * sizeof(uint32_t));
            else for (SIZE_T ci = 0; ci < botCnt; ci++) textPixels[botOff + ci] = clrVal;
        }
        int32_t clipR = edRight < w ? edRight : w;
        if (clipR < paneX1 && edTop < edBot) {
            int32_t c0 = edTop < 0 ? 0 : edTop, c1 = edBot > h ? h : edBot;
            for (int32_t yy = c0; yy < c1; yy++) {
                uint32_t* row = textPixels + (SIZE_T)yy * w;
                int32_t rx1 = paneX1 < w ? paneX1 : w;
                for (int32_t xx = clipR; xx < rx1; xx++) row[xx] = clrVal;
            }
        }
    }

    uint32_t sbThumbClr = isLight ? MakePremulARGB(0x45, 0, 0, 0) : MakePremulARGB(0x50, 255, 255, 255);
    PaintMinimapAndScrollbarLive(g_surfBuf, w, h, paneX0, paneX1, edTop, edBot, 0, isLight, false);

    if (showHScroll) {
        int32_t trackW = paneW - GUTTER_W - S(24), viewW = edRight - (paneX0 + GUTTER_W + S(8)), maxX = g_maxLinePx - viewW + S(40); if (maxX < 1) maxX = 1;
        int32_t thumbW = (trackW * viewW) / (g_maxLinePx + S(40)); if (thumbW < S(36)) thumbW = S(36); if (thumbW > trackW) thumbW = trackW;
        int32_t thumbX = paneX0 + GUTTER_W + S(8) + ((trackW - thumbW) * g_scrollX) / maxX, hy = h - STATUSBAR_H - S(8);
        FillRoundRectARGB(g_surfBuf, w, h, thumbX, hy, thumbX + thumbW, hy + S(4), 2, sbThumbClr);
    }

    // Side-by-Side Split Screen: Clean Accent Focus Bar (no extra header!) + Full In-Place Editing + Dual Minimap
    if (splitOn) {
        int32_t spTop = edTopBase, spBot = h - STATUSBAR_H;
        g_rcSplitCloseBtn = {0, 0, 0, 0};

        // Crisp 2px Windows System Accent focus indicator along top edge of active pane
        FillRectARGB(g_surfBuf, w, h, paneX0, spTop, paneX1, spTop + S(2), accentARGB);

        // Center divider hairline + WinUI 3 pill grip handle
        FillRectARGB(g_surfBuf, w, h, splitX, spTop, splitX + 1, spBot, hairlineClr);
        int32_t gripH = S(36), gripY = (spTop + spBot - gripH) / 2;
        uint32_t gripClr = (g_isDraggingSplitter || g_hoverSplitter)
            ? accentARGB
            : (isLight ? MakePremulARGB(0x38, 0, 0, 0) : MakePremulARGB(0x40, 255, 255, 255));
        FillRoundRectARGB(g_surfBuf, w, h, splitX - S(2), gripY, splitX + S(2), gripY + gripH, S(2), gripClr);

        // Render inactive pane on whichever side is NOT focused, with subtle calm dim + its own minimap!
        int32_t ix0 = (g_splitActiveSide == 0) ? (splitX + S(4)) : 0;
        int32_t ix1 = (g_splitActiveSide == 0) ? w : (splitX - S(3));
        FillRectARGB(g_surfBuf, w, h, ix0, spTop, ix1, spBot, isLight ? MakePremulARGB(0x0A, 0, 0, 0) : MakePremulARGB(0x16, 0, 0, 0));

        const TabState& it = g_tabs[g_splitRightTab];
        const wchar_t* rBuf = it.docBuf ? it.docBuf : L"";
        int32_t rLen = it.docLen;
        int32_t rTotalLines = 1;
        for (int32_t k = 0; k < rLen; k++) if (rBuf[k] == L'\n') rTotalLines++;
        int32_t rDigits = 0, tmpN = rTotalLines; while (tmpN > 0) { rDigits++; tmpN /= 10; } if (rDigits < 3) rDigits = 3;
        int32_t rGutW = g_showGutter ? (rDigits * ((g_charW > S(7)) ? g_charW : S(8)) + S(18)) : S(8);
        if (g_showGutter && rGutW < S(44)) rGutW = S(44);

        int32_t inMmW = (g_showMinimap && (ix1 - ix0 > rGutW + S(160))) ? S(g_minimapW) : 0;
        int32_t inTextRight = ix1 - SCROLLBAR_W - inMmW - S(6);

        int32_t savedR = SaveDC(hdc);
        IntersectClipRect(hdc, ix0, edTop, inTextRight, spBot);
        SelectObject(hdc, g_fontCode);
        COLORREF dimNum = isLight ? RGB(130, 138, 152) : RGB(115, 120, 132);
        COLORREF inCmt  = isLight ? RGB(0, 128, 0)     : RGB(106, 153, 85);
        COLORREF inTag  = isLight ? RGB(0, 95, 184)    : RGB(86, 156, 214);
        int32_t inTextW = inTextRight - (ix0 + rGutW + S(4));
        if (inTextW < S(60)) inTextW = S(60);
        int32_t curLnIdx = 0, visRowIdx = 0, st = 0, ry = edTop + S(6);
        for (int32_t k = 0; k <= rLen; k++) {
            if (k == rLen || rBuf[k] == L'\n') {
                int32_t ll = k - st; if (ll > 0 && rBuf[st + ll - 1] == L'\r') ll--;
                int32_t p0 = 0; while (p0 < ll && rBuf[st + p0] == L' ') p0++;
                COLORREF lnClr = uiTextPri;
                if (it.docMode != MODE_PLAINTEXT) {
                    if (p0 + 1 < ll && rBuf[st + p0] == L'/' && (rBuf[st + p0 + 1] == L'/' || rBuf[st + p0 + 1] == L'*')) lnClr = inCmt;
                    else if (p0 < ll && rBuf[st + p0] == L'<') lnClr = inTag;
                }
                int32_t pos = 0;
                bool firstSeg = true;
                do {
                    int32_t segLen = ll - pos;
                    if (g_gridWrap && segLen > 1) {
                        int32_t lo = 1, hi = segLen, best = 1;
                        while (lo <= hi) {
                            int32_t mid = (lo + hi) / 2;
                            SIZE sz = {0, 0};
                            GetTextExtentPoint32W(hdc, rBuf + st + pos, mid, &sz);
                            if (sz.cx <= inTextW) { best = mid; lo = mid + 1; } else { hi = mid - 1; }
                        }
                        if (best < segLen) {
                            int32_t sp = best;
                            while (sp > best / 2 && rBuf[st + pos + sp - 1] != L' ' && rBuf[st + pos + sp - 1] != L',' && rBuf[st + pos + sp - 1] != L';') sp--;
                            if (sp > best / 2) best = sp;
                        }
                        segLen = best;
                    }
                    if (visRowIdx >= it.scrollRow && ry < spBot) {
                        if (firstSeg && g_showGutter) {
                            wchar_t nb[16] = {0}; WAppendInt(nb, curLnIdx + 1);
                            SetTextColor(hdc, dimNum);
                            RECT rcRN = { ix0 + S(2), ry, ix0 + rGutW - S(6), ry + g_lineH };
                            DrawCrispTextW(hdc, nb, -1, &rcRN, DT_RIGHT | DT_VCENTER | DT_SINGLELINE);
                        }
                        if (segLen > 0) {
                            SetTextColor(hdc, lnClr);
                            RECT rcRC = { ix0 + rGutW + S(4), ry, inTextRight, ry + g_lineH };
                            DrawCrispTextW(hdc, rBuf + st + pos, segLen, &rcRC, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
                        }
                        ry += g_lineH;
                    }
                    visRowIdx++;
                    pos += segLen;
                    firstSeg = false;
                } while (pos < ll);
                curLnIdx++; st = k + 1;
            }
        }
        RestoreDC(hdc, savedR);
        rTotalLines = visRowIdx > 0 ? visRowIdx : 1;
        g_splitRightTotalLines = rTotalLines;
        int32_t rVisRows = (spBot - edTop - S(12)) / g_lineH; if (rVisRows < 1) rVisRows = 1;

        if (inMmW > 0) {
            int32_t imX0 = ix1 - SCROLLBAR_W - inMmW, imX1 = ix1 - SCROLLBAR_W;
            uint32_t mmBg = isLight ? MakePremulARGB(0x0E, 0, 0, 0) : MakePremulARGB(0x16, 0, 0, 0);
            FillRectARGB(g_surfBuf, w, h, imX0, edTop, imX1, spBot, mmBg);
            FillRectARGB(g_surfBuf, w, h, imX0, edTop, imX0 + 1, spBot, hairlineClr);
            const int32_t rowStep = 3;
            int32_t mmTopY = edTop + S(4), mmBotY = spBot - S(4), mmH = mmBotY - mmTopY;
            if (mmH > 20) {
                int32_t maxFit = mmH / rowStep; if (maxFit < 1) maxFit = 1;
                int32_t rMaxS = rTotalLines - rVisRows; if (rMaxS < 0) rMaxS = 0;
                int32_t rCurS = it.scrollRow; if (rCurS > rMaxS) rCurS = rMaxS; if (rCurS < 0) rCurS = 0;
                int32_t vpH = rVisRows * rowStep; if (vpH < S(24)) vpH = S(24); if (vpH > mmH) vpH = mmH;
                int32_t stLn = (rTotalLines > maxFit && rMaxS > 0) ? (int32_t)(((int64_t)(rTotalLines - maxFit) * rCurS) / rMaxS) : 0;
                int32_t vpY0 = (rTotalLines <= maxFit) ? (mmTopY + rCurS * rowStep) : (mmTopY + (rMaxS > 0 ? (int32_t)(((int64_t)rCurS * (mmH - vpH)) / rMaxS) : 0));
                if (vpY0 + vpH > mmBotY) vpY0 = mmBotY - vpH; if (vpY0 < mmTopY) vpY0 = mmTopY;
                FillRectARGB(g_surfBuf, w, h, imX0 + 1, vpY0, imX1, vpY0 + vpH, isLight ? MakePremulARGB(0x12, 0, 0, 0) : MakePremulARGB(0x1B, 255, 255, 255));
                uint32_t cTxt = isLight ? MakePremulARGB(0x98, 60, 66, 78) : MakePremulARGB(0xA4, 195, 202, 214);
                uint32_t cTag = isLight ? MakePremulARGB(0xB8, 0, 95, 184) : MakePremulARGB(0xC2, 86, 156, 214);
                uint32_t cCmt = isLight ? MakePremulARGB(0xA8, 0, 128, 0)  : MakePremulARGB(0xB4, 106, 153, 85);
                int32_t imL = imX0 + S(6), imR = imX1 - S(4), maxCh = (imR - imL) / 2;
                int32_t lnI = 0, ls = 0;
                for (int32_t k = 0; k <= rLen; k++) {
                    if (k == rLen || rBuf[k] == L'\n') {
                        if (lnI >= stLn && lnI < stLn + maxFit) {
                            int32_t py = mmTopY + (lnI - stLn) * rowStep;
                            if (py + 1 < mmBotY && py >= 0 && py + 1 < h) {
                                int32_t ll = k - ls; if (ll > 0 && rBuf[ls + ll - 1] == L'\r') ll--;
                                uint32_t* row1 = g_surfBuf + (SIZE_T)(py + 1) * w;
                                int32_t col = 0;
                                int32_t p0 = 0; while (p0 < ll && rBuf[ls + p0] == L' ') p0++;
                                uint32_t lc = (p0 + 1 < ll && rBuf[ls + p0] == L'/' && rBuf[ls + p0 + 1] == L'/') ? cCmt : ((p0 < ll && rBuf[ls + p0] == L'<') ? cTag : cTxt);
                                for (int32_t ci = 0; ci < ll && col < maxCh; ci++) {
                                    wchar_t ch = rBuf[ls + ci];
                                    if (ch == L'\t') { col += 4; continue; }
                                    if (ch == L' ')  { col++; continue; }
                                    int32_t px = imL + col * 2;
                                    if (px + 1 < imR && px >= 0 && px + 1 < w) row1[px] = BlendPremulOver(row1[px], lc);
                                    col++;
                                }
                            }
                        }
                        lnI++; ls = k + 1;
                    }
                }
            }
        }

        if (rTotalLines > rVisRows) {
            int32_t rTrackH = spBot - edTop - S(12);
            int32_t rThumbH = (rTrackH * rVisRows) / rTotalLines; if (rThumbH < S(28)) rThumbH = S(28);
            int32_t rMaxS = rTotalLines - rVisRows;
            int32_t rCurS = it.scrollRow; if (rCurS > rMaxS) rCurS = rMaxS; if (rCurS < 0) rCurS = 0;
            int32_t rThumbY = edTop + S(6) + ((rTrackH - rThumbH) * rCurS) / (rMaxS > 0 ? rMaxS : 1);
            FillRoundRectARGB(g_surfBuf, w, h, ix1 - S(8), rThumbY, ix1 - S(4), rThumbY + rThumbH, 2, sbThumbClr);
        }
    }
    } // end else (!g_diffActive)

    // Hard-clip any editor/compare glyph descenders above Status Bar before Pass 1A composite!
    if (g_showStatusBar && textPixels) {
        int32_t sbTopClip = h - STATUSBAR_H;
        if (sbTopClip < 0) sbTopClip = 0;
        if (sbTopClip < h) {
            SIZE_T startPx = (SIZE_T)sbTopClip * (SIZE_T)w;
            SIZE_T clearPx = (SIZE_T)(h - sbTopClip) * (SIZE_T)w;
            if (!isLight || (g_hUxTheme && pfn_DrawThemeTextEx)) {
                memset(textPixels + startPx, 0, clearPx * sizeof(uint32_t));
            } else {
                for (SIZE_T ci = 0; ci < clearPx; ci++) textPixels[startPx + ci] = 0x00FFFFFFU;
            }
        }
    }

    // PASS 1A: Composite ONLY the editor viewport band [edTop..edBot] (top bar was already composited, status bar is next!)
    if (textPixels && edTop < edBot) {
        int32_t b0 = edTop < 0 ? 0 : edTop, b1 = edBot > h ? h : edBot;
        if (b1 > b0) {
            SIZE_T off = (SIZE_T)b0 * (SIZE_T)w;
            SIZE_T cnt = (SIZE_T)(b1 - b0) * (SIZE_T)w;
            CompositeTextOverSurf(textPixels + off, g_surfBuf + off, cnt, 65, isLight);
            if (!isLight || (g_hUxTheme && pfn_DrawThemeTextEx)) memset(textPixels + off, 0, cnt * sizeof(uint32_t));
            else for (SIZE_T ci = 0; ci < cnt; ci++) textPixels[off + ci] = 0x00FFFFFFU;
        }
    }

    // ------------------------------------------------------------------------
    // 5. WinUI 3 Status Bar (Clean opaque-backed surface — zero text bleed on any font!)
    // ------------------------------------------------------------------------
    if (g_showStatusBar) {
        int32_t sbTop = h - STATUSBAR_H;
        uint32_t sbBg = isLight ? MakePremulARGB(0x60, 255, 255, 255) : MakePremulARGB(0x10, 255, 255, 255);
        FillRectARGB(g_surfBuf, w, h, 0, sbTop, w, h, sbBg);
        FillRectARGB(g_surfBuf, w, h, 0, sbTop, w, sbTop + 1, hairlineClr);
        SelectObject(hdc, g_fontUISmall);
        SetTextColor(hdc, g_diskChangedAlert ? (isLight ? RGB(180, 83, 9) : RGB(245, 195, 70)) : uiTextSec);
        RECT rcSbLeft = { S(14), sbTop, w / 2 - S(20), h };
        DrawCrispTextW(hdc, g_statusMsg, -1, &rcSbLeft, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);

        int32_t curCol = g_docCaret - g_lines[curLine].start + 1; if (curCol < 1) curCol = 1;
        static wchar_t meta[256];
        WCopy(meta, L"Tab "); WAppendInt(meta, g_activeTab + 1); WCat(meta, L"/"); WAppendInt(meta, g_numTabs);
        WCat(meta, L"   •   Ln "); WAppendInt(meta, curLine + 1); WCat(meta, L", Col "); WAppendInt(meta, curCol);
        WCat(meta, L"   •   "); WAppendInt(meta, g_docLen); WCat(meta, L" chars   •   ");
        WCat(meta, g_gridWrap ? L"Wrap: On" : L"Wrap: Off");
        WCat(meta, L"   •   "); WAppendInt(meta, g_uiZoomPct); WCat(meta, L"%   •   ");
        WCat(meta, GetModeShortLabel(g_docMode, g_customLangIdx));
        bool needEnc = (g_docEncoding != ENC_UTF8) || g_encPinned || g_docHasNonAscii;
        bool needRtl = g_rtlMode || g_docHasRtl;
        int32_t rightEdge = w - S(10);
        g_rcStatusEnc = {0, 0, 0, 0};
        g_rcStatusRtl = {0, 0, 0, 0};
        if (needEnc) {
            const wchar_t* eLbl = ENC_LABELS[(int)g_docEncoding];
            SIZE esz = {S(46), STATUSBAR_H}; GetTextExtentPoint32W(hdc, eLbl, WLen(eLbl), &esz);
            int32_t pw = esz.cx + S(14);
            g_rcStatusEnc = { rightEdge - pw, sbTop + S(3), rightEdge, h - S(3) };
            uint32_t pBg = (g_hoverStatusPill == 1)
                ? (isLight ? MakePremulARGB(0x16, 0, 0, 0) : MakePremulARGB(0x22, 255, 255, 255))
                : (isLight ? MakePremulARGB(0x0A, 0, 0, 0) : MakePremulARGB(0x10, 255, 255, 255));
            FillRoundRectARGB(g_surfBuf, w, h, g_rcStatusEnc.left, g_rcStatusEnc.top, g_rcStatusEnc.right, g_rcStatusEnc.bottom, S(4), pBg);
            SetTextColor(hdc, (g_hoverStatusPill == 1) ? uiTextPri : uiTextSec);
            DrawCrispTextW(hdc, eLbl, -1, &g_rcStatusEnc, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            rightEdge = g_rcStatusEnc.left - S(6);
        }
        if (needRtl) {
            const wchar_t* rLbl = g_rtlMode ? L"RTL" : L"LTR";
            int32_t pw = S(36);
            g_rcStatusRtl = { rightEdge - pw, sbTop + S(3), rightEdge, h - S(3) };
            uint32_t pBg = g_rtlMode
                ? GetAccentTintARGB(isLight ? 0x20 : 0x2C, isLight)
                : ((g_hoverStatusPill == 2) ? (isLight ? MakePremulARGB(0x16, 0, 0, 0) : MakePremulARGB(0x22, 255, 255, 255))
                                            : (isLight ? MakePremulARGB(0x0A, 0, 0, 0) : MakePremulARGB(0x10, 255, 255, 255)));
            FillRoundRectARGB(g_surfBuf, w, h, g_rcStatusRtl.left, g_rcStatusRtl.top, g_rcStatusRtl.right, g_rcStatusRtl.bottom, S(4), pBg);
            SetTextColor(hdc, g_rtlMode ? accentRGB : uiTextSec);
            DrawCrispTextW(hdc, rLbl, -1, &g_rcStatusRtl, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            rightEdge = g_rcStatusRtl.left - S(10);
        }
        SetTextColor(hdc, uiTextSec);
        RECT rcSbRight = { w / 2 - S(20), sbTop, rightEdge - S(4), h };
        DrawCrispTextW(hdc, meta, -1, &rcSbRight, DT_RIGHT | DT_VCENTER | DT_SINGLELINE);

        // PASS 1B: Composite ONLY the 28px Status Bar band [sbTop..h] (160x less RAM traffic than full-window scan!)
        if (textPixels && sbTop >= 0 && sbTop < h) {
            SIZE_T off = (SIZE_T)sbTop * (SIZE_T)w;
            SIZE_T cnt = (SIZE_T)(h - sbTop) * (SIZE_T)w;
            CompositeTextOverSurf(textPixels + off, g_surfBuf + off, cnt, 65, isLight);
            if (!isLight || (g_hUxTheme && pfn_DrawThemeTextEx)) memset(textPixels + off, 0, cnt * sizeof(uint32_t));
            else for (SIZE_T ci = 0; ci < cnt; ci++) textPixels[off + ci] = 0x00FFFFFFU;
        }
    }

    // PASS 2: Solid Opaque WinUI 3 Flyout Menu, Zoom Pill Toast & Unsaved Work ContentDialog (Full Light & Dark Mode!)
    bool hasOverlay = false;
    uint32_t flyoutBorder = isLight ? MakePremulARGB(0x14, 0, 0, 0)       : MakePremulARGB(0x18, 255, 255, 255);
    uint32_t flyoutBg     = isLight ? MakePremulARGB(0xD6, 252, 252, 254) : MakePremulARGB(0xC6, 40, 40, 42);
    uint32_t flyoutHover  = isLight ? MakePremulARGB(0x0D, 0, 0, 0)       : MakePremulARGB(0x16, 255, 255, 255);
    uint32_t flyoutSep    = isLight ? MakePremulARGB(0x12, 0, 0, 0)       : MakePremulARGB(0x16, 255, 255, 255);

    if (now < g_zoomToastUntil) {
        hasOverlay = true;
        wchar_t zTxt[48] = {0}; WCopy(zTxt, L"Zoom: "); WAppendInt(zTxt, g_uiZoomPct); WCat(zTxt, L"%");
        SelectObject(hdc, g_fontUISemi);
        int32_t zw = S(116), zh = S(32), zx = w - zw - S(22), zy = TOPBAR_H + S(12);
        DrawSoftShadowARGB(g_surfBuf, w, h, zx, zy, zx + zw, zy + zh, S(6), S(8), S(3), isLight ? 24 : 38);
        FillRoundRectARGB(g_surfBuf, w, h, zx - 1, zy - 1, zx + zw + 1, zy + zh + 1, S(7), GetAccentTintARGB(0x44, isLight));
        FillRoundRectARGB(g_surfBuf, w, h, zx, zy, zx + zw, zy + zh, S(6), flyoutBg);
        SetTextColor(hdc, uiTextPri);
        RECT rcZT = { zx, zy, zx + zw, zy + zh };
        DrawCrispTextW(hdc, zTxt, -1, &rcZT, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
    }

    if (g_activeFlyout != FLYOUT_NONE) {
        static uint32_t* s_flyBlurBuf = NULL; static SIZE_T s_flyBlurCap = 0;
        static uint32_t* s_flySaveBuf = NULL; static SIZE_T s_flySaveCap = 0;
        int32_t fElap = (int32_t)(now - g_flyoutAnimTick);
        if (fElap < 0) fElap = 0; if (fElap > 250) fElap = 250;
        float t = (float)fElap / 250.f;
        // Exact fe-winui-090.cpp EntranceMotion curve: cubic-bezier(0, 0, 0, 1)
        double u = (double)WinUIEvalCubicBezier(0.f, 0.f, 0.f, 1.f, t);
        int32_t flyAlpha = (t >= 1.f) ? 255 : (int32_t)(255.0 * u + 0.5);
        if (flyAlpha < 16) flyAlpha = 16;
        if (flyAlpha > 255) flyAlpha = 255;

        bool openUp = (g_activeFlyout == FLYOUT_EDITOR_CTX && g_ctxBarAtBottom);
        int32_t fullH = g_flyoutRect.bottom - g_flyoutRect.top;
        int32_t unfoldMax = S(16);
        if (unfoldMax > fullH / 3) unfoldMax = fullH / 3;
        int32_t unfoldPx = (int32_t)((double)unfoldMax * (1.0 - u) + 0.5);
        RECT fr = g_flyoutRect;
        int32_t fOffY = 0;
        if (openUp) { fr.top = g_flyoutRect.top + unfoldPx; fOffY = unfoldPx; }
        else        { fr.bottom = g_flyoutRect.bottom - unfoldPx; fOffY = -unfoldPx; }

        int32_t svX0 = 0, svY0 = 0, svW = 0, svH = 0;
        bool useFadeComp = (flyAlpha < 255);
        if (useFadeComp) {
            if (hasOverlay && textPixels) {
                CompositeTextOverSurf(textPixels, g_surfBuf, totalPx, 65, isLight);
                ClearTextCanvas(textPixels, totalPx, isLight);
                hasOverlay = false;
            }
            svX0 = fr.left - S(20); if (svX0 < 0) svX0 = 0;
            svY0 = fr.top - S(16);  if (svY0 < 0) svY0 = 0;
            int32_t svX1 = fr.right + S(20);  if (svX1 > w) svX1 = w;
            int32_t svY1 = fr.bottom + S(28); if (svY1 > h) svY1 = h;
            svW = svX1 - svX0; svH = svY1 - svY0;
            if (svW > 0 && svH > 0) {
                SIZE_T need = (SIZE_T)svW * (SIZE_T)svH;
                if (need > s_flySaveCap) { s_flySaveCap = need + 4096; s_flySaveBuf = (uint32_t*)realloc(s_flySaveBuf, s_flySaveCap * sizeof(uint32_t)); }
                if (s_flySaveBuf) {
                    for (int32_t yy = 0; yy < svH; yy++)
                        memcpy(s_flySaveBuf + (SIZE_T)yy * svW, g_surfBuf + (SIZE_T)(svY0 + yy) * w + svX0, (SIZE_T)svW * sizeof(uint32_t));
                } else { useFadeComp = false; }
            } else { useFadeComp = false; }
        }
        if (!useFadeComp) hasOverlay = true;

        {
            static uint32_t* s_flyBlurSrc = NULL; static SIZE_T s_flyBlurSrcCap = 0;
            int32_t bx0 = fr.left < 0 ? 0 : fr.left, by0 = fr.top < 0 ? 0 : fr.top;
            int32_t bx1 = fr.right > w ? w : fr.right, by1 = fr.bottom > h ? h : fr.bottom;
            int32_t bw = bx1 - bx0, bh = by1 - by0;
            // 1. Capture clean backdrop BEFORE shadow so shadow never bleeds into acrylic blur!
            if (bw > 8 && bh > 8) {
                SIZE_T needB = (SIZE_T)bw * (SIZE_T)bh;
                if (needB > s_flyBlurCap) { s_flyBlurCap = needB + 4096; s_flyBlurBuf = (uint32_t*)realloc(s_flyBlurBuf, s_flyBlurCap * sizeof(uint32_t)); }
                if (needB > s_flyBlurSrcCap) { s_flyBlurSrcCap = needB + 4096; s_flyBlurSrc = (uint32_t*)realloc(s_flyBlurSrc, s_flyBlurSrcCap * sizeof(uint32_t)); }
                if (s_flyBlurBuf && s_flyBlurSrc) {
                    for (int32_t yy = 0; yy < bh; yy++)
                        memcpy(s_flyBlurSrc + (SIZE_T)yy * bw, g_surfBuf + (SIZE_T)(by0 + yy) * w + bx0, (SIZE_T)bw * sizeof(uint32_t));
                    // 2-pass separable box blur (approximates smooth WinUI 3 Gaussian Acrylic!)
                    const int32_t rad = 9, win = rad * 2 + 1;
                    for (int32_t pass = 0; pass < 2; pass++) {
                        for (int32_t yy = 0; yy < bh; yy++) {
                            uint32_t* srcRow = s_flyBlurSrc + (SIZE_T)yy * bw;
                            uint32_t* dstRow = s_flyBlurBuf + (SIZE_T)yy * bw;
                            uint32_t sA = 0, sR = 0, sG = 0, sB = 0;
                            for (int32_t k = -rad; k <= rad; k++) {
                                int32_t sx = k < 0 ? 0 : (k >= bw ? bw - 1 : k);
                                uint32_t p = srcRow[sx];
                                sA += (p >> 24); sR += (p >> 16) & 255; sG += (p >> 8) & 255; sB += p & 255;
                            }
                            for (int32_t xx = 0; xx < bw; xx++) {
                                dstRow[xx] = ((sA / win) << 24) | ((sR / win) << 16) | ((sG / win) << 8) | (sB / win);
                                int32_t remX = xx - rad; if (remX < 0) remX = 0;
                                int32_t addX = xx + rad + 1; if (addX >= bw) addX = bw - 1;
                                uint32_t pr = srcRow[remX], pa = srcRow[addX];
                                sA = sA - (pr >> 24) + (pa >> 24);
                                sR = sR - ((pr >> 16) & 255) + ((pa >> 16) & 255);
                                sG = sG - ((pr >> 8) & 255) + ((pa >> 8) & 255);
                                sB = sB - (pr & 255) + (pa & 255);
                            }
                        }
                        for (int32_t xx = 0; xx < bw; xx++) {
                            uint32_t sA = 0, sR = 0, sG = 0, sB = 0;
                            for (int32_t k = -rad; k <= rad; k++) {
                                int32_t sy = k < 0 ? 0 : (k >= bh ? bh - 1 : k);
                                uint32_t p = s_flyBlurBuf[(SIZE_T)sy * bw + xx];
                                sA += (p >> 24); sR += (p >> 16) & 255; sG += (p >> 8) & 255; sB += p & 255;
                            }
                            for (int32_t yy = 0; yy < bh; yy++) {
                                s_flyBlurSrc[(SIZE_T)yy * bw + xx] = ((sA / win) << 24) | ((sR / win) << 16) | ((sG / win) << 8) | (sB / win);
                                int32_t remY = yy - rad; if (remY < 0) remY = 0;
                                int32_t addY = yy + rad + 1; if (addY >= bh) addY = bh - 1;
                                uint32_t pr = s_flyBlurBuf[(SIZE_T)remY * bw + xx], pa = s_flyBlurBuf[(SIZE_T)addY * bw + xx];
                                sA = sA - (pr >> 24) + (pa >> 24);
                                sR = sR - ((pr >> 16) & 255) + ((pa >> 16) & 255);
                                sG = sG - ((pr >> 8) & 255) + ((pa >> 8) & 255);
                                sB = sB - (pr & 255) + (pa & 255);
                            }
                        }
                    }
                    // 2. Draw soft WinUI 3 ThemeShadow around the rounded shell
                    DrawSoftShadowARGB(g_surfBuf, w, h, fr.left, fr.top, fr.right, fr.bottom, S(8), S(22), S(7), isLight ? 24 : 52);
                    // 3. Composite Gaussian blur + subtle Acrylic micro-grain + tint STRICTLY inside S(8) rounded rect!
                    int32_t rr = S(8);
                    for (int32_t yy = 0; yy < bh; yy++) {
                        int32_t py = by0 + yy;
                        int32_t dy = 0;
                        if (py < fr.top + rr) dy = (fr.top + rr) - py;
                        else if (py >= fr.bottom - rr) dy = py - (fr.bottom - rr - 1);
                        uint32_t* dstRow = g_surfBuf + (SIZE_T)py * w;
                        uint32_t* blrRow = s_flyBlurSrc + (SIZE_T)yy * bw;
                        for (int32_t xx = 0; xx < bw; xx++) {
                            int32_t px = bx0 + xx;
                            int32_t dx = 0;
                            if (px < fr.left + rr) dx = (fr.left + rr) - px;
                            else if (px >= fr.right - rr) dx = px - (fr.right - rr - 1);
                            int32_t d2 = dx * dx + dy * dy;
                            if (d2 > rr * rr) continue;
                            uint32_t basePx = BlendPremulOver(blrRow[xx], flyoutBg);
                            // Subtle WinUI 3 Acrylic noise grain (+/- 2 luma)
                            uint32_t hsh = (uint32_t)(px * 374761393U + py * 668265263U);
                            hsh = (hsh ^ (hsh >> 13)) * 1274126177U;
                            int32_t nDelta = ((int32_t)((hsh >> 24) & 3) - 1);
                            int32_t nr = (int32_t)((basePx >> 16) & 255) + nDelta;
                            int32_t ng = (int32_t)((basePx >> 8) & 255) + nDelta;
                            int32_t nb = (int32_t)(basePx & 255) + nDelta;
                            if (nr < 0) nr = 0; else if (nr > 255) nr = 255;
                            if (ng < 0) ng = 0; else if (ng > 255) ng = 255;
                            if (nb < 0) nb = 0; else if (nb > 255) nb = 255;
                            uint32_t pxOut = (basePx & 0xFF000000U) | ((uint32_t)nr << 16) | ((uint32_t)ng << 8) | (uint32_t)nb;
                            // Crisp hollow 1px WinUI 3 SurfaceStrokeColorFlyout perimeter
                            bool onEdge = (px == fr.left || px == fr.right - 1 || py == fr.top || py == fr.bottom - 1 || (d2 >= (rr - 1) * (rr - 1)));
                            if (onEdge) pxOut = BlendPremulOver(pxOut, flyoutBorder);
                            dstRow[px] = pxOut;
                        }
                    }
                    // Subtle 1px top specular highlight
                    FillRectARGB(g_surfBuf, w, h, fr.left + S(8), fr.top, fr.right - S(8), fr.top + 1, isLight ? MakePremulARGB(0x48, 255, 255, 255) : MakePremulARGB(0x16, 255, 255, 255));
                }
            }
        }

        int32_t savedFly = SaveDC(hdc);
        IntersectClipRect(hdc, fr.left + 1, fr.top + 1, fr.right - 1, fr.bottom - 1);
        COLORREF disMenuClr = isLight ? RGB(156, 160, 168) : RGB(114, 118, 126);
        bool canUndoNow = (g_activeTab >= 0 && g_activeTab < g_numTabs && g_tabs[g_activeTab].undoCount > 0);
        bool canRedoNow = (g_activeTab >= 0 && g_activeTab < g_numTabs && g_tabs[g_activeTab].redoCount > 0);
        for (int32_t i = 0; i < g_numFlyoutItems; i++) {
            const FlyoutItem& it = g_flyoutItems[i];
            RECT irc = { it.rc.left, it.rc.top + fOffY, it.rc.right, it.rc.bottom + fOffY };
            if (irc.bottom <= fr.top || irc.top >= fr.bottom) continue;
            // Full-width WinUI 3 MenuFlyoutSeparator (edge-to-edge)
            if (it.isSeparator) { int32_t sy = (irc.top + irc.bottom) / 2; if (sy > fr.top && sy < fr.bottom) FillRectARGB(g_surfBuf, w, h, fr.left + 1, sy, fr.right - 1, sy + 1, flyoutSep); continue; }
            bool itemDis = (g_activeFlyout == FLYOUT_EDITOR_CTX) && ((it.cmdId == 6001 && !canUndoNow) || (it.cmdId == 6008 && !canRedoNow));
            if (!itemDis && i == g_hoverFlyoutIdx) {
                int32_t ht = (irc.top + S(2)) < fr.top + 2 ? fr.top + 2 : (irc.top + S(2));
                int32_t hb = (irc.bottom - S(2)) > fr.bottom - 2 ? fr.bottom - 2 : (irc.bottom - S(2));
                if (hb > ht) FillRoundRectARGB(g_surfBuf, w, h, irc.left, ht, irc.right, hb, S(4), flyoutHover);
            }
            if (it.checked) {
                SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, accentRGB);
                RECT rcChk = { irc.left + S(10), irc.top, irc.left + S(28), irc.bottom }; DrawCrispTextW(hdc, L"\xE73E", -1, &rcChk, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            } else if (it.icon) {
                SelectObject(hdc, g_fontIcon); SetTextColor(hdc, itemDis ? disMenuClr : uiTextPri);
                RECT rcIc = { irc.left + S(10), irc.top, irc.left + S(28), irc.bottom }; DrawCrispTextW(hdc, it.icon, -1, &rcIc, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            }
            SelectObject(hdc, g_fontMenuUI ? g_fontMenuUI : g_fontUI); SetTextColor(hdc, itemDis ? disMenuClr : uiTextPri);
            RECT rcLbl = { irc.left + S(38), irc.top, irc.right - S(12), irc.bottom }; DrawCrispTextW(hdc, it.label, -1, &rcLbl, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
            if (it.cmdId == 4004 && g_activeFlyout == FLYOUT_MICA) {
                int32_t gw = S(26), gh = S(24);
                int32_t gx1 = irc.right - S(4);
                int32_t gx0 = gx1 - gw;
                int32_t gy0 = (irc.top + irc.bottom - gh) / 2;
                g_rcGradGearFlyout = { gx0, gy0, gx1, gy0 + gh };
                if (g_hoverGradGearFlyout) {
                    FillRoundRectARGB(g_surfBuf, w, h, gx0, gy0, gx1, gy0 + gh, S(5), isLight ? MakePremulARGB(0x16, 0, 0, 0) : MakePremulARGB(0x22, 255, 255, 255));
                }
                SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, g_hoverGradGearFlyout ? accentRGB : uiTextSec);
                DrawCrispTextW(hdc, L"\xE713", -1, &g_rcGradGearFlyout, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            } else if (it.shortcut) {
                bool isChev = (it.shortcut[0] == 0xE76C && it.shortcut[1] == 0);
                SelectObject(hdc, isChev ? g_fontIconSmall : g_fontUISmall); SetTextColor(hdc, itemDis ? disMenuClr : uiTextSec);
                RECT rcSc = { irc.left + S(38), irc.top, irc.right - S(12), irc.bottom }; DrawCrispTextW(hdc, it.shortcut, -1, &rcSc, DT_RIGHT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
            }
        }
        if (g_activeFlyout == FLYOUT_EDITOR_CTX) {
            static const wchar_t* qIcons[5] = { L"\xE8C6", L"\xE8C8", L"\xE77F", L"\xE8B3", L"\xE74D" };
            static const wchar_t* qLbls[5]  = { L"Cut", L"Copy", L"Paste", L"Select all", L"Delete" };
            bool hasSel = (g_docCaret != g_docSelAnchor);
            int32_t sepY = g_ctxBarAtBottom ? (g_ctxQuickRects[0].top + fOffY - S(4)) : (g_ctxQuickRects[0].bottom + fOffY + S(4));
            if (sepY > fr.top && sepY < fr.bottom) FillRectARGB(g_surfBuf, w, h, fr.left + 1, sepY, fr.right - 1, sepY + 1, flyoutSep);
            for (int32_t q = 0; q < 5; q++) {
                bool qDis = (!hasSel && (q == 0 || q == 1 || q == 4));
                RECT qr = { g_ctxQuickRects[q].left, g_ctxQuickRects[q].top + fOffY, g_ctxQuickRects[q].right, g_ctxQuickRects[q].bottom + fOffY };
                if (qr.bottom <= fr.top || qr.top >= fr.bottom) continue;
                if (!qDis && q == g_hoverCtxQuick) FillRoundRectARGB(g_surfBuf, w, h, qr.left + S(2), qr.top + S(2), qr.right - S(2), qr.bottom - S(2), S(5), flyoutHover);
                // Authentic WinUI 3 CommandBarFlyout vertical dividers between quick action tiles
                if (q > 0) {
                    int32_t dvT = qr.top + S(10); if (dvT < fr.top + 2) dvT = fr.top + 2;
                    int32_t dvB = qr.bottom - S(10); if (dvB > fr.bottom - 2) dvB = fr.bottom - 2;
                    if (dvB > dvT) FillRectARGB(g_surfBuf, w, h, qr.left, dvT, qr.left + 1, dvB, flyoutSep);
                }
                SelectObject(hdc, g_fontIcon); SetTextColor(hdc, qDis ? disMenuClr : uiTextPri);
                RECT qIc = { qr.left, qr.top + S(7), qr.right, qr.top + S(29) };
                DrawCrispTextW(hdc, qIcons[q], -1, &qIc, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
                SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, qDis ? disMenuClr : uiTextPri);
                RECT qTx = { qr.left, qr.top + S(29), qr.right, qr.bottom - S(4) };
                DrawCrispTextW(hdc, qLbls[q], -1, &qTx, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
            }
        }
        RestoreDC(hdc, savedFly);
        if (g_activeFlyout == FLYOUT_MORE_LANGS && g_numMoreLangs > 12) {
            int32_t trackH = (fr.bottom - fr.top) - S(12);
            int32_t thumbH = (trackH * 12) / g_numMoreLangs; if (thumbH < S(24)) thumbH = S(24);
            int32_t maxSc = g_numMoreLangs - 12;
            int32_t thumbY = fr.top + S(6) + ((trackH - thumbH) * g_moreLangScroll) / (maxSc > 0 ? maxSc : 1);
            FillRoundRectARGB(g_surfBuf, w, h, fr.right - S(7), thumbY, fr.right - S(3), thumbY + thumbH, 2,
                              isLight ? MakePremulARGB(0x48, 0, 0, 0) : MakePremulARGB(0x55, 255, 255, 255));
        }
        if (useFadeComp) {
            if (textPixels) {
                int32_t cy0 = fr.top < 0 ? 0 : fr.top;
                int32_t cy1 = fr.bottom > h ? h : fr.bottom;
                if (cy1 > cy0) {
                    SIZE_T off = (SIZE_T)cy0 * (SIZE_T)w;
                    SIZE_T cnt = (SIZE_T)(cy1 - cy0) * (SIZE_T)w;
                    CompositeTextOverSurf(textPixels + off, g_surfBuf + off, cnt, 65, isLight);
                    if (!isLight || (g_hUxTheme && pfn_DrawThemeTextEx)) {
                        memset(textPixels + off, 0, cnt * sizeof(uint32_t));
                    } else {
                        for (SIZE_T ci = 0; ci < cnt; ci++) textPixels[off + ci] = 0x00FFFFFFU;
                    }
                }
            }
            uint32_t fa = (uint32_t)flyAlpha, fia = 255U - fa;
            for (int32_t yy = 0; yy < svH; yy++) {
                uint32_t* dstRow = g_surfBuf + (SIZE_T)(svY0 + yy) * (SIZE_T)w + svX0;
                const uint32_t* bgRow = s_flySaveBuf + (SIZE_T)yy * (SIZE_T)svW;
                for (int32_t xx = 0; xx < svW; xx++) {
                    uint32_t fg = dstRow[xx], bg = bgRow[xx];
                    if (fg == bg) continue;
                    uint32_t oA = ((fg >> 24) * fa + (bg >> 24) * fia + 127U) / 255U;
                    uint32_t oR = (((fg >> 16) & 255U) * fa + ((bg >> 16) & 255U) * fia + 127U) / 255U;
                    uint32_t oG = (((fg >> 8) & 255U) * fa + ((bg >> 8) & 255U) * fia + 127U) / 255U;
                    uint32_t oB = ((fg & 255U) * fa + (bg & 255U) * fia + 127U) / 255U;
                    dstRow[xx] = (oA << 24) | (oR << 16) | (oG << 8) | oB;
                }
            }
        }
    }

    if (g_edCpOpen) {
        hasOverlay = true;
        RECT r = g_edCpRect;
        DrawSoftShadowARGB(g_surfBuf, w, h, r.left, r.top, r.right, r.bottom, S(8), S(18), S(6), isLight ? 28 : 54);
        FillRoundRectARGB(g_surfBuf, w, h, r.left - 1, r.top - 1, r.right + 1, r.bottom + 1, S(9), flyoutBorder);
        FillRoundRectARGB(g_surfBuf, w, h, r.left, r.top, r.right, r.bottom, S(8), flyoutBg);

        int32_t pad = S(12), hueW = S(16), gap = S(10), svW = (r.right - r.left) - pad * 2 - hueW - gap, svH = S(148);
        g_edCpSV     = { r.left + pad, r.top + pad, r.left + pad + svW, r.top + pad + svH };
        g_edCpHueR   = { g_edCpSV.right + gap, g_edCpSV.top, g_edCpSV.right + gap + hueW, g_edCpSV.bottom };
        g_edCpAlphaR = { g_edCpSV.left, g_edCpSV.bottom + S(10), g_edCpHueR.right, g_edCpSV.bottom + S(24) };

        for (int32_t yy = g_edCpSV.top; yy < g_edCpSV.bottom; yy++) {
            if (yy < 0 || yy >= h) continue;
            int32_t vv = 100 - (((yy - g_edCpSV.top) * 100) / (svH > 1 ? (svH - 1) : 1));
            uint32_t* row = g_surfBuf + (SIZE_T)yy * w;
            for (int32_t xx = g_edCpSV.left; xx < g_edCpSV.right; xx++) {
                if (xx < 0 || xx >= w) continue;
                int32_t ss = ((xx - g_edCpSV.left) * 100) / (svW > 1 ? (svW - 1) : 1);
                uint8_t cr, cg, cb; HsvToRgb(g_edCpHue, ss, vv, &cr, &cg, &cb);
                row[xx] = MakePremulARGB(0xFF, cr, cg, cb);
            }
        }
        int32_t rx = g_edCpSV.left + (g_edCpSat * svW) / 100;
        int32_t ry = g_edCpSV.top  + ((100 - g_edCpVal) * svH) / 100;
        FillRoundRectARGB(g_surfBuf, w, h, rx - S(6), ry - S(6), rx + S(6), ry + S(6), S(6), MakePremulARGB(0xFF, 255, 255, 255));
        uint8_t curR, curG, curB; HsvToRgb(g_edCpHue, g_edCpSat, g_edCpVal, &curR, &curG, &curB);
        FillRoundRectARGB(g_surfBuf, w, h, rx - S(4), ry - S(4), rx + S(4), ry + S(4), S(4), MakePremulARGB(0xFF, curR, curG, curB));

        for (int32_t yy = g_edCpHueR.top; yy < g_edCpHueR.bottom; yy++) {
            if (yy < 0 || yy >= h) continue;
            int32_t hh = ((yy - g_edCpHueR.top) * 359) / (svH > 1 ? (svH - 1) : 1);
            uint8_t cr, cg, cb; HsvToRgb(hh, 100, 100, &cr, &cg, &cb);
            uint32_t hc = MakePremulARGB(0xFF, cr, cg, cb);
            uint32_t* row = g_surfBuf + (SIZE_T)yy * w;
            for (int32_t xx = g_edCpHueR.left; xx < g_edCpHueR.right; xx++) if (xx >= 0 && xx < w) row[xx] = hc;
        }
        int32_t hy = g_edCpHueR.top + (g_edCpHue * svH) / 359;
        FillRoundRectARGB(g_surfBuf, w, h, g_edCpHueR.left - S(2), hy - S(3), g_edCpHueR.right + S(2), hy + S(3), S(2), MakePremulARGB(0xFF, 255, 255, 255));

        int32_t aW = g_edCpAlphaR.right - g_edCpAlphaR.left, aH = g_edCpAlphaR.bottom - g_edCpAlphaR.top;
        int32_t cell = S(4); if (cell < 3) cell = 3;
        for (int32_t yy = 0; yy < aH; yy++) {
            int32_t py = g_edCpAlphaR.top + yy; if (py < 0 || py >= h) continue;
            uint32_t* row = g_surfBuf + (SIZE_T)py * w;
            for (int32_t xx = 0; xx < aW; xx++) {
                int32_t px = g_edCpAlphaR.left + xx; if (px < 0 || px >= w) continue;
                uint32_t ck = (((xx / cell) + (yy / cell)) & 1) ? MakePremulARGB(0xFF, 168, 168, 168) : MakePremulARGB(0xFF, 228, 228, 228);
                uint8_t aa = (uint8_t)((xx * 255) / (aW > 1 ? (aW - 1) : 1));
                row[px] = BlendPremulOver(ck, MakePremulARGB(aa, curR, curG, curB));
            }
        }
        int32_t ax = g_edCpAlphaR.left + (g_edCpAlpha * aW) / 255;
        FillRoundRectARGB(g_surfBuf, w, h, ax - S(3), g_edCpAlphaR.top - S(2), ax + S(3), g_edCpAlphaR.bottom + S(2), S(2), MakePremulARGB(0xFF, 255, 255, 255));

        int32_t footY = g_edCpAlphaR.bottom + S(10);
        FillRoundRectARGB(g_surfBuf, w, h, g_edCpSV.left, footY, g_edCpSV.left + S(24), footY + S(22), S(4), MakePremulARGB(0xFF, 210, 210, 210));
        FillRoundRectARGB(g_surfBuf, w, h, g_edCpSV.left, footY, g_edCpSV.left + S(24), footY + S(22), S(4), MakePremulARGB((uint8_t)g_edCpAlpha, curR, curG, curB));
        wchar_t cpLbl[48] = {0};
        FormatColorLiteral(cpLbl, g_edCpFmt, curR, curG, curB, (uint8_t)g_edCpAlpha);
        SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, uiTextPri);
        RECT rcCpTxt = { g_edCpSV.left + S(32), footY, g_edCpHueR.right, footY + S(22) };
        DrawCrispTextW(hdc, cpLbl, -1, &rcCpTxt, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
    }

    if (g_activeFlyout == FLYOUT_EDITOR_CTX && g_encSubOpen) {
        UpdateEncodingSubmenuRect(hwnd);
        RECT sr = g_encSubRect;
        uint32_t subBg     = isLight ? MakePremulARGB(0xFA, 250, 251, 253) : MakePremulARGB(0xFA, 36, 38, 43);
        uint32_t subBorder = isLight ? MakePremulARGB(0x22, 0, 0, 0)       : MakePremulARGB(0x28, 255, 255, 255);
        uint32_t subHover  = isLight ? MakePremulARGB(0x10, 0, 0, 0)       : MakePremulARGB(0x16, 255, 255, 255);
        DrawSoftShadowARGB(g_surfBuf, w, h, sr.left, sr.top, sr.right, sr.bottom, S(8), S(10), S(4), isLight ? 26 : 64);
        DrawCardWithContourARGB(g_surfBuf, w, h, sr.left, sr.top, sr.right, sr.bottom, S(8), subBg, subBorder);
        int32_t savedSub = SaveDC(hdc);
        IntersectClipRect(hdc, sr.left, sr.top, sr.right, sr.bottom);
        for (int32_t ei = 0; ei < 5; ei++) {
            RECT irc = g_encSubItemRects[ei];
            if (ei == g_encSubHover) FillRoundRectARGB(g_surfBuf, w, h, irc.left, irc.top + 1, irc.right, irc.bottom - 1, S(5), subHover);
            if ((int32_t)g_docEncoding == ei) {
                SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, accentRGB);
                RECT rcChk = { irc.left + S(8), irc.top, irc.left + S(24), irc.bottom };
                DrawCrispTextW(hdc, L"\xE73E", -1, &rcChk, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            }
            SelectObject(hdc, g_fontMenuUI ? g_fontMenuUI : g_fontUI); SetTextColor(hdc, uiTextPri);
            RECT rcLbl = { irc.left + S(32), irc.top, irc.right - S(12), irc.bottom };
            DrawCrispTextW(hdc, ENC_LABELS[ei], -1, &rcLbl, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
            if (ei == 0) {
                SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, uiTextSec);
                RECT rcSc = { irc.left + S(28), irc.top, irc.right - S(10), irc.bottom };
                DrawCrispTextW(hdc, L"Default", -1, &rcSc, DT_RIGHT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
            }
        }
        RestoreDC(hdc, savedSub);
        hasOverlay = true;
    }

    if (g_tooltipVisible && g_hoverBtnId != 0 && g_activeFlyout == FLYOUT_NONE && g_closeWarnTabIdx < 0) {
        for (int32_t i = 0; i < g_numButtons; i++) {
            const WinUIBtn& b = g_buttons[i];
            if (b.id == g_hoverBtnId && b.tooltip && b.tooltip[0]) {
                hasOverlay = true; SelectObject(hdc, g_fontUISmall);
                SIZE sz = {0, 0}; GetTextExtentPoint32W(hdc, b.tooltip, WLen(b.tooltip), &sz);
                int32_t tw = sz.cx + S(18), th = S(26), tx = (b.rc.left + b.rc.right - tw) / 2;
                if (tx < S(8)) tx = S(8); if (tx + tw > w - S(8)) tx = w - S(8) - tw; int32_t ty = b.rc.bottom + S(6);
                DrawSoftShadowARGB(g_surfBuf, w, h, tx, ty, tx + tw, ty + th, S(4), S(6), S(2), isLight ? 22 : 38);
                FillRoundRectARGB(g_surfBuf, w, h, tx - 1, ty - 1, tx + tw + 1, ty + th + 1, S(5), flyoutBorder);
                FillRoundRectARGB(g_surfBuf, w, h, tx, ty, tx + tw, ty + th, S(4), flyoutBg);
                SetTextColor(hdc, uiTextPri); RECT rcTip = { tx, ty, tx + tw, ty + th };
                DrawCrispTextW(hdc, b.tooltip, -1, &rcTip, DT_CENTER | DT_VCENTER | DT_SINGLELINE); break;
            }
        }
    }

    // WinUI 3 ContentDialog Modal for Closing a Tab with Work (when Shift is NOT held)
    if (g_closeWarnTabIdx >= 0 && g_closeWarnTabIdx < g_numTabs) {
        hasOverlay = true;
        FillRectARGB(g_surfBuf, w, h, 0, TABBAR_H, w, h, isLight ? MakePremulARGB(0x40, 0, 0, 0) : MakePremulARGB(0x88, 0, 0, 0));

        int32_t dw = S(448), dh = S(196);
        if (dw > w - S(32)) dw = w - S(32);
        int32_t dx = (w - dw) / 2, dy = (h - dh) / 2;
        int32_t footTop = dy + dh - S(64);

        DrawSoftShadowARGB(g_surfBuf, w, h, dx, dy, dx + dw, dy + dh, S(8), S(20), S(8), isLight ? 42 : 64);
        FillRoundRectARGB(g_surfBuf, w, h, dx - 1, dy - 1, dx + dw + 1, dy + dh + 1, S(9), flyoutBorder);
        FillRoundRectARGB(g_surfBuf, w, h, dx, dy, dx + dw, dy + dh, S(8), isLight ? MakePremulARGB(0xFE, 255, 255, 255) : MakePremulARGB(0xFE, 43, 43, 48));
        FillRoundRectARGB(g_surfBuf, w, h, dx, footTop, dx + dw, dy + dh, S(8), isLight ? MakePremulARGB(0xFE, 243, 243, 246) : MakePremulARGB(0xFE, 32, 32, 36));
        FillRectARGB(g_surfBuf, w, h, dx, footTop, dx + dw, footTop + 1, hairlineClr);

        SelectObject(hdc, g_fontMdH3); SetTextColor(hdc, uiTextPri);
        RECT rcDT = { dx + S(24), dy + S(18), dx + dw - S(24), dy + S(48) };
        DrawCrispTextW(hdc, L"Do you want to save changes?", -1, &rcDT, DT_LEFT | DT_VCENTER | DT_SINGLELINE);

        wchar_t tabName[64] = {0}, bodyMsg[220] = {0};
        GetTabDisplayTitle(g_closeWarnTabIdx, tabName, 48);
        WCopy(bodyMsg, L"You have unsaved work in \""); WCat(bodyMsg, tabName); WCat(bodyMsg, L"\".");
        SelectObject(hdc, g_fontUI); SetTextColor(hdc, uiTextPri);
        RECT rcDB = { dx + S(24), dy + S(54), dx + dw - S(24), dy + S(82) };
        DrawCrispTextW(hdc, bodyMsg, -1, &rcDB, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);

        SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, uiTextSec);
        RECT rcTip = { dx + S(24), dy + S(84), dx + dw - S(24), dy + S(112) };
        DrawCrispTextW(hdc, L"Tip: Hold Shift while closing a tab to close immediately without warning.", -1, &rcTip, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);

        int32_t bw = (dw - S(48) - S(16)) / 3, bh = S(32), by = footTop + S(16);
        g_rcWarnSave    = { dx + S(24),                 by, dx + S(24) + bw,            by + bh };
        g_rcWarnDiscard = { dx + S(24) + bw + S(8),     by, dx + S(24) + bw * 2 + S(8), by + bh };
        g_rcWarnCancel  = { dx + S(24) + bw * 2 + S(16),by, dx + dw - S(24),            by + bh };

        bool drawWhiteSaveOnLight = false;
        if (isLight) {
            FillRoundRectARGB(g_surfBuf, w, h, g_rcWarnSave.left, g_rcWarnSave.top, g_rcWarnSave.right, g_rcWarnSave.bottom, S(4),
                              GetAccentARGB(true, g_hoverWarnBtn == 1));
            FillRoundRectARGB(g_surfBuf, w, h, g_rcWarnDiscard.left - 1, g_rcWarnDiscard.top - 1, g_rcWarnDiscard.right + 1, g_rcWarnDiscard.bottom + 1, S(5), MakePremulARGB(0x18, 0, 0, 0));
            FillRoundRectARGB(g_surfBuf, w, h, g_rcWarnDiscard.left, g_rcWarnDiscard.top, g_rcWarnDiscard.right, g_rcWarnDiscard.bottom, S(4),
                              (g_hoverWarnBtn == 2) ? MakePremulARGB(0xE8, 249, 249, 252) : MakePremulARGB(0xF8, 255, 255, 255));
            FillRoundRectARGB(g_surfBuf, w, h, g_rcWarnCancel.left - 1, g_rcWarnCancel.top - 1, g_rcWarnCancel.right + 1, g_rcWarnCancel.bottom + 1, S(5), MakePremulARGB(0x18, 0, 0, 0));
            FillRoundRectARGB(g_surfBuf, w, h, g_rcWarnCancel.left, g_rcWarnCancel.top, g_rcWarnCancel.right, g_rcWarnCancel.bottom, S(4),
                              (g_hoverWarnBtn == 3) ? MakePremulARGB(0xE8, 249, 249, 252) : MakePremulARGB(0xF8, 255, 255, 255));
            drawWhiteSaveOnLight = true;
        } else {
            FillRoundRectARGB(g_surfBuf, w, h, g_rcWarnSave.left, g_rcWarnSave.top, g_rcWarnSave.right, g_rcWarnSave.bottom, S(4),
                              GetAccentARGB(false, g_hoverWarnBtn == 1));
            FillRoundRectARGB(g_surfBuf, w, h, g_rcWarnDiscard.left, g_rcWarnDiscard.top, g_rcWarnDiscard.right, g_rcWarnDiscard.bottom, S(4),
                              (g_hoverWarnBtn == 2) ? MakePremulARGB(0x36, 255, 255, 255) : MakePremulARGB(0x24, 255, 255, 255));
            FillRoundRectARGB(g_surfBuf, w, h, g_rcWarnCancel.left, g_rcWarnCancel.top, g_rcWarnCancel.right, g_rcWarnCancel.bottom, S(4),
                              (g_hoverWarnBtn == 3) ? MakePremulARGB(0x36, 255, 255, 255) : MakePremulARGB(0x20, 255, 255, 255));
            SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, RGB(255, 255, 255));
            DrawCrispTextW(hdc, L"Save", -1, &g_rcWarnSave, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        }
        SelectObject(hdc, g_fontUI); SetTextColor(hdc, uiTextPri);
        DrawCrispTextW(hdc, L"Don't Save", -1, &g_rcWarnDiscard, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        DrawCrispTextW(hdc, L"Cancel", -1, &g_rcWarnCancel, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        if (drawWhiteSaveOnLight && textPixels) {
            CompositeTextOverSurf(textPixels, g_surfBuf, totalPx, 65, true);
            ClearTextCanvas(textPixels, totalPx, false);
            SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, RGB(255, 255, 255));
            DrawCrispTextW(hdc, L"Save", -1, &g_rcWarnSave, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            CompositeTextOverSurf(textPixels, g_surfBuf, totalPx, 65, false);
            hasOverlay = false;
        }
    }

    if (hasOverlay && textPixels) CompositeTextOverSurf(textPixels, g_surfBuf, totalPx, 65, isLight);
    // Self-drawn WinUI 3 Caption Buttons (Segoe Fluent Icons / MDL2 Assets: EF2D, EF2E/EF2F, EF2C)
    // Drawn directly over the full Acrylic/Mica/Gradient backdrop with rounded hover pills & zero OS button glitches!
    if (g_rcMinBtn.left > 0 && g_rcCloseBtn.right <= w) {
        int32_t mX = S(3), mY = S(4), rad = S(6);
        RECT rMin   = { g_rcMinBtn.left + mX,   g_rcMinBtn.top + mY,   g_rcMinBtn.right - mX,   g_rcMinBtn.bottom - mY };
        RECT rMax   = { g_rcMaxBtn.left + mX,   g_rcMaxBtn.top + mY,   g_rcMaxBtn.right - mX,   g_rcMaxBtn.bottom - mY };
        RECT rClose = { g_rcCloseBtn.left + mX, g_rcCloseBtn.top + mY, g_rcCloseBtn.right - mX, g_rcCloseBtn.bottom - mY };
        uint32_t hovStd   = isLight ? MakePremulARGB(0x0F, 0, 0, 0)       : MakePremulARGB(0x16, 255, 255, 255);
        uint32_t prsStd   = isLight ? MakePremulARGB(0x18, 0, 0, 0)       : MakePremulARGB(0x22, 255, 255, 255);
        uint32_t hovClose = MakePremulARGB(0xFF, 196, 43, 28); // WinUI 3 CloseButtonHoverBackground (#C42B1C)
        uint32_t prsClose = MakePremulARGB(0xFF, 178, 38, 25);

        if (g_pressedCapBtn == 1)      FillRoundRectARGB(g_surfBuf, w, h, rMin.left, rMin.top, rMin.right, rMin.bottom, rad, prsStd);
        else if (g_hoverCapBtn == 1)   FillRoundRectARGB(g_surfBuf, w, h, rMin.left, rMin.top, rMin.right, rMin.bottom, rad, hovStd);
        if (g_pressedCapBtn == 2)      FillRoundRectARGB(g_surfBuf, w, h, rMax.left, rMax.top, rMax.right, rMax.bottom, rad, prsStd);
        else if (g_hoverCapBtn == 2)   FillRoundRectARGB(g_surfBuf, w, h, rMax.left, rMax.top, rMax.right, rMax.bottom, rad, hovStd);
        if (g_pressedCapBtn == 3)      FillRoundRectARGB(g_surfBuf, w, h, rClose.left, rClose.top, rClose.right, rClose.bottom, rad, prsClose);
        else if (g_hoverCapBtn == 3)   FillRoundRectARGB(g_surfBuf, w, h, rClose.left, rClose.top, rClose.right, rClose.bottom, rad, hovClose);

        if (textPixels) {
            bool closeRed = (g_hoverCapBtn == 3 || g_pressedCapBtn == 3);
            ClearTextCanvas(textPixels, totalPx, isLight);
            SelectObject(hdc, g_fontCaptionIcon);
            SetTextColor(hdc, uiTextPri);
            DrawCrispTextW(hdc, L"\xEF2D", -1, &rMin, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            DrawCrispTextW(hdc, IsZoomed(hwnd) ? L"\xEF2F" : L"\xEF2E", -1, &rMax, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            if (!closeRed) {
                DrawCrispTextW(hdc, L"\xEF2C", -1, &rClose, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
                CompositeTextOverSurf(textPixels, g_surfBuf, totalPx, 65, isLight);
            } else {
                CompositeTextOverSurf(textPixels, g_surfBuf, totalPx, 65, isLight);
                ClearTextCanvas(textPixels, totalPx, false);
                SelectObject(hdc, g_fontCaptionIcon);
                SetTextColor(hdc, RGB(255, 255, 255));
                DrawCrispTextW(hdc, L"\xEF2C", -1, &rClose, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
                CompositeTextOverSurf(textPixels, g_surfBuf, totalPx, 65, false);
            }
        }
    }
    if (textPixels) memcpy(textPixels, g_surfBuf, totalPx * sizeof(uint32_t));

    BitBlt(hdcScreen, 0, 0, w, h, hdc, 0, 0, 0x00CC0020);
    g_lastPaintW = w; g_lastPaintH = h;
    g_lastPaintEdTop = edTop; g_lastPaintEdBot = edBot;
    g_lastPaintPaneX0 = paneX0; g_lastPaintEdRight = edRight;
    g_lastPaintScrollRow = g_scrollRow; g_lastPaintAnimOff = g_scrollAnimOffsetPx; g_lastPaintScrollX = g_scrollX;
    g_fastScrollCacheOk = (!g_diffActive && !g_splitActive && !g_useCustomGradient && g_activeFlyout == FLYOUT_NONE && !g_edCpOpen && g_closeWarnTabIdx < 0 && !(g_isTabTornOff && g_numTabs == 1));
}

// ============================================================================
// Input Handling & Custom Title-Bar Window Procedure
// ============================================================================
static bool PtInRectSimple(const RECT& r, int32_t x, int32_t y) {
    return x >= r.left && x < r.right && y >= r.top && y < r.bottom;
}

static int32_t HitTestButtons(int32_t x, int32_t y) {
    if (PtInRectSimple(g_rcNewTabBtn, x, y)) return BTN_TAB_NEW;
    for (int32_t i = 0; i < g_numButtons; i++) {
        if (PtInRectSimple(g_buttons[i].rc, x, y)) return g_buttons[i].id;
    }
    return 0;
}

static int32_t CharPosFromMouse(int32_t mx, int32_t my) {
    bool splitOn = (g_splitActive && !g_diffActive && g_splitRightTab >= 0 && g_splitRightTab < g_numTabs);
    int32_t yAcc = TOPBAR_H + (g_showFindBar ? FINDBAR_H : 0) + S(6), targetVr = g_vrowCount - 1;
    for (int32_t vr = g_scrollRow; vr < g_vrowCount; vr++) { if (my < yAcc + g_vrows[vr].rowH) { targetVr = vr; break; } yAcc += g_vrows[vr].rowH; }
    if (targetVr < 0) targetVr = 0;
    const VisualRow& v = g_vrows[targetVr];
    const LineInfo& li = g_lines[v.lineIdx];
    int32_t edLeft = g_activePaneX0 + GUTTER_W + S(8) - g_scrollX;
    int32_t relX = mx - edLeft;
    if (v.charLen <= 0) return v.charStart;

    HDC hdc = g_hMainWnd ? GetDC(g_hMainWnd) : NULL;
    if (!hdc) {
        if (relX <= 0) return v.charStart;
        int32_t col = (relX + (g_charW / 2)) / (g_charW > 0 ? g_charW : 9);
        if (col < 0) col = 0; if (col > v.charLen) col = v.charLen;
        return v.charStart + col;
    }
    int32_t vpW = S(800);
    int32_t edRight = g_activePaneX0 + vpW;
    if (g_hMainWnd) {
        RECT rcC; GetClientRect(g_hMainWnd, &rcC);
        int32_t mmW = (g_showMinimap && !g_diffActive) ? S(g_minimapW) : 0;
        int32_t paneRight = splitOn ? ((g_splitActiveSide == 0) ? g_rcSplitter.left : rcC.right) : rcC.right;
        edRight = paneRight - SCROLLBAR_W - mmW;
        vpW = edRight - edLeft;
        if (vpW < S(120)) vpW = S(120);
    }
    int32_t curLine = LineFromCharPos(g_docCaret);
    bool isEdLn = (v.lineIdx == curLine);
    if (IsLineRtl(g_docBuf + v.charStart, v.charLen)) {
        int32_t lw = MeasureVisualRowCharX(hdc, v, li, v.charLen, isEdLn, vpW);
        int32_t rtlX = edRight - S(12) - lw;
        if (rtlX > edLeft) relX = mx - rtlX;
    }
    int32_t x0 = MeasureVisualRowCharX(hdc, v, li, 0, isEdLn, vpW);
    if (relX <= x0) { ReleaseDC(g_hMainWnd, hdc); return v.charStart; }
    int32_t xEnd = MeasureVisualRowCharX(hdc, v, li, v.charLen, isEdLn, vpW);
    if (relX >= xEnd) { ReleaseDC(g_hMainWnd, hdc); return v.charStart + v.charLen; }
    int32_t lo = 0, hi = v.charLen;
    while (lo + 1 < hi) {
        int32_t mid = (lo + hi) / 2;
        int32_t xm = MeasureVisualRowCharX(hdc, v, li, mid, isEdLn, vpW);
        if (xm <= relX) lo = mid;
        else hi = mid;
    }
    int32_t xLo = MeasureVisualRowCharX(hdc, v, li, lo, isEdLn, vpW);
    int32_t xHi = MeasureVisualRowCharX(hdc, v, li, hi, isEdLn, vpW);
    int32_t bestCol = (relX < (xLo + xHi) / 2) ? lo : hi;
    ReleaseDC(g_hMainWnd, hdc);
    return v.charStart + bestCol;
}

static void DoToggleLineComment() {
    int32_t sMin = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t sMax = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t ln0 = LineFromCharPos(sMin), ln1 = LineFromCharPos(sMax);
    if (ln1 > ln0 && sMax == g_lines[ln1].start) ln1--;
    int32_t rStart = g_lines[ln0].start;
    int32_t rEnd = g_lines[ln1].start + g_lines[ln1].len;
    bool isHtml = (g_docMode == MODE_HTML || (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == 17));
    bool isHash = (g_docMode == MODE_PYTHON || g_docMode == MODE_YAML || (g_docMode == MODE_CUSTOM_LANG && (g_customLangIdx == 5 || g_customLangIdx == 9 || g_customLangIdx == 13 || g_customLangIdx == 14)));
    bool isSql  = (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == 15);
    const wchar_t* pref = isHtml ? L"<!-- " : (isHash ? L"# " : (isSql ? L"-- " : L"// "));
    const wchar_t* suff = isHtml ? L" -->" : L"";
    int32_t prefL = WLen(pref), suffL = WLen(suff);

    bool allCommented = true;
    for (int32_t l = ln0; l <= ln1; l++) {
        int32_t ls = g_lines[l].start, ll = g_lines[l].len, p = 0;
        while (p < ll && g_docBuf[ls + p] == L' ') p++;
        if (p < ll && !WStartsWith(g_docBuf + ls + p, ll - p, pref)) { allCommented = false; break; }
    }
    int32_t estCap = (rEnd - rStart) + (ln1 - ln0 + 1) * (prefL + suffL + 4) + 32;
    wchar_t* out = (wchar_t*)malloc((SIZE_T)estCap * sizeof(wchar_t));
    if (!out) return;
    int32_t w = 0;
    for (int32_t l = ln0; l <= ln1; l++) {
        int32_t ls = g_lines[l].start, ll = g_lines[l].len, p = 0;
        while (p < ll && g_docBuf[ls + p] == L' ') p++;
        if (allCommented && p < ll && WStartsWith(g_docBuf + ls + p, ll - p, pref)) {
            if (p > 0) { memcpy(out + w, g_docBuf + ls, (SIZE_T)p * sizeof(wchar_t)); w += p; }
            int32_t bodyS = ls + p + prefL, bodyL = ll - p - prefL;
            if (suffL > 0 && bodyL >= suffL && WStartsWith(g_docBuf + bodyS + bodyL - suffL, suffL, suff)) bodyL -= suffL;
            if (bodyL > 0) { memcpy(out + w, g_docBuf + bodyS, (SIZE_T)bodyL * sizeof(wchar_t)); w += bodyL; }
        } else if (!allCommented && p < ll) {
            if (p > 0) { memcpy(out + w, g_docBuf + ls, (SIZE_T)p * sizeof(wchar_t)); w += p; }
            memcpy(out + w, pref, (SIZE_T)prefL * sizeof(wchar_t)); w += prefL;
            memcpy(out + w, g_docBuf + ls + p, (SIZE_T)(ll - p) * sizeof(wchar_t)); w += (ll - p);
            if (suffL > 0) { memcpy(out + w, suff, (SIZE_T)suffL * sizeof(wchar_t)); w += suffL; }
        } else {
            if (ll > 0) { memcpy(out + w, g_docBuf + ls, (SIZE_T)ll * sizeof(wchar_t)); w += ll; }
        }
        if (l < ln1) out[w++] = L'\n';
    }
    DocReplaceRange(rStart, rEnd, out, w, true);
    g_docSelAnchor = rStart; g_docCaret = rStart + w;
    free(out);
    SetStatusMsg(allCommented ? L"Removed comment" : L"Commented line(s)");
}

static void DoIndentOrOutdentLines(bool indent) {
    int32_t sMin = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t sMax = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t ln0 = LineFromCharPos(sMin), ln1 = LineFromCharPos(sMax);
    if (ln1 > ln0 && sMax == g_lines[ln1].start) ln1--;
    int32_t rStart = g_lines[ln0].start;
    int32_t rEnd = g_lines[ln1].start + g_lines[ln1].len;
    int32_t estCap = (rEnd - rStart) + (ln1 - ln0 + 1) * 5 + 32;
    wchar_t* out = (wchar_t*)malloc((SIZE_T)estCap * sizeof(wchar_t));
    if (!out) return;
    int32_t w = 0;
    for (int32_t l = ln0; l <= ln1; l++) {
        int32_t ls = g_lines[l].start, ll = g_lines[l].len;
        if (indent) {
            out[w++] = L' '; out[w++] = L' '; out[w++] = L' '; out[w++] = L' ';
            if (ll > 0) { memcpy(out + w, g_docBuf + ls, (SIZE_T)ll * sizeof(wchar_t)); w += ll; }
        } else {
            int32_t rm = 0; while (rm < 4 && rm < ll && g_docBuf[ls + rm] == L' ') rm++;
            if (ll - rm > 0) { memcpy(out + w, g_docBuf + ls + rm, (SIZE_T)(ll - rm) * sizeof(wchar_t)); w += (ll - rm); }
        }
        if (l < ln1) out[w++] = L'\n';
    }
    DocReplaceRange(rStart, rEnd, out, w, true);
    g_docSelAnchor = rStart; g_docCaret = rStart + w;
    free(out);
    SetStatusMsg(indent ? L"Indented line(s)" : L"Outdented line(s)");
}

static void DoFormatCodeAction() {
    if (g_docLen <= 0) return;
    bool isJson = (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == JSON_MORE_LANG_IDX);
    if (isJson) {
        int32_t cap = g_docLen * 3 + 256, w = 0, ind = 0;
        wchar_t* out = (wchar_t*)malloc((SIZE_T)cap * sizeof(wchar_t));
        if (!out) return;
        auto pushC = [&](wchar_t c) { if (w + 16 >= cap) { cap *= 2; out = (wchar_t*)realloc(out, (SIZE_T)cap * sizeof(wchar_t)); } out[w++] = c; };
        auto pushInd = [&](int32_t lv) { for (int32_t k = 0; k < lv * 2; k++) pushC(L' '); };
        bool inStr = false;
        for (int32_t i = 0; i < g_docLen; i++) {
            wchar_t c = g_docBuf[i];
            if (inStr) {
                pushC(c);
                if (c == L'\\' && i + 1 < g_docLen) pushC(g_docBuf[++i]);
                else if (c == L'"') inStr = false;
                continue;
            }
            if (c == L' ' || c == L'\t' || c == L'\n' || c == L'\r') continue;
            if (c == L'"') { inStr = true; pushC(c); }
            else if (c == L'{' || c == L'[') {
                pushC(c);
                int32_t nxt = i + 1; while (nxt < g_docLen && (g_docBuf[nxt] == L' ' || g_docBuf[nxt] == L'\n' || g_docBuf[nxt] == L'\t')) nxt++;
                if (nxt < g_docLen && ((c == L'{' && g_docBuf[nxt] == L'}') || (c == L'[' && g_docBuf[nxt] == L']'))) { pushC(g_docBuf[nxt]); i = nxt; }
                else { ind++; pushC(L'\n'); pushInd(ind); }
            } else if (c == L'}' || c == L']') {
                if (ind > 0) ind--;
                pushC(L'\n'); pushInd(ind); pushC(c);
            } else if (c == L',') { pushC(c); pushC(L'\n'); pushInd(ind); }
            else if (c == L':') { pushC(L':'); pushC(L' '); }
            else pushC(c);
        }
        DocReplaceRange(0, g_docLen, out, w, true);
        free(out);
        SetStatusMsg(L"Formatted JSON");
        return;
    }
    // General brace/HTML indentation formatter + trailing space cleaner
    bool isHtml = (g_docMode == MODE_HTML || (g_docMode == MODE_CUSTOM_LANG && g_customLangIdx == 17));
    int32_t cap = g_docLen * 2 + 256, w = 0, ind = 0;
    wchar_t* out = (wchar_t*)malloc((SIZE_T)cap * sizeof(wchar_t));
    if (!out) return;
    auto pushC = [&](wchar_t c) { if (w + 16 >= cap) { cap *= 2; out = (wchar_t*)realloc(out, (SIZE_T)cap * sizeof(wchar_t)); } out[w++] = c; };
    for (int32_t l = 0; l < g_lineCount; l++) {
        int32_t ls = g_lines[l].start, ll = g_lines[l].len;
        int32_t p = 0; while (p < ll && (g_docBuf[ls + p] == L' ' || g_docBuf[ls + p] == L'\t')) p++;
        int32_t e = ll; while (e > p && (g_docBuf[ls + e - 1] == L' ' || g_docBuf[ls + e - 1] == L'\t')) e--;
        int32_t clen = e - p;
        if (clen > 0) {
            bool decBefore = (g_docBuf[ls + p] == L'}') || (isHtml && clen >= 2 && g_docBuf[ls + p] == L'<' && g_docBuf[ls + p + 1] == L'/');
            if (decBefore && ind > 0) ind--;
            for (int32_t k = 0; k < ind * 4; k++) pushC(L' ');
            for (int32_t k = p; k < e; k++) pushC(g_docBuf[ls + k]);
            if (isHtml) {
                if (g_docBuf[ls + p] == L'<' && clen > 2 && g_docBuf[ls + p + 1] != L'/' && g_docBuf[ls + p + 1] != L'!' && g_docBuf[ls + e - 2] != L'/') {
                    int32_t te = p + 1; while (te < e && ((g_docBuf[ls + te] >= L'a' && g_docBuf[ls + te] <= L'z') || (g_docBuf[ls + te] >= L'A' && g_docBuf[ls + te] <= L'Z') || (g_docBuf[ls + te] >= L'0' && g_docBuf[ls + te] <= L'9'))) te++;
                    bool hasCloseOnSame = (FindSubstrI(g_docBuf + ls + p, clen, L"</") >= 0);
                    if (!hasCloseOnSame && !IsHtmlVoidTagI(g_docBuf + ls + p + 1, te - (p + 1))) ind++;
                } else if (g_docBuf[ls + e - 1] == L'{') ind++;
            } else {
                int32_t delta = 0; bool inQ = false; wchar_t qc = 0;
                for (int32_t k = p; k < e; k++) {
                    wchar_t c = g_docBuf[ls + k];
                    if (inQ) { if (c == L'\\' && k + 1 < e) k++; else if (c == qc) inQ = false; continue; }
                    if (c == L'/' && k + 1 < e && g_docBuf[ls + k + 1] == L'/') break;
                    if (c == L'"' || c == L'\'') { inQ = true; qc = c; continue; }
                    if (c == L'{') delta++;
                    else if (c == L'}' && !(k == p && decBefore)) delta--;
                }
                ind += delta; if (ind < 0) ind = 0;
            }
        }
        if (l + 1 < g_lineCount) pushC(L'\n');
    }
    DocReplaceRange(0, g_docLen, out, w, true);
    free(out);
    SetStatusMsg(isHtml ? L"Formatted HTML" : L"Formatted code");
}

static void DoMinifyJsonAction() {
    if (g_docLen <= 0) return;
    wchar_t* out = (wchar_t*)malloc((SIZE_T)(g_docLen + 8) * sizeof(wchar_t));
    if (!out) return;
    int32_t w = 0; bool inStr = false;
    for (int32_t i = 0; i < g_docLen; i++) {
        wchar_t c = g_docBuf[i];
        if (inStr) {
            out[w++] = c;
            if (c == L'\\' && i + 1 < g_docLen) out[w++] = g_docBuf[++i];
            else if (c == L'"') inStr = false;
        } else {
            if (c == L' ' || c == L'\t' || c == L'\n' || c == L'\r') continue;
            if (c == L'"') inStr = true;
            out[w++] = c;
        }
    }
    DocReplaceRange(0, g_docLen, out, w, true);
    free(out);
    SetStatusMsg(L"Minified JSON");
}

static void DoValidateJsonAction() {
    int32_t depth = 0, ln = 1; bool inStr = false;
    for (int32_t i = 0; i < g_docLen; i++) {
        wchar_t c = g_docBuf[i];
        if (c == L'\n') ln++;
        if (inStr) {
            if (c == L'\\' && i + 1 < g_docLen) { i++; continue; }
            if (c == L'"') inStr = false;
            continue;
        }
        if (c == L'"') inStr = true;
        else if (c == L'{' || c == L'[') depth++;
        else if (c == L'}' || c == L']') {
            depth--;
            if (depth < 0) {
                wchar_t msg[64] = {0}; WCopy(msg, L"JSON Error: unexpected closing bracket on line "); WAppendInt(msg, ln);
                SetStatusMsg(msg); return;
            }
        }
    }
    if (inStr) SetStatusMsg(L"JSON Error: unterminated string literal");
    else if (depth != 0) SetStatusMsg(L"JSON Error: unclosed '{' or '[' bracket");
    else SetStatusMsg(L"Valid JSON syntax");
}

static void DoSortLinesAction() {
    int32_t sMin = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t sMax = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
    int32_t ln0 = (sMin == sMax) ? 0 : LineFromCharPos(sMin);
    int32_t ln1 = (sMin == sMax) ? (g_lineCount - 1) : LineFromCharPos(sMax);
    if (ln1 > ln0 && sMin != sMax && sMax == g_lines[ln1].start) ln1--;
    int32_t cnt = ln1 - ln0 + 1;
    if (cnt <= 1 || cnt > 4096) { SetStatusMsg(L"Select 2+ lines to sort"); return; }
    int32_t* ord = (int32_t*)malloc((SIZE_T)cnt * sizeof(int32_t));
    if (!ord) return;
    for (int32_t i = 0; i < cnt; i++) ord[i] = ln0 + i;
    for (int32_t i = 1; i < cnt; i++) {
        int32_t key = ord[i], j = i - 1;
        while (j >= 0) {
            const wchar_t* a = g_docBuf + g_lines[ord[j]].start; int32_t la = g_lines[ord[j]].len;
            const wchar_t* b = g_docBuf + g_lines[key].start;    int32_t lb = g_lines[key].len;
            int32_t ml = la < lb ? la : lb, cmp = 0;
            for (int32_t k = 0; k < ml; k++) {
                wchar_t ca = a[k], cb = b[k];
                if (ca >= L'A' && ca <= L'Z') ca += 32;
                if (cb >= L'A' && cb <= L'Z') cb += 32;
                if (ca != cb) { cmp = (ca < cb) ? -1 : 1; break; }
            }
            if (cmp == 0) cmp = (la < lb) ? -1 : ((la > lb) ? 1 : 0);
            if (cmp <= 0) break;
            ord[j + 1] = ord[j]; j--;
        }
        ord[j + 1] = key;
    }
    int32_t rStart = g_lines[ln0].start, rEnd = g_lines[ln1].start + g_lines[ln1].len;
    wchar_t* out = (wchar_t*)malloc((SIZE_T)(rEnd - rStart + cnt + 16) * sizeof(wchar_t));
    if (out) {
        int32_t w = 0;
        for (int32_t i = 0; i < cnt; i++) {
            int32_t ls = g_lines[ord[i]].start, ll = g_lines[ord[i]].len;
            if (ll > 0) { memcpy(out + w, g_docBuf + ls, (SIZE_T)ll * sizeof(wchar_t)); w += ll; }
            if (i + 1 < cnt) out[w++] = L'\n';
        }
        DocReplaceRange(rStart, rEnd, out, w, true);
        free(out);
        SetStatusMsg(L"Sorted lines (A-Z)");
    }
    free(ord);
}

static void DoHtmlTemplateAction() {
    if (g_docLen == 0) {
        const wchar_t* tpl = L"<!DOCTYPE html>\n<html lang=\"en\">\n<head>\n    <meta charset=\"UTF-8\">\n    <meta name=\"viewport\" content=\"width=device-width, initial-scale=1.0\">\n    <title>Document</title>\n    <style>\n        body {\n            font-family: system-ui, sans-serif;\n            margin: 2rem;\n        }\n    </style>\n</head>\n<body>\n    <h1>Hello World</h1>\n</body>\n</html>";
        DocReplaceRange(0, 0, tpl, WLen(tpl), true);
        SetStatusMsg(L"Inserted HTML5 boilerplate");
    } else {
        WrapSelectionWith(L"<div>", L"</div>", L"");
        SetStatusMsg(L"Wrapped in <div>");
    }
}

static void ExecuteTopButton(int32_t id, const RECT& rcBtn, int32_t clientW) {
    switch (id) {
        case BTN_TAB_NEW:          CreateNewTab(L"", MODE_MARKDOWN); break;
        case BTN_WIN_MINIMIZE:     if (g_hMainWnd) SendMessageW(g_hMainWnd, WM_SYSCOMMAND, SC_MINIMIZE, 0); break;
        case BTN_WIN_MAXIMIZE:     if (g_hMainWnd) SendMessageW(g_hMainWnd, WM_SYSCOMMAND, IsZoomed(g_hMainWnd) ? SC_RESTORE : SC_MAXIMIZE, 0); break;
        case BTN_WIN_CLOSE:        if (g_hMainWnd) SendMessageW(g_hMainWnd, WM_CLOSE, 0, 0); break;
        case BTN_FILE_DROPDOWN:    OpenFlyoutMenu(FLYOUT_FILE, rcBtn, clientW); break;
        case BTN_FORMAT_DROPDOWN:  OpenFlyoutMenu(FLYOUT_FORMAT, rcBtn, clientW); break;
        case BTN_HEADING_DROPDOWN: OpenFlyoutMenu(FLYOUT_HEADING, rcBtn, clientW); break;
        case BTN_MICA_DROPDOWN:    OpenFlyoutMenu(FLYOUT_MICA, rcBtn, clientW); break;
        case BTN_BOLD:       WrapSelectionWith(L"**", L"**", L"bold"); break;
        case BTN_ITALIC:     WrapSelectionWith(L"*", L"*", L"italic"); break;
        case BTN_STRIKE:     WrapSelectionWith(L"~~", L"~~", L"text"); break;
        case BTN_CODE:       WrapSelectionWith(L"`", L"`", L"code"); break;
        case BTN_LINK:       WrapSelectionWith(L"[", L"](https://)", L"title"); break;
        case BTN_FORMAT_DOC: ExecuteFlyoutCommand(1007); break;
        case BTN_RELOAD:     ExecuteFlyoutCommand(1005); break;
        case BTN_FIND_TOGGLE: g_showFindBar = !g_showFindBar; g_focus = g_showFindBar ? FOCUS_FIND : FOCUS_EDITOR; RebuildLayout(clientW); InvalidateRect(g_hMainWnd, NULL, FALSE); break;
        case BTN_MINIMAP:     g_showMinimap = !g_showMinimap; if (g_hMainWnd) { RECT rcm; GetClientRect(g_hMainWnd, &rcm); RebuildLayout(rcm.right - rcm.left); RebuildVisualRows(); InvalidateRect(g_hMainWnd, NULL, FALSE); } break;
        case BTN_SETTINGS:    OpenSettingsWindow(g_hMainWnd); break;
        case BTN_RUN_BROWSER:    RunHtmlInDefaultBrowser(); break;
        case BTN_CODE_COMMENT:   DoToggleLineComment(); break;
        case BTN_CODE_INDENT:    DoIndentOrOutdentLines(true); break;
        case BTN_CODE_OUTDENT:   DoIndentOrOutdentLines(false); break;
        case BTN_CODE_FORMAT:    DoFormatCodeAction(); break;
        case BTN_CODE_MINIFY:    DoMinifyJsonAction(); break;
        case BTN_CODE_VALIDATE:  DoValidateJsonAction(); break;
        case BTN_CODE_DUPLICATE: ExecuteFlyoutCommand(6009); break;
        case BTN_CODE_SORT:      DoSortLinesAction(); break;
        case BTN_HTML_TEMPLATE:  DoHtmlTemplateAction(); break;
        case BTN_CLOSE_SPLIT:    g_splitPairLeft = -1; g_splitPairRight = -1; g_splitActive = false; g_splitRightTab = -1; g_splitActiveSide = 0; SetStatusMsg(L"Ready"); RebuildLayout(clientW); RebuildVisualRows(); InvalidateRect(g_hMainWnd, NULL, FALSE); break;
        case BTN_COPY:           DoCopyButtonAction(); break;
        case BTN_SR_NEXT:    DoFindNext(true); break;
        case BTN_SR_PREV:    DoFindNext(false); break;
        case BTN_SR_REPLACE: DoReplaceCurrent(); break;
        case BTN_SR_REPLACE_ALL: DoReplaceAll(); break;
        case BTN_SR_CASE:    g_matchCase = !g_matchCase; RebuildLayout(clientW); InvalidateRect(g_hMainWnd, NULL, FALSE); break;
        case BTN_SR_CLOSE:   g_showFindBar = false; g_focus = FOCUS_EDITOR; RebuildLayout(clientW); InvalidateRect(g_hMainWnd, NULL, FALSE); break;
    }
}

static void HandleCloseWarningAction(int32_t action) {
    int32_t idx = g_closeWarnTabIdx;
    g_closeWarnTabIdx = -1;
    g_hoverWarnBtn = 0;
    if (idx < 0 || idx >= g_numTabs) {
        if (g_hMainWnd) InvalidateRect(g_hMainWnd, NULL, FALSE);
        return;
    }
    if (action == 1) { // Save & Close
        if (idx != g_activeTab) SwitchToTab(idx);
        SaveCurrentFile(false);
        if (!g_isModified && g_currentFilePath[0]) {
            CloseTabAt(idx);
        } else if (g_hMainWnd) {
            InvalidateRect(g_hMainWnd, NULL, FALSE);
        }
    } else if (action == 2) { // Don't Save (Discard & Close)
        CloseTabAt(idx);
    }
    if (g_hMainWnd) {
        SetWindowPos(g_hMainWnd, NULL, 0, 0, 0, 0, 0x0020 | 0x0002 | 0x0001 | 0x0004 | 0x0010);
        InvalidateRect(g_hMainWnd, NULL, FALSE);
    }
}

static int32_t FindPrevWordPos(const wchar_t* buf, int32_t pos) {
    if (!buf || pos <= 0) return 0;
    int32_t p = pos;
    if (buf[p - 1] == L'\n') return p - 1;
    while (p > 0 && (buf[p - 1] == L' ' || buf[p - 1] == L'\t')) p--;
    if (p == 0 || buf[p - 1] == L'\n') return p;
    if (IsWordChar(buf[p - 1])) {
        while (p > 0 && IsWordChar(buf[p - 1])) p--;
    } else {
        while (p > 0 && !IsWordChar(buf[p - 1]) && buf[p - 1] != L' ' && buf[p - 1] != L'\t' && buf[p - 1] != L'\n') p--;
    }
    return p;
}

static int32_t FindNextWordPos(const wchar_t* buf, int32_t len, int32_t pos) {
    if (!buf || pos >= len) return len;
    int32_t p = pos;
    if (buf[p] == L'\n') return p + 1;
    if (IsWordChar(buf[p])) {
        while (p < len && IsWordChar(buf[p])) p++;
    } else if (buf[p] == L' ' || buf[p] == L'\t') {
        while (p < len && (buf[p] == L' ' || buf[p] == L'\t')) p++;
        return p;
    } else {
        while (p < len && !IsWordChar(buf[p]) && buf[p] != L' ' && buf[p] != L'\t' && buf[p] != L'\n') p++;
    }
    while (p < len && (buf[p] == L' ' || buf[p] == L'\t')) p++;
    return p;
}

static void HandleKeyDown(HWND hwnd, WPARAM vk) {
    bool ctrl = (GetKeyState(0x11) & 0x8000) != 0, shift = (GetKeyState(0x10) & 0x8000) != 0, alt = (GetKeyState(0x12) & 0x8000) != 0;
    g_caretVisible = true;

    // If Unsaved Work ContentDialog is active, handle Enter/S (Save), N/D (Don't Save), Esc (Cancel)
    if (g_closeWarnTabIdx >= 0) {
        if (vk == 0x0D || vk == 'S') { HandleCloseWarningAction(1); return; }
        if (vk == 'N'  || vk == 'D') { HandleCloseWarningAction(2); return; }
        if (vk == 0x1B)              { HandleCloseWarningAction(3); return; }
        return;
    }

    // Ctrl + Plus / Minus / 0 for UI & Editor Zoom
    if (ctrl && (vk == 0xBB /* VK_OEM_PLUS */ || vk == 0x6B /* VK_ADD */)) { SetUiZoomPercent(hwnd, g_uiZoomPct + 10); return; }
    if (ctrl && (vk == 0xBD /* VK_OEM_MINUS */ || vk == 0x6D /* VK_SUBTRACT */)) { SetUiZoomPercent(hwnd, g_uiZoomPct - 10); return; }
    if (ctrl && (vk == '0' || vk == 0x60 /* VK_NUMPAD0 */)) { SetUiZoomPercent(hwnd, 100); return; }

    if (ctrl && vk == 0xBC /* VK_OEM_COMMA */) { OpenSettingsWindow(hwnd); return; }
    if (alt && vk == 'G') { ExecuteFlyoutCommand(1007); return; }
    if (ctrl && (vk == 'T' || vk == 'N')) { CreateNewTab(L"", MODE_MARKDOWN); return; }
    if (ctrl && vk == 'W') { RequestCloseTab(g_activeTab); return; }
    if (ctrl && vk == 0x09 /* VK_TAB */) {
        if (g_numTabs > 1) SwitchToTab((g_activeTab + (shift ? g_numTabs - 1 : 1)) % g_numTabs);
        return;
    }
    if (ctrl && vk == 'S') { SaveCurrentFile(shift); return; }
    if (ctrl && vk == 'O') { DoOpenFileDialog(); return; }
    if ((ctrl && vk == 'R') || vk == 0x74) { ExecuteFlyoutCommand(1005); return; }
    if (ctrl && (vk == 'F' || vk == 'H')) { RECT rc; GetClientRect(hwnd, &rc); g_showFindBar = true; g_focus = (vk == 'H') ? FOCUS_REPLACE : FOCUS_FIND; RebuildLayout(rc.right - rc.left); InvalidateRect(hwnd, NULL, FALSE); return; }
    if (g_focus == FOCUS_EDITOR && (vk == 0x25 || vk == 0x26 || vk == 0x27 || vk == 0x28 || vk == 0x21 || vk == 0x22 || vk == 0x23 || vk == 0x24 || vk == 0x08 || vk == 0x2E)) {
        g_ghostText[0] = 0; g_ghostCaretOffset = 0;
    }
    if (vk == 0x1B) {
        RECT rc; GetClientRect(hwnd, &rc);
        if (g_activeFlyout != FLYOUT_NONE) { g_activeFlyout = FLYOUT_NONE; RebuildLayout(rc.right - rc.left); InvalidateRect(hwnd, NULL, FALSE); return; }
        if (g_edCpOpen) { g_edCpOpen = false; g_edCpDrag = 0; InvalidateRect(hwnd, NULL, FALSE); return; }
        if (g_diffActive) { g_diffPairLeft = -1; g_diffPairRight = -1; g_diffActive = false; SetStatusMsg(L"Ready"); RECT rc; GetClientRect(hwnd, &rc); RebuildLayout(rc.right - rc.left); InvalidateRect(hwnd, NULL, FALSE); return; }
        if (g_ghostText[0]) { g_ghostText[0] = 0; InvalidateRect(hwnd, NULL, FALSE); return; }
        if (g_showFindBar) { g_showFindBar = false; g_focus = FOCUS_EDITOR; RebuildLayout(rc.right - rc.left); InvalidateRect(hwnd, NULL, FALSE); return; }
    }
    if (g_focus == FOCUS_FIND || g_focus == FOCUS_REPLACE) {
        SimpleEditBuf* eb = (g_focus == FOCUS_FIND) ? &g_findEdit : &g_replaceEdit;
        int32_t sMin = eb->selAnchor < eb->caret ? eb->selAnchor : eb->caret, sMax = eb->selAnchor > eb->caret ? eb->selAnchor : eb->caret;
        auto refreshSRLayout = [&]() {
            EnsureEditCaretVisible(eb);
            RECT rcW; GetClientRect(hwnd, &rcW);
            RebuildLayout(rcW.right - rcW.left);
            InvalidateRect(hwnd, NULL, FALSE);
        };
        if (vk == 0x09) { g_focus = (g_focus == FOCUS_FIND) ? FOCUS_REPLACE : FOCUS_FIND; InvalidateRect(hwnd, NULL, FALSE); return; }
        if (vk == 0x72 /* VK_F3 */) { DoFindNext(!shift); InvalidateRect(hwnd, NULL, FALSE); return; }
        if (vk == 0x0D) {
            if (shift) {
                EditBufReplaceRange(eb, sMin, sMax, L"\n", 1);
                refreshSRLayout();
            } else if (g_focus == FOCUS_REPLACE) {
                DoReplaceCurrent();
                InvalidateRect(hwnd, NULL, FALSE);
            } else {
                DoFindNext(true);
                InvalidateRect(hwnd, NULL, FALSE);
            }
            return;
        }
        if (ctrl && vk == 'A') { eb->selAnchor = 0; eb->caret = eb->len; InvalidateRect(hwnd, NULL, FALSE); return; }
        if (ctrl && vk == 'V') {
            int32_t pLen = 0; wchar_t* pTxt = GetClipboardTextClean(&pLen);
            if (pTxt) {
                int32_t wLen = 0;
                for (int32_t pi = 0; pi < pLen; pi++) if (pTxt[pi] >= 32 || pTxt[pi] == L'\n' || pTxt[pi] == L'\t') pTxt[wLen++] = pTxt[pi];
                if (wLen > 0) EditBufReplaceRange(eb, sMin, sMax, pTxt, wLen);
                free(pTxt); refreshSRLayout();
            }
            return;
        }
        if (ctrl && (vk == 'C' || vk == 'X')) {
            if (sMax > sMin) {
                CopyTextToClipboard(eb->buf + sMin, sMax - sMin);
                if (vk == 'X') { EditBufReplaceRange(eb, sMin, sMax, L"", 0); refreshSRLayout(); return; }
                InvalidateRect(hwnd, NULL, FALSE);
            }
            return;
        }
        if (vk == 0x08) {
            if (sMax > sMin) EditBufReplaceRange(eb, sMin, sMax, L"", 0);
            else if (eb->caret > 0) { int32_t dStart = ctrl ? FindPrevWordPos(eb->buf, eb->caret) : (eb->caret - 1); EditBufReplaceRange(eb, dStart, eb->caret, L"", 0); }
            refreshSRLayout(); return;
        }
        if (vk == 0x2E) {
            if (sMax > sMin) EditBufReplaceRange(eb, sMin, sMax, L"", 0);
            else if (eb->caret < eb->len) { int32_t dEnd = ctrl ? FindNextWordPos(eb->buf, eb->len, eb->caret) : (eb->caret + 1); EditBufReplaceRange(eb, eb->caret, dEnd, L"", 0); }
            refreshSRLayout(); return;
        }
        if (vk == 0x25) { if (eb->caret > 0) eb->caret = ctrl ? FindPrevWordPos(eb->buf, eb->caret) : (eb->caret - 1); if (!shift) eb->selAnchor = eb->caret; EnsureEditCaretVisible(eb); InvalidateRect(hwnd, NULL, FALSE); return; }
        if (vk == 0x27) { if (eb->caret < eb->len) eb->caret = ctrl ? FindNextWordPos(eb->buf, eb->len, eb->caret) : (eb->caret + 1); if (!shift) eb->selAnchor = eb->caret; EnsureEditCaretVisible(eb); InvalidateRect(hwnd, NULL, FALSE); return; }
        if (vk == 0x26 || vk == 0x28) {
            int32_t ln = 0, col = 0; EditPosToLineCol(*eb, eb->caret, &ln, &col);
            int32_t tgtLn = (vk == 0x26) ? (ln - 1) : (ln + 1);
            int32_t ls = 0, le = 0;
            if (tgtLn >= 0 && EditLineRange(*eb, tgtLn, &ls, &le)) {
                int32_t newPos = ls + col; if (newPos > le) newPos = le;
                eb->caret = newPos;
                if (!shift) eb->selAnchor = eb->caret;
                EnsureEditCaretVisible(eb);
                InvalidateRect(hwnd, NULL, FALSE);
            }
            return;
        }
        if (vk == 0x24) {
            if (ctrl) eb->caret = 0;
            else { int32_t ln = 0, col = 0, ls = 0, le = 0; EditPosToLineCol(*eb, eb->caret, &ln, &col); if (EditLineRange(*eb, ln, &ls, &le)) eb->caret = ls; }
            if (!shift) eb->selAnchor = eb->caret; EnsureEditCaretVisible(eb); InvalidateRect(hwnd, NULL, FALSE); return;
        }
        if (vk == 0x23) {
            if (ctrl) eb->caret = eb->len;
            else { int32_t ln = 0, col = 0, ls = 0, le = 0; EditPosToLineCol(*eb, eb->caret, &ln, &col); if (EditLineRange(*eb, ln, &ls, &le)) eb->caret = le; }
            if (!shift) eb->selAnchor = eb->caret; EnsureEditCaretVisible(eb); InvalidateRect(hwnd, NULL, FALSE); return;
        }
        return;
    }

    int32_t sMin = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret, sMax = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
    if (ctrl && shift && vk == 'B' && g_docMode == MODE_HTML) { RunHtmlInDefaultBrowser(); return; }
    if (ctrl && vk == 'B') { WrapSelectionWith(L"**", L"**", L"bold"); return; }
    if (ctrl && vk == 'I') { WrapSelectionWith(L"*", L"*", L"italic"); return; }
    if (ctrl && vk == 'A') { g_docSelAnchor = 0; g_docCaret = g_docLen; InvalidateRect(hwnd, NULL, FALSE); return; }
    if (ctrl && vk == 'C') { DoCopyButtonAction(); return; }
    if (ctrl && vk == 'X') { if (sMax > sMin) { CopyTextToClipboard(g_docBuf + sMin, sMax - sMin); DocReplaceRange(sMin, sMax, L"", 0, true); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); } return; }
    if (ctrl && vk == 'V') { int32_t pLen = 0; wchar_t* pTxt = GetClipboardTextClean(&pLen); if (pTxt) { DocReplaceRange(sMin, sMax, pTxt, pLen, true); free(pTxt); EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); } return; }
    if (ctrl && vk == 'Z') {
        if (g_activeTab >= 0 && g_activeTab < g_numTabs) {
            TabState& t = g_tabs[g_activeTab];
            if (t.undoCount > 0) {
                int32_t rslot = t.redoTop % 24;
                if (t.redoStack[rslot].used && t.redoStack[rslot].text) free(t.redoStack[rslot].text);
                t.redoStack[rslot].text = (wchar_t*)malloc((g_docLen + 2) * sizeof(wchar_t));
                if (t.redoStack[rslot].text) {
                    memcpy(t.redoStack[rslot].text, g_docBuf, (g_docLen + 1) * sizeof(wchar_t));
                    t.redoStack[rslot].len = g_docLen; t.redoStack[rslot].caret = g_docCaret; t.redoStack[rslot].used = true;
                    t.redoTop++; if (t.redoCount < 24) t.redoCount++;
                }
                t.undoTop--; t.undoCount--; int32_t slot = t.undoTop % 24;
                if (t.undoStack[slot].used && t.undoStack[slot].text) {
                    SetDocumentTextNormalized(t.undoStack[slot].text, false);
                    g_docCaret = t.undoStack[slot].caret; if (g_docCaret > g_docLen) g_docCaret = g_docLen;
                    g_docSelAnchor = g_docCaret; EnsureCaretVisible(); InvalidateRect(hwnd, NULL, FALSE);
                }
            }
        }
        return;
    }
    if (ctrl && vk == 'Y') {
        if (g_activeTab >= 0 && g_activeTab < g_numTabs) {
            TabState& t = g_tabs[g_activeTab];
            if (t.redoCount > 0) {
                int32_t uslot = t.undoTop % 24;
                if (t.undoStack[uslot].used && t.undoStack[uslot].text) free(t.undoStack[uslot].text);
                t.undoStack[uslot].text = (wchar_t*)malloc((g_docLen + 2) * sizeof(wchar_t));
                if (t.undoStack[uslot].text) {
                    memcpy(t.undoStack[uslot].text, g_docBuf, (g_docLen + 1) * sizeof(wchar_t));
                    t.undoStack[uslot].len = g_docLen; t.undoStack[uslot].caret = g_docCaret; t.undoStack[uslot].used = true;
                    t.undoTop++; if (t.undoCount < 24) t.undoCount++;
                }
                t.redoTop--; t.redoCount--; int32_t slot = t.redoTop % 24;
                if (t.redoStack[slot].used && t.redoStack[slot].text) {
                    SetDocumentTextNormalized(t.redoStack[slot].text, false);
                    g_docCaret = t.redoStack[slot].caret; if (g_docCaret > g_docLen) g_docCaret = g_docLen;
                    g_docSelAnchor = g_docCaret; EnsureCaretVisible(); InvalidateRect(hwnd, NULL, FALSE);
                }
            }
        }
        return;
    }
    if (vk == 0x08) {
        if (sMax > sMin) DocReplaceRange(sMin, sMax, L"", 0, true);
        else if (g_docCaret > 0) {
            int32_t dStart = ctrl ? FindPrevWordPos(g_docBuf, g_docCaret) : (g_docCaret - 1);
            DocReplaceRange(dStart, g_docCaret, L"", 0, true);
        }
        EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
    }
    if (vk == 0x2E) {
        if (sMax > sMin) DocReplaceRange(sMin, sMax, L"", 0, true);
        else if (g_docCaret < g_docLen) {
            int32_t dEnd = ctrl ? FindNextWordPos(g_docBuf, g_docLen, g_docCaret) : (g_docCaret + 1);
            DocReplaceRange(g_docCaret, dEnd, L"", 0, true);
        }
        EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
    }
    if (vk == 0x0D) {
        int32_t curLn = LineFromCharPos(sMin), lStart = g_lines[curLn].start, spaces = 0;
        while (lStart + spaces < sMin && g_docBuf[lStart + spaces] == L' ' && spaces < 32) spaces++;
        const wchar_t* lp = g_docBuf + lStart;
        int32_t lenToCaret = sMin - lStart;

        // 1. Markdown Smart List & Blockquote Auto-Continuation
        if (g_docMode == MODE_MARKDOWN && g_autoMdLists) {
            // Task list: - [ ] or - [x] or * [ ]
            if (lenToCaret >= spaces + 6 && (lp[spaces] == L'-' || lp[spaces] == L'*') && lp[spaces+1] == L' ' &&
                lp[spaces+2] == L'[' && (lp[spaces+3] == L' ' || lp[spaces+3] == L'x' || lp[spaces+3] == L'X') &&
                lp[spaces+4] == L']' && lp[spaces+5] == L' ') {
                if (lenToCaret == spaces + 6) {
                    DocReplaceRange(lStart + spaces, sMax, L"", 0, true);
                } else {
                    wchar_t ins[48]; ins[0] = L'\n';
                    for (int32_t i = 0; i < spaces; i++) ins[1 + i] = L' ';
                    const wchar_t* m = L"- [ ] ";
                    for (int32_t i = 0; i < 6; i++) ins[1 + spaces + i] = m[i];
                    DocReplaceRange(sMin, sMax, ins, 1 + spaces + 6, true);
                }
                EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
            }
            // Unordered dot list: - , * , +
            if (lenToCaret >= spaces + 2 && (lp[spaces] == L'-' || lp[spaces] == L'*' || lp[spaces] == L'+') && lp[spaces+1] == L' ') {
                if (lenToCaret == spaces + 2) {
                    DocReplaceRange(lStart + spaces, sMax, L"", 0, true);
                } else {
                    wchar_t ins[44]; ins[0] = L'\n';
                    for (int32_t i = 0; i < spaces; i++) ins[1 + i] = L' ';
                    ins[1 + spaces] = lp[spaces]; ins[1 + spaces + 1] = L' ';
                    DocReplaceRange(sMin, sMax, ins, 1 + spaces + 2, true);
                }
                EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
            }
            // Ordered number list: 1. , 2. , 10.
            if (lenToCaret >= spaces + 3 && IsDigitChar(lp[spaces])) {
                int32_t d = spaces, num = 0;
                while (d < lenToCaret && IsDigitChar(lp[d]) && d - spaces < 6) { num = num * 10 + (lp[d] - L'0'); d++; }
                if (d + 1 < lenToCaret && lp[d] == L'.' && lp[d + 1] == L' ') {
                    if (lenToCaret == d + 2) {
                        DocReplaceRange(lStart + spaces, sMax, L"", 0, true);
                    } else {
                        wchar_t ins[64]; int32_t w = 0;
                        ins[w++] = L'\n';
                        for (int32_t i = 0; i < spaces; i++) ins[w++] = L' ';
                        wchar_t numBuf[16]; int32_t nb = 0; int32_t nv = num + 1;
                        if (nv == 0) numBuf[nb++] = L'0';
                        while (nv > 0) { numBuf[nb++] = (wchar_t)(L'0' + (nv % 10)); nv /= 10; }
                        for (int32_t i = nb - 1; i >= 0; i--) ins[w++] = numBuf[i];
                        ins[w++] = L'.'; ins[w++] = L' ';
                        DocReplaceRange(sMin, sMax, ins, w, true);
                        // Auto-renumber subsequent contiguous numbered list items at the same indent!
                        int32_t savedCaret = g_docCaret;
                        int32_t expectedNum = num + 2;
                        for (int32_t ln = curLn + 2; ln < g_lineCount; ln++) {
                            int32_t ls2 = g_lines[ln].start, ll2 = g_lines[ln].len;
                            int32_t sp2 = 0;
                            while (sp2 < ll2 && g_docBuf[ls2 + sp2] == L' ') sp2++;
                            if (sp2 != spaces || sp2 >= ll2 || !IsDigitChar(g_docBuf[ls2 + sp2])) break;
                            int32_t d2 = sp2, oldNum = 0;
                            while (d2 < ll2 && IsDigitChar(g_docBuf[ls2 + d2]) && d2 - sp2 < 6) { oldNum = oldNum * 10 + (g_docBuf[ls2 + d2] - L'0'); d2++; }
                            if (d2 + 1 >= ll2 || g_docBuf[ls2 + d2] != L'.' || g_docBuf[ls2 + d2 + 1] != L' ') break;
                            if (oldNum != expectedNum) {
                                wchar_t rBuf[16]; int32_t rb = 0, rv = expectedNum;
                                while (rv > 0) { rBuf[rb++] = (wchar_t)(L'0' + (rv % 10)); rv /= 10; }
                                wchar_t fBuf[16]; for (int32_t k = 0; k < rb; k++) fBuf[k] = rBuf[rb - 1 - k];
                                DocReplaceRange(ls2 + sp2, ls2 + d2, fBuf, rb, false);
                            }
                            expectedNum++;
                        }
                        g_docCaret = g_docSelAnchor = savedCaret;
                    }
                    EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
                }
            }
            // Blockquote: >
            if (lenToCaret >= spaces + 2 && lp[spaces] == L'>' && lp[spaces+1] == L' ') {
                if (lenToCaret == spaces + 2) {
                    DocReplaceRange(lStart + spaces, sMax, L"", 0, true);
                } else {
                    wchar_t ins[44]; ins[0] = L'\n';
                    for (int32_t i = 0; i < spaces; i++) ins[1 + i] = L' ';
                    ins[1 + spaces] = L'>'; ins[1 + spaces + 1] = L' ';
                    DocReplaceRange(sMin, sMax, ins, 1 + spaces + 2, true);
                }
                EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
            }
        }

        // 2. YAML Smart List ('- ') & Colon (':') 2-Space Indent Continuation
        if (g_docMode == MODE_YAML && g_autoYamlLists) {
            if (lenToCaret >= spaces + 2 && lp[spaces] == L'-' && lp[spaces+1] == L' ') {
                if (lenToCaret == spaces + 2) {
                    DocReplaceRange(lStart + spaces, sMax, L"", 0, true);
                } else {
                    wchar_t ins[44]; ins[0] = L'\n';
                    for (int32_t i = 0; i < spaces; i++) ins[1 + i] = L' ';
                    ins[1 + spaces] = L'-'; ins[1 + spaces + 1] = L' ';
                    DocReplaceRange(sMin, sMax, ins, 1 + spaces + 2, true);
                }
                EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
            }
            int32_t lastNonSp = lenToCaret - 1;
            while (lastNonSp >= 0 && lp[lastNonSp] == L' ') lastNonSp--;
            if (lastNonSp >= 0 && lp[lastNonSp] == L':') {
                int32_t newSp = spaces + 2; if (newSp > 32) newSp = 32;
                wchar_t ins[40]; ins[0] = L'\n';
                for (int32_t i = 0; i < newSp; i++) ins[1 + i] = L' ';
                DocReplaceRange(sMin, sMax, ins, 1 + newSp, true);
                EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
            }
        }

        // 3. C++ Smart Brace Indentation
        if (g_docMode == MODE_CPP && g_autoCppIndent) {
            int32_t lastNonSp = lenToCaret - 1;
            while (lastNonSp >= 0 && lp[lastNonSp] == L' ') lastNonSp--;
            if (lastNonSp >= 0 && lp[lastNonSp] == L'{') {
                int32_t newSp = spaces + 4; if (newSp > 32) newSp = 32;
                if (sMax < g_docLen && g_docBuf[sMax] == L'}') {
                    wchar_t ins[80]; int32_t w = 0;
                    ins[w++] = L'\n';
                    for (int32_t i = 0; i < newSp; i++) ins[w++] = L' ';
                    int32_t caretOff = w;
                    ins[w++] = L'\n';
                    for (int32_t i = 0; i < spaces; i++) ins[w++] = L' ';
                    DocReplaceRange(sMin, sMax, ins, w, true);
                    g_docCaret = sMin + caretOff; g_docSelAnchor = g_docCaret;
                    SyncActiveGlobalsToTab(g_activeTab); RebuildLineTable();
                } else {
                    wchar_t ins[40]; ins[0] = L'\n';
                    for (int32_t i = 0; i < newSp; i++) ins[1 + i] = L' ';
                    DocReplaceRange(sMin, sMax, ins, 1 + newSp, true);
                }
                EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
            }
        }

        // 4. HTML Smart Tag Indentation
        if (g_docMode == MODE_HTML && g_autoCppIndent) {
            int32_t lastNonSp = lenToCaret - 1;
            while (lastNonSp >= 0 && lp[lastNonSp] == L' ') lastNonSp--;
            if (lastNonSp >= 2 && lp[lastNonSp] == L'>' && lp[lastNonSp - 1] != L'/') {
                int32_t openLt = lastNonSp - 1;
                while (openLt >= 0 && lp[openLt] != L'<') openLt--;
                if (openLt >= 0 && lp[openLt + 1] != L'/' && lp[openLt + 1] != L'!' && lp[openLt + 1] != L'?') {
                    int32_t newSp = spaces + 2; if (newSp > 32) newSp = 32;
                    if (sMax + 1 < g_docLen && g_docBuf[sMax] == L'<' && g_docBuf[sMax + 1] == L'/') {
                        wchar_t ins[80]; int32_t iw = 0;
                        ins[iw++] = L'\n';
                        for (int32_t i = 0; i < newSp; i++) ins[iw++] = L' ';
                        int32_t caretOff = iw;
                        ins[iw++] = L'\n';
                        for (int32_t i = 0; i < spaces; i++) ins[iw++] = L' ';
                        DocReplaceRange(sMin, sMax, ins, iw, true);
                        g_docCaret = sMin + caretOff; g_docSelAnchor = g_docCaret;
                        SyncActiveGlobalsToTab(g_activeTab); RebuildLineTable();
                    } else {
                        wchar_t ins[40]; ins[0] = L'\n';
                        for (int32_t i = 0; i < newSp; i++) ins[1 + i] = L' ';
                        DocReplaceRange(sMin, sMax, ins, 1 + newSp, true);
                    }
                    EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
                }
            }
        }

        wchar_t ins[40]; ins[0] = L'\n'; for (int32_t i = 0; i < spaces; i++) ins[1 + i] = L' ';
        DocReplaceRange(sMin, sMax, ins, 1 + spaces, true); EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
    }
    if (vk == 0x09) {
        if (g_ghostText[0] && sMin == sMax) {
            wchar_t ghostCopy[320];
            WCopyN(ghostCopy, g_ghostText, 319);
            int32_t insL = WLen(ghostCopy);
            int32_t cOff = (g_ghostCaretOffset >= 0 && g_ghostCaretOffset <= insL) ? g_ghostCaretOffset : insL;
            DocReplaceRange(sMin, sMax, ghostCopy, insL, true);
            g_docCaret = sMin + cOff; g_docSelAnchor = g_docCaret;
            g_ghostText[0] = 0; g_ghostCaretOffset = 0;
            SyncActiveGlobalsToTab(g_activeTab); EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
        }
        DocReplaceRange(sMin, sMax, L"    ", 4, true); g_ghostText[0] = 0; EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
    }
    if (vk == 0x25) {
        if (g_docCaret > 0) g_docCaret = ctrl ? FindPrevWordPos(g_docBuf, g_docCaret) : (g_docCaret - 1);
        if (!shift) g_docSelAnchor = g_docCaret; if (g_docMode == MODE_MARKDOWN && g_mdVisual) RebuildVisualRows(); EnsureCaretVisible(); InvalidateRect(hwnd, NULL, FALSE); return;
    }
    if (vk == 0x27) {
        if (g_docCaret < g_docLen) g_docCaret = ctrl ? FindNextWordPos(g_docBuf, g_docLen, g_docCaret) : (g_docCaret + 1);
        if (!shift) g_docSelAnchor = g_docCaret; if (g_docMode == MODE_MARKDOWN && g_mdVisual) RebuildVisualRows(); EnsureCaretVisible(); InvalidateRect(hwnd, NULL, FALSE); return;
    }
    if (vk == 0x26 || vk == 0x28) {
        g_ghostText[0] = 0;
        bool alt = (GetKeyState(0x12 /* VK_MENU */) & 0x8000) != 0;
        if (alt) {
            // Move entire selected block of lines (or current line) up/down together!
            int32_t lnA = LineFromCharPos(sMin), lnB = LineFromCharPos(sMax);
            if (sMax > sMin && lnB > lnA && sMax == g_lines[lnB].start) lnB--;
            if (vk == 0x26 && lnA > 0) {
                int32_t prevS = g_lines[lnA - 1].start, prevLen = g_lines[lnA - 1].len;
                int32_t blkS = g_lines[lnA].start, blkE = g_lines[lnB].start + g_lines[lnB].len;
                int32_t blkLen = blkE - blkS;
                int32_t totalLen = blkLen + 1 + prevLen;
                wchar_t* rep = (wchar_t*)malloc((SIZE_T)(totalLen + 4) * sizeof(wchar_t));
                memcpy(rep, g_docBuf + blkS, (SIZE_T)blkLen * sizeof(wchar_t));
                rep[blkLen] = L'\n';
                memcpy(rep + blkLen + 1, g_docBuf + prevS, (SIZE_T)prevLen * sizeof(wchar_t));
                int32_t delta = prevLen + 1;
                int32_t newA = g_docSelAnchor - delta, newC = g_docCaret - delta;
                DocReplaceRange(prevS, blkE, rep, totalLen, true);
                free(rep);
                g_docSelAnchor = newA; g_docCaret = newC;
                EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
            }
            if (vk == 0x28 && lnB + 1 < g_lineCount) {
                int32_t blkS = g_lines[lnA].start, blkE = g_lines[lnB].start + g_lines[lnB].len;
                int32_t blkLen = blkE - blkS;
                int32_t nextS = g_lines[lnB + 1].start, nextLen = g_lines[lnB + 1].len;
                int32_t totalLen = nextLen + 1 + blkLen;
                wchar_t* rep = (wchar_t*)malloc((SIZE_T)(totalLen + 4) * sizeof(wchar_t));
                memcpy(rep, g_docBuf + nextS, (SIZE_T)nextLen * sizeof(wchar_t));
                rep[nextLen] = L'\n';
                memcpy(rep + nextLen + 1, g_docBuf + blkS, (SIZE_T)blkLen * sizeof(wchar_t));
                int32_t delta = nextLen + 1;
                int32_t newA = g_docSelAnchor + delta, newC = g_docCaret + delta;
                DocReplaceRange(blkS, nextS + nextLen, rep, totalLen, true);
                free(rep);
                g_docSelAnchor = newA; g_docCaret = newC;
                EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
            }
            return;
        }
        if (ctrl) {
            if (vk == 0x26 && g_scrollRow > 0) { g_scrollRow--; SyncSpringToCurrentScrollRow(); }
            if (vk == 0x28 && g_scrollRow + 1 < g_vrowCount) { g_scrollRow++; SyncSpringToCurrentScrollRow(); }
            InvalidateRect(hwnd, NULL, FALSE); return;
        }
        // When multiple lines are selected and Up/Down is pressed without Shift, jump past the ENTIRE selection!
        int32_t basePos = (!shift && sMin != sMax) ? ((vk == 0x26) ? sMin : sMax) : g_docCaret;
        int32_t vr = VRowFromCharPos(basePos), col = basePos - g_vrows[vr].charStart;
        if (vk == 0x26) {
            if (vr > 0) { int32_t plen = g_vrows[vr - 1].charLen; g_docCaret = g_vrows[vr - 1].charStart + (col < plen ? col : plen); } else g_docCaret = 0;
        } else {
            if (vr + 1 < g_vrowCount) { int32_t nlen = g_vrows[vr + 1].charLen; g_docCaret = g_vrows[vr + 1].charStart + (col < nlen ? col : nlen); } else g_docCaret = g_docLen;
        }
        if (!shift) g_docSelAnchor = g_docCaret;
        if (g_docMode == MODE_MARKDOWN && g_mdVisual) RebuildVisualRows();
        EnsureCaretVisible(); InvalidateRect(hwnd, NULL, FALSE); return;
    }
    if (vk == 0x24) { g_docCaret = ctrl ? 0 : g_lines[LineFromCharPos(g_docCaret)].start; if (!shift) g_docSelAnchor = g_docCaret; if (g_docMode == MODE_MARKDOWN && g_mdVisual) RebuildVisualRows(); EnsureCaretVisible(); InvalidateRect(hwnd, NULL, FALSE); return; }
    if (vk == 0x23) { if (ctrl) g_docCaret = g_docLen; else { int32_t ln = LineFromCharPos(g_docCaret); g_docCaret = g_lines[ln].start + g_lines[ln].len; } if (!shift) g_docSelAnchor = g_docCaret; if (g_docMode == MODE_MARKDOWN && g_mdVisual) RebuildVisualRows(); EnsureCaretVisible(); InvalidateRect(hwnd, NULL, FALSE); return; }
    if (vk == 0x21 || vk == 0x22) {
        int32_t vr = VRowFromCharPos(g_docCaret) + ((vk == 0x21) ? -25 : 25);
        if (vr < 0) vr = 0; if (vr >= g_vrowCount) vr = g_vrowCount - 1;
        g_docCaret = g_vrows[vr].charStart; if (!shift) g_docSelAnchor = g_docCaret; if (g_docMode == MODE_MARKDOWN && g_mdVisual) RebuildVisualRows(); EnsureCaretVisible(); InvalidateRect(hwnd, NULL, FALSE); return;
    }
}

static void HandleCharInput(HWND hwnd, wchar_t ch) {
    if (g_closeWarnTabIdx >= 0) return;
    if (ch < 32) return; g_caretVisible = true;
    if (g_focus == FOCUS_FIND || g_focus == FOCUS_REPLACE) {
        SimpleEditBuf* eb = (g_focus == FOCUS_FIND) ? &g_findEdit : &g_replaceEdit;
        int32_t sMin = eb->selAnchor < eb->caret ? eb->selAnchor : eb->caret, sMax = eb->selAnchor > eb->caret ? eb->selAnchor : eb->caret;
        EditBufReplaceRange(eb, sMin, sMax, &ch, 1); InvalidateRect(hwnd, NULL, FALSE); return;
    }
    int32_t sMin = g_docSelAnchor < g_docCaret ? g_docSelAnchor : g_docCaret, sMax = g_docSelAnchor > g_docCaret ? g_docSelAnchor : g_docCaret;
    if (ch == L'}' && g_docMode == MODE_CPP && g_autoCppIndent && sMin == sMax) {
        int32_t curLn = LineFromCharPos(sMin), lStart = g_lines[curLn].start, sp = 0;
        while (lStart + sp < sMin && g_docBuf[lStart + sp] == L' ') sp++;
        if (lStart + sp == sMin && sp >= 4) {
            DocReplaceRange(sMin - 4, sMax, &ch, 1, true); EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE); return;
        }
    }
    DocReplaceRange(sMin, sMax, &ch, 1, true); UpdateCodeRecommendation(); EnsureCaretVisible(); UpdateWindowTitle(); InvalidateRect(hwnd, NULL, FALSE);
}

static void UpdateTearOffPreview(int32_t tabIdx, bool show);
static void LaunchTornOffTabAsNewWindow(int32_t tabIdx, int32_t dropX, int32_t dropY);
static LRESULT MainWndProc(HWND hwnd, uint32_t msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case 0x004A /* WM_COPYDATA */: {
            struct COPYDATASTRUCT_L { uintptr_t dwData; DWORD cbData; void* lpData; };
            const COPYDATASTRUCT_L* cds = (const COPYDATASTRUCT_L*)lParam;
            if (cds && cds->dwData == 0x4E503201 && cds->lpData && cds->cbData >= 2) {
                static wchar_t incomingPath[1024];
                int32_t maxCh = (int32_t)(cds->cbData / sizeof(wchar_t));
                if (maxCh > 1020) maxCh = 1020;
                memcpy(incomingPath, cds->lpData, (SIZE_T)maxCh * sizeof(wchar_t));
                incomingPath[maxCh] = 0;
                if (incomingPath[0]) {
                    LoadFileFromPath(incomingPath, false);
                    RECT rcI; GetClientRect(hwnd, &rcI);
                    RebuildLayout(rcI.right - rcI.left); RebuildVisualRows();
                    InvalidateRect(hwnd, NULL, FALSE);
                }
                return 1;
            } else if (cds && cds->dwData == 0x4E503202) {
                CreateNewTab(L"", MODE_MARKDOWN);
                RECT rcI; GetClientRect(hwnd, &rcI);
                RebuildLayout(rcI.right - rcI.left); RebuildVisualRows();
                InvalidateRect(hwnd, NULL, FALSE);
                return 1;
            } else if (cds && cds->dwData == 0x4E503203 && cds->lpData && cds->cbData >= sizeof(int32_t) * 2 + 4) {
                struct TearOffTransferPkt { int32_t docMode; int32_t isTemp; wchar_t path[1024]; };
                const TearOffTransferPkt* pkt = (const TearOffTransferPkt*)cds->lpData;
                DocMode dm = (pkt->docMode >= 0 && pkt->docMode <= 6) ? (DocMode)pkt->docMode : MODE_MARKDOWN;
                CreateNewTab(L"", dm);
                if (pkt->path[0]) {
                    LoadFileFromPath(pkt->path, false);
                    g_docMode = dm;
                    if (pkt->isTemp) {
                        g_currentFilePath[0] = 0; g_hasFileOnDisk = false; g_isModified = true;
                        typedef BOOL (*PFN_DeleteFileW)(const wchar_t*);
                        HMODULE hK32d = GetModuleHandleW(L"kernel32.dll");
                        PFN_DeleteFileW fnDel = hK32d ? (PFN_DeleteFileW)GetProcAddress(hK32d, "DeleteFileW") : NULL;
                        if (fnDel) fnDel(pkt->path);
                    }
                    SyncActiveGlobalsToTab(g_activeTab);
                    RebuildLineTable(); UpdateWindowTitle();
                }
                RECT rcI; GetClientRect(hwnd, &rcI);
                RebuildLayout(rcI.right - rcI.left); RebuildVisualRows();
                InvalidateRect(hwnd, NULL, FALSE);
                return 1;
            }
            return 0;
        }
        case WM_APP_IMG_READY:
            // Background WIC image finished decoding -> recompute true aspect-ratio row heights & table columns!
            RebuildLineTable();
            InvalidateRect(hwnd, NULL, FALSE);
            return 0;
        case 0x0086 /* WM_NCACTIVATE */:
            return DefWindowProcW(hwnd, msg, wParam, -1);
        case WM_NCCALCSIZE: {
            if (wParam == TRUE) {
                NCCALCSIZE_PARAMS* ncp = (NCCALCSIZE_PARAMS*)lParam;
                int32_t frameX = GetSystemMetrics(32 /* SM_CXSIZEFRAME */) + GetSystemMetrics(92 /* SM_CXPADDEDBORDER */);
                int32_t frameY = GetSystemMetrics(33 /* SM_CYSIZEFRAME */) + GetSystemMetrics(92 /* SM_CXPADDEDBORDER */);
                if (IsZoomed(hwnd)) {
                    ncp->rgrc[0].left   += frameX;
                    ncp->rgrc[0].right  -= frameX;
                    ncp->rgrc[0].top    += frameY;
                    ncp->rgrc[0].bottom -= frameY;
                } else if (!IsWindows10OrOlder()) {
                    ncp->rgrc[0].left   += frameX;
                    ncp->rgrc[0].right  -= frameX;
                    ncp->rgrc[0].bottom -= frameY;
                }
                return 0;
            }
            return 0;
        }
        case WM_NCHITTEST: {
            POINT pt = { (int16_t)(lParam & 0xFFFF), (int16_t)((lParam >> 16) & 0xFFFF) };
            RECT rcW; GetWindowRect(hwnd, &rcW);
            bool zoomed = IsZoomed(hwnd) != 0;
            int32_t border = 6;
            if (!zoomed) {
                bool left   = (pt.x < rcW.left + border);
                bool right  = (pt.x >= rcW.right - border);
                bool top    = (pt.y < rcW.top + border);
                bool bottom = (pt.y >= rcW.bottom - border);
                if (top && left)     return HTTOPLEFT;
                if (top && right)    return HTTOPRIGHT;
                if (bottom && left)  return HTBOTTOMLEFT;
                if (bottom && right) return HTBOTTOMRIGHT;
                if (left)            return HTLEFT;
                if (right)           return HTRIGHT;
                if (top)             return HTTOP;
                if (bottom)          return HTBOTTOM;
            }
            ScreenToClient(hwnd, &pt);
            if (pt.y < TABBAR_H) {
                if (PtInRectSimple(g_rcCloseBtn, pt.x, pt.y) || PtInRectSimple(g_rcMaxBtn, pt.x, pt.y) || PtInRectSimple(g_rcMinBtn, pt.x, pt.y)) return HTCLIENT;
                if (PtInRectSimple(g_rcNewTabBtn, pt.x, pt.y) ||
                    (g_tabScrollMaxX > 0 && (PtInRectSimple(g_rcTabScrollL, pt.x, pt.y) || PtInRectSimple(g_rcTabScrollR, pt.x, pt.y)))) {
                    return HTCLIENT;
                }
                // Only treat visible tabs inside [g_tabViewLeft..g_tabViewRight] as HTCLIENT so offscreen scrolled tabs never block dragging!
                if (pt.x >= g_tabViewLeft && pt.x < g_tabViewRight) {
                    for (int32_t i = 0; i < g_numTabs; i++) {
                        if (PtInRectSimple(g_tabs[i].rcTab, pt.x, pt.y)) return HTCLIENT;
                    }
                }
                return HTCAPTION;
            }
            // Empty space in the Command Bar (between left/center/right buttons) also allows smooth window dragging when narrow
            if (pt.y < TOPBAR_H) {
                for (int32_t i = 0; i < g_numButtons; i++) {
                    if (PtInRectSimple(g_buttons[i].rc, pt.x, pt.y)) return HTCLIENT;
                }
                return HTCAPTION;
            }
            return HTCLIENT;
        }
        case 0x0024 /* WM_GETMINMAXINFO */: {
            struct MINMAXINFO_LOCAL { POINT ptReserved, ptMaxSize, ptMaxPosition, ptMinTrackSize, ptMaxTrackSize; };
            MINMAXINFO_LOCAL* mmi = (MINMAXINFO_LOCAL*)lParam;
            if (mmi) {
                int32_t minW = g_mainMinTrackW > S(360) ? g_mainMinTrackW : S(360);
                int32_t frameX = (GetSystemMetrics(32 /* SM_CXSIZEFRAME */) + GetSystemMetrics(92 /* SM_CXPADDEDBORDER */)) * 2;
                mmi->ptMinTrackSize.x = minW + frameX;
                mmi->ptMinTrackSize.y = S(260);
            }
            return 0;
        }
        case WM_CREATE: {
            g_hMainWnd = hwnd; LoadBackdropPreference(); ApplyWindows11Backdrop(hwnd); DragAcceptFiles(hwnd, TRUE);
            InitEditBuf(&g_findEdit); InitEditBuf(&g_replaceEdit);
            RebuildFontsForZoom(hwnd);

            SetWindowPos(hwnd, NULL, 0, 0, 0, 0, 0x0020 | 0x0002 | 0x0001 | 0x0004);

            SetTimer(hwnd, 1, 530, NULL);
            SetTimer(hwnd, 2, 1500, NULL);
            SetTimer(hwnd, 3, 50, NULL);
            return 0;
        }
        case WM_SIZE: { int32_t w = (int16_t)(lParam & 0xFFFF); RebuildLayout(w); RebuildVisualRows(); InvalidateRect(hwnd, NULL, FALSE); return 0; }
        case 0x0320 /* WM_DWMCOLORIZATIONCOLORCHANGED */:
        case WM_SETTINGCHANGE: {
            LoadWindowsAccentColor();
            g_isLightMode = DetectWindowsLightMode();
            ApplyWindows11Backdrop(hwnd);
            InvalidateRect(hwnd, NULL, FALSE);
            if (g_hSettingsWnd) {
                BOOL dark = g_isLightMode ? FALSE : TRUE;
                DwmSetWindowAttribute(g_hSettingsWnd, DWMWA_USE_IMMERSIVE_DARK_MODE, &dark, sizeof(dark));
                InvalidateRect(g_hSettingsWnd, NULL, FALSE);
            }
            return 0;
        }
        case 0x0020 /* WM_SETCURSOR */: {
            if ((lParam & 0xFFFF) == 1 /* HTCLIENT */) {
                POINT pt; GetCursorPos(&pt); ScreenToClient(hwnd, &pt);
                RECT rcC; GetClientRect(hwnd, &rcC);
                int32_t edTop = TOPBAR_H + (g_showFindBar ? FINDBAR_H : 0);
                int32_t sbTop = rcC.bottom - (g_showStatusBar ? STATUSBAR_H : 0);
                if (g_isResizingMinimap || g_isDraggingSplitter) {
                    SetCursor(g_hCurSizeWE ? g_hCurSizeWE : g_hCurArrow); return 1;
                }
                if (g_closeWarnTabIdx >= 0 || g_activeFlyout != FLYOUT_NONE) {
                    SetCursor(g_hCurArrow); return 1;
                }
                if (g_splitActive && !g_diffActive && PtInRectSimple(g_rcSplitter, pt.x, pt.y)) {
                    SetCursor(g_hCurSizeWE ? g_hCurSizeWE : g_hCurArrow); return 1;
                }
                if (g_showMinimap && !g_diffActive && g_rcMinimap.right > g_rcMinimap.left && pt.y >= g_rcMinimap.top && pt.y <= g_rcMinimap.bottom) {
                    if (pt.x >= g_rcMinimap.left - S(5) && pt.x <= g_rcMinimap.left + S(5)) {
                        SetCursor(g_hCurSizeWE ? g_hCurSizeWE : g_hCurArrow); return 1;
                    }
                    if (pt.x > g_rcMinimap.left + S(5) && pt.x <= g_rcMinimap.right) {
                        SetCursor(g_hCurArrow); return 1;
                    }
                }
                if (pt.y >= edTop && pt.y < sbTop && pt.x > GUTTER_W && pt.x < rcC.right - SCROLLBAR_W && HitTestButtons(pt.x, pt.y) == 0) {
                    SetCursor(g_hCurIBeam); return 1;
                }
                SetCursor(g_hCurArrow); return 1;
            }
            return DefWindowProcW(hwnd, msg, wParam, lParam);
        }
        case WM_ERASEBKGND: return 1;
        case WM_PAINT: { PAINTSTRUCT ps; HDC hdc = BeginPaint(hwnd, &ps); PaintMainWindow(hwnd, hdc); EndPaint(hwnd, &ps); return 0; }
        case 0x00A0 /* WM_NCMOUSEMOVE */:
        case 0x00A1 /* WM_NCLBUTTONDOWN */:
        case 0x00A2 /* WM_NCLBUTTONUP */:
        case 0x02A2 /* WM_NCMOUSELEAVE */: {
            LRESULT dwmRes = 0;
            if (DwmDefWindowProc(hwnd, msg, wParam, lParam, &dwmRes)) return dwmRes;
            if (msg == 0x00A0) {
                int32_t ncCap = (wParam == 8) ? 1 : (wParam == 9) ? 2 : (wParam == 20) ? 3 : 0;
                if ((g_useCustomGradient || IsZoomed(hwnd)) && ncCap != g_hoverCapBtn) {
                    g_hoverCapBtn = ncCap;
                    if (ncCap != 0) {
                        TRACKMOUSEEVENT tme = { sizeof(TRACKMOUSEEVENT), 0x00000012 /* TME_NONCLIENT | TME_LEAVE */, hwnd, 0, 0 };
                        TrackMouseEvent(&tme);
                    }
                    InvalidateRect(hwnd, NULL, FALSE);
                }
            } else if (msg == 0x02A2) {
                if (g_hoverCapBtn != 0) { g_hoverCapBtn = 0; InvalidateRect(hwnd, NULL, FALSE); }
            }
            return DefWindowProcW(hwnd, msg, wParam, lParam);
        }
        case WM_MOUSEMOVE: {
            if (g_hoverCapBtn != 0) { g_hoverCapBtn = 0; InvalidateRect(hwnd, NULL, FALSE); }
            int32_t mx = (int16_t)(lParam & 0xFFFF), my = (int16_t)((lParam >> 16) & 0xFFFF);
            int32_t sp = 0;
            if (g_showStatusBar) {
                if (PtInRectSimple(g_rcStatusEnc, mx, my)) sp = 1;
                else if (PtInRectSimple(g_rcStatusRtl, mx, my)) sp = 2;
            }
            if (sp != g_hoverStatusPill) { g_hoverStatusPill = sp; InvalidateRect(hwnd, NULL, FALSE); }
            TRACKMOUSEEVENT tme = { sizeof(TRACKMOUSEEVENT), 0x00000002, hwnd, 0, 0 }; TrackMouseEvent(&tme);
            RECT rc; GetClientRect(hwnd, &rc); int32_t w = rc.right - rc.left, h = rc.bottom - rc.top;

            if (g_closeWarnTabIdx >= 0) {
                int32_t wb = 0;
                if (PtInRectSimple(g_rcWarnSave, mx, my)) wb = 1;
                else if (PtInRectSimple(g_rcWarnDiscard, mx, my)) wb = 2;
                else if (PtInRectSimple(g_rcWarnCancel, mx, my)) wb = 3;
                if (wb != g_hoverWarnBtn) { g_hoverWarnBtn = wb; InvalidateRect(hwnd, NULL, FALSE); }
                SetCursor(g_hCurArrow);
                return 0;
            }

            if (g_isDraggingSplitter && g_splitActive && w > 0) {
                int32_t pct = (mx * 100) / w;
                if (pct < 20) pct = 20; if (pct > 80) pct = 80;
                if (pct != g_splitRatioPct) { g_splitRatioPct = pct; RebuildVisualRows(); InvalidateRect(hwnd, NULL, FALSE); }
                SetCursor(g_hCurSizeWE ? g_hCurSizeWE : g_hCurArrow);
                return 0;
            }
            if (g_splitActive && !g_diffActive && PtInRectSimple(g_rcSplitter, mx, my)) {
                if (!g_hoverSplitter) { g_hoverSplitter = true; InvalidateRect(hwnd, NULL, FALSE); }
                SetCursor(g_hCurSizeWE ? g_hCurSizeWE : g_hCurArrow);
                return 0;
            } else if (g_hoverSplitter) {
                g_hoverSplitter = false; InvalidateRect(hwnd, NULL, FALSE);
            }
            if (g_isDraggingRightVScroll && g_splitActive && g_splitRightTab >= 0 && g_splitRightTab < g_numTabs) {
                int32_t rTop = TOPBAR_H + (g_showFindBar ? FINDBAR_H : 0) + S(28) + S(6);
                int32_t rTrackH = h - rTop - STATUSBAR_H - S(12);
                if (rTrackH > 10) {
                    int32_t newRow = g_dragStartScroll + ((my - g_dragStartCoord) * g_splitRightTotalLines) / rTrackH;
                    if (newRow < 0) newRow = 0;
                    if (newRow >= g_splitRightTotalLines) newRow = g_splitRightTotalLines - 1;
                    g_tabs[g_splitRightTab].scrollRow = newRow;
                    InvalidateRect(hwnd, NULL, FALSE);
                }
                return 0;
            }
            if (g_isResizingMinimap) {
                if (!(wParam & 0x0001 /* MK_LBUTTON */)) { g_isResizingMinimap = false; ReleaseCapture(); return 0; }
                int32_t activePaneW = (g_splitActive && !g_diffActive) ? ((w * g_splitRatioPct) / 100 - S(4)) : w;
                int32_t newPx = activePaneW - SCROLLBAR_W - mx;
                int32_t newLogical = (newPx * 100) / (g_uiZoomPct > 0 ? g_uiZoomPct : 100);
                if (newLogical < 88) newLogical = 88;
                if (newLogical > 240) newLogical = 240;
                if (newLogical != g_minimapW) { g_minimapW = newLogical; RebuildVisualRows(); InvalidateRect(hwnd, NULL, FALSE); }
                SetCursor(g_hCurSizeWE ? g_hCurSizeWE : g_hCurArrow);
                return 0;
            }
            if (g_isDraggingMinimap) {
                if (!(wParam & 0x0001 /* MK_LBUTTON */)) { g_isDraggingMinimap = false; ReleaseCapture(); InvalidateRect(hwnd, NULL, FALSE); return 0; }
                const int32_t rowStep = 3;
                int32_t mmTopY = g_rcMinimap.top + S(4), mmBotY = g_rcMinimap.bottom - S(4);
                int32_t mmH = mmBotY - mmTopY; if (mmH < 20) mmH = 20;
                int32_t visR = (g_rcMinimap.bottom - g_rcMinimap.top - S(12)) / g_lineH; if (visR < 1) visR = 1;
                int32_t totalR = g_vrowCount > 0 ? g_vrowCount : 1;
                int32_t maxS = totalR - visR; if (maxS < 0) maxS = 0;
                int32_t maxLinesFit = mmH / rowStep; if (maxLinesFit < 1) maxLinesFit = 1;
                int32_t vpH = g_mmVpY1 - g_mmVpY0; if (vpH < S(24)) vpH = S(24);
                int32_t newVpY0 = my - g_mmDragGrabOffY;
                if (totalR <= maxLinesFit) {
                    g_scrollRow = (newVpY0 - mmTopY + rowStep / 2) / rowStep;
                } else {
                    int32_t travel = mmH - vpH; if (travel < 1) travel = 1;
                    g_scrollRow = (int32_t)(((int64_t)(newVpY0 - mmTopY) * maxS) / travel);
                }
                if (g_scrollRow < 0) g_scrollRow = 0; if (g_scrollRow > maxS) g_scrollRow = maxS;
                SyncSpringToCurrentScrollRow();
                InvalidateRect(hwnd, NULL, FALSE); return 0;
            }
            if (g_isDraggingVScroll) {
                if (g_diffActive) {
                    int32_t dTop = TOPBAR_H + S(34) + S(6), trackH = h - dTop - STATUSBAR_H - S(12);
                    if (trackH > 20 && g_diffRowCount > 0) {
                        int32_t visD = (h - (TOPBAR_H + S(34)) - STATUSBAR_H - S(8)) / g_lineH; if (visD < 1) visD = 1;
                        int32_t maxS = g_diffRowCount - visD; if (maxS < 0) maxS = 0;
                        g_diffScrollRow = g_dragStartScroll + ((my - g_dragStartCoord) * g_diffRowCount) / trackH;
                        if (g_diffScrollRow < 0) g_diffScrollRow = 0; if (g_diffScrollRow > maxS) g_diffScrollRow = maxS;
                        InvalidateRect(hwnd, NULL, FALSE);
                    }
                    return 0;
                }
                int32_t edTop = TOPBAR_H + (g_showFindBar ? FINDBAR_H : 0) + S(6), trackH = h - edTop - STATUSBAR_H - S(12);
                if (trackH > 20) {
                    g_scrollRow = g_dragStartScroll + ((my - g_dragStartCoord) * g_vrowCount) / trackH;
                    if (g_scrollRow < 0) g_scrollRow = 0; if (g_scrollRow >= g_vrowCount) g_scrollRow = g_vrowCount - 1; SyncSpringToCurrentScrollRow(); InvalidateRect(hwnd, NULL, FALSE);
                }
                return 0;
            }
            if (g_isDraggingHScroll) {
                int32_t trackW = w - GUTTER_W - S(24);
                if (trackW > 20) {
                    g_scrollX = g_dragStartScroll + ((mx - g_dragStartCoord) * (g_maxLinePx + S(40))) / trackW;
                    int32_t maxX = g_maxLinePx - (w - GUTTER_W - SCROLLBAR_W - S(14)) + S(40);
                    if (g_scrollX < 0) g_scrollX = 0; if (maxX > 0 && g_scrollX > maxX) g_scrollX = maxX; InvalidateRect(hwnd, NULL, FALSE);
                }
                return 0;
            }
            if (g_dragTabIdx >= 0 && g_dragTabIdx < g_numTabs) {
                g_dragTabCurX = mx;
                if (!g_isDraggingTab && (mx - g_dragTabStartX > S(6) || g_dragTabStartX - mx > S(6) || my > TABBAR_H + S(12) || my < -S(12))) g_isDraggingTab = true;
                if (g_isDraggingTab && g_numTabs >= 1) {
                    bool outOfStrip = (my < -S(18) || my > TABBAR_H + S(22) || mx < -S(20) || mx > w + S(20));
                    if (outOfStrip) {
                        bool wasTorn = g_isTabTornOff;
                        UpdateTearOffPreview(g_dragTabIdx, true);
                        if (!wasTorn) InvalidateRect(hwnd, NULL, FALSE);
                        return 0;
                    } else if (g_isTabTornOff) {
                        UpdateTearOffPreview(g_dragTabIdx, false);
                        InvalidateRect(hwnd, NULL, FALSE);
                    }
                }
                if (g_isDraggingTab && g_tabScrollMaxX > 0) {
                    if (mx < g_tabViewLeft + S(28) && g_tabScrollTargetX > 0) {
                        g_tabScrollTargetX -= S(14); if (g_tabScrollTargetX < 0) g_tabScrollTargetX = 0; StartWinUIAnim(hwnd);
                    } else if (mx > g_tabViewRight - S(28) && g_tabScrollTargetX < g_tabScrollMaxX) {
                        g_tabScrollTargetX += S(14); if (g_tabScrollTargetX > g_tabScrollMaxX) g_tabScrollTargetX = g_tabScrollMaxX; StartWinUIAnim(hwnd);
                    }
                }
                if (g_isDraggingTab && g_numTabs > 1) {
                    int32_t minLeft = g_tabs[0].rcTab.left;
                    int32_t maxLeft = g_tabs[g_numTabs - 1].rcTab.left;
                    int32_t dragLeft = mx - g_dragTabGrabOffX;
                    if (dragLeft < minLeft) dragLeft = minLeft;
                    if (dragLeft > maxLeft) dragLeft = maxLeft;
                    int32_t tabW = g_tabs[g_dragTabIdx].rcTab.right - g_tabs[g_dragTabIdx].rcTab.left;
                    int32_t curMid = dragLeft + tabW / 2;

                    while (g_dragTabIdx + 1 < g_numTabs) {
                        int32_t nextMid = (g_tabs[g_dragTabIdx + 1].rcTab.left + g_tabs[g_dragTabIdx + 1].rcTab.right) / 2;
                        if (curMid <= nextMid) break;
                        int32_t oldNeighborVisLeft = g_tabs[g_dragTabIdx + 1].rcTab.left + g_tabs[g_dragTabIdx + 1].animOffsetX;
                        TabState tmp = g_tabs[g_dragTabIdx];
                        g_tabs[g_dragTabIdx] = g_tabs[g_dragTabIdx + 1];
                        g_tabs[g_dragTabIdx + 1] = tmp;
                        g_dragTabIdx++; g_activeTab = g_dragTabIdx;
                        RebuildLayout(w);
                        g_tabs[g_dragTabIdx - 1].animOffsetX = oldNeighborVisLeft - g_tabs[g_dragTabIdx - 1].rcTab.left;
                        g_tabs[g_dragTabIdx].animOffsetX = 0;
                        StartWinUIAnim(hwnd);
                    }
                    while (g_dragTabIdx - 1 >= 0) {
                        int32_t prevMid = (g_tabs[g_dragTabIdx - 1].rcTab.left + g_tabs[g_dragTabIdx - 1].rcTab.right) / 2;
                        if (curMid >= prevMid) break;
                        int32_t oldNeighborVisLeft = g_tabs[g_dragTabIdx - 1].rcTab.left + g_tabs[g_dragTabIdx - 1].animOffsetX;
                        TabState tmp = g_tabs[g_dragTabIdx];
                        g_tabs[g_dragTabIdx] = g_tabs[g_dragTabIdx - 1];
                        g_tabs[g_dragTabIdx - 1] = tmp;
                        g_dragTabIdx--; g_activeTab = g_dragTabIdx;
                        RebuildLayout(w);
                        g_tabs[g_dragTabIdx + 1].animOffsetX = oldNeighborVisLeft - g_tabs[g_dragTabIdx + 1].rcTab.left;
                        g_tabs[g_dragTabIdx].animOffsetX = 0;
                        StartWinUIAnim(hwnd);
                    }
                    InvalidateRect(hwnd, NULL, FALSE);
                }
                return 0;
            }
            if (g_edCpDrag != 0) { UpdateCanvasColorPickerDrag(mx, my); InvalidateRect(hwnd, NULL, FALSE); return 0; }
            if (g_isDraggingText) { g_docCaret = CharPosFromMouse(mx, my); EnsureCaretVisible(); InvalidateRect(hwnd, NULL, FALSE); return 0; }
            if (g_edCpOpen && PtInRectSimple(g_edCpRect, mx, my)) return 0;
            if (g_activeFlyout != FLYOUT_NONE) {
                int32_t fHit = -1, qHit = -1, encHit = -1;
                bool prevEncOpen = g_encSubOpen;
                int32_t prevEncHover = g_encSubHover;
                for (int32_t i = 0; i < g_numFlyoutItems; i++) if (!g_flyoutItems[i].isSeparator && PtInRectSimple(g_flyoutItems[i].rc, mx, my)) { fHit = i; break; }
                if (g_activeFlyout == FLYOUT_EDITOR_CTX) {
                    for (int32_t q = 0; q < 5; q++) if (PtInRectSimple(g_ctxQuickRects[q], mx, my)) { qHit = q; break; }
                    int32_t encItemIdx = -1;
                    for (int32_t i = 0; i < g_numFlyoutItems; i++) if (g_flyoutItems[i].cmdId == 6013) { encItemIdx = i; break; }
                    if (fHit >= 0 && fHit == encItemIdx) {
                        if (!g_encSubOpen) { g_encSubOpen = true; UpdateEncodingSubmenuRect(hwnd); }
                    } else if (g_encSubOpen) {
                        UpdateEncodingSubmenuRect(hwnd);
                        bool inSub = PtInRectSimple(g_encSubRect, mx, my);
                        // Allow moving diagonally/horizontally across the small gap between Encoding row and submenu
                        RECT bridge = {
                            (g_flyoutRect.right < g_encSubRect.left ? g_flyoutRect.right - S(2) : g_encSubRect.right - S(2)),
                            (g_encSubRect.top < (encItemIdx >= 0 ? g_flyoutItems[encItemIdx].rc.top : g_encSubRect.top) ? g_encSubRect.top : (encItemIdx >= 0 ? g_flyoutItems[encItemIdx].rc.top : g_encSubRect.top)),
                            (g_flyoutRect.right < g_encSubRect.left ? g_encSubRect.left + S(2) : g_flyoutRect.left + S(2)),
                            (g_encSubRect.bottom > (encItemIdx >= 0 ? g_flyoutItems[encItemIdx].rc.bottom : g_encSubRect.bottom) ? g_encSubRect.bottom : (encItemIdx >= 0 ? g_flyoutItems[encItemIdx].rc.bottom : g_encSubRect.bottom))
                        };
                        if (inSub) {
                            fHit = encItemIdx;
                            for (int32_t ei = 0; ei < 5; ei++) if (PtInRectSimple(g_encSubItemRects[ei], mx, my)) { encHit = ei; break; }
                        } else if (PtInRectSimple(bridge, mx, my)) {
                            fHit = encItemIdx;
                        } else if (fHit >= 0 || qHit >= 0) {
                            g_encSubOpen = false;
                        }
                    }
                }
                bool prevGradGear = g_hoverGradGearFlyout;
                g_hoverGradGearFlyout = (g_activeFlyout == FLYOUT_MICA && g_rcGradGearFlyout.right > g_rcGradGearFlyout.left && PtInRectSimple(g_rcGradGearFlyout, mx, my));
                g_encSubHover = encHit;
                if (fHit != g_hoverFlyoutIdx || qHit != g_hoverCtxQuick || g_encSubOpen != prevEncOpen || g_encSubHover != prevEncHover || g_hoverGradGearFlyout != prevGradGear) {
                    g_hoverFlyoutIdx = fHit; g_hoverCtxQuick = qHit;
                    InvalidateRect(hwnd, NULL, FALSE);
                }
                return 0;
            }

            int32_t hTab = -1, hClose = -1, hScBtn = 0, hCap = 0;
            if (my < TABBAR_H) {
                if (PtInRectSimple(g_rcCloseBtn, mx, my)) hCap = 3;
                else if (PtInRectSimple(g_rcMaxBtn, mx, my)) hCap = 2;
                else if (PtInRectSimple(g_rcMinBtn, mx, my)) hCap = 1;
                else if (g_tabScrollMaxX > 0 && PtInRectSimple(g_rcTabScrollL, mx, my)) hScBtn = 1;
                else if (g_tabScrollMaxX > 0 && PtInRectSimple(g_rcTabScrollR, mx, my)) hScBtn = 2;
                else if (mx >= g_tabViewLeft && mx < g_tabViewRight) {
                    for (int32_t i = 0; i < g_numTabs; i++) {
                        if (PtInRectSimple(g_tabs[i].rcClose, mx, my)) { hTab = i; hClose = i; break; }
                        if (PtInRectSimple(g_tabs[i].rcTab, mx, my))   { hTab = i; break; }
                    }
                }
            }
            if (hTab != g_hoverTabIdx || hClose != g_hoverTabCloseIdx || hScBtn != g_hoverTabScrollBtn || hCap != g_hoverCapBtn) {
                g_hoverTabIdx = hTab; g_hoverTabCloseIdx = hClose; g_hoverTabScrollBtn = hScBtn; g_hoverCapBtn = hCap;
                InvalidateRect(hwnd, NULL, FALSE);
            }

            int32_t hit = HitTestButtons(mx, my);
            if (hit != g_hoverBtnId) { g_hoverBtnId = hit; g_hoverStartTick = GetTickCount64(); g_tooltipVisible = false; InvalidateRect(hwnd, NULL, FALSE); }
            int32_t edTop = TOPBAR_H + (g_showFindBar ? FINDBAR_H : 0);
            bool mmHov = (g_showMinimap && !g_diffActive && g_rcMinimap.right > g_rcMinimap.left && mx > g_rcMinimap.left + S(5) && mx <= g_rcMinimap.right && my >= g_mmVpY0 && my <= g_mmVpY1);
            if (mmHov != g_mmHoverSlider) { g_mmHoverSlider = mmHov; InvalidateRect(hwnd, NULL, FALSE); }
            if (g_showMinimap && !g_diffActive && g_rcMinimap.right > g_rcMinimap.left && my >= g_rcMinimap.top && my <= g_rcMinimap.bottom && mx >= g_rcMinimap.left - S(5) && mx <= g_rcMinimap.left + S(5)) {
                SetCursor(g_hCurSizeWE ? g_hCurSizeWE : g_hCurArrow);
            } else if (g_showMinimap && !g_diffActive && g_rcMinimap.right > g_rcMinimap.left && my >= g_rcMinimap.top && my <= g_rcMinimap.bottom && mx > g_rcMinimap.left + S(5) && mx <= g_rcMinimap.right) {
                SetCursor(g_hCurArrow);
            } else {
                SetCursor((hit == 0 && hTab < 0 && my >= edTop && my < h - STATUSBAR_H && mx > GUTTER_W) ? g_hCurIBeam : g_hCurArrow);
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            if (g_hoverBtnId != 0 || g_tooltipVisible || g_hoverTabIdx >= 0 || g_hoverWarnBtn != 0 || g_hoverCapBtn != 0 || g_pressedCapBtn != 0) {
                g_hoverBtnId = 0; g_tooltipVisible = false; g_hoverTabIdx = -1; g_hoverTabCloseIdx = -1; g_hoverWarnBtn = 0; g_hoverCapBtn = 0; g_pressedCapBtn = 0;
                InvalidateRect(hwnd, NULL, FALSE);
            }
            return 0;
        case WM_MBUTTONUP: {
            if (g_closeWarnTabIdx >= 0) return 0;
            int32_t mx = (int16_t)(lParam & 0xFFFF), my = (int16_t)((lParam >> 16) & 0xFFFF);
            if (my < TABBAR_H) {
                for (int32_t i = 0; i < g_numTabs; i++) {
                    if (PtInRectSimple(g_tabs[i].rcTab, mx, my)) { RequestCloseTab(i); return 0; }
                }
            }
            return 0;
        }
        case WM_LBUTTONDOWN: {
            int32_t mx = (int16_t)(lParam & 0xFFFF), my = (int16_t)((lParam >> 16) & 0xFFFF);
            if (g_showStatusBar && PtInRectSimple(g_rcStatusEnc, mx, my)) {
                g_encPinned = true;
                g_docEncoding = (TextEncoding)(((int)g_docEncoding + 1) % 5);
                g_isModified = true;
                SetStatusMsg(ENC_LABELS[(int)g_docEncoding]);
                return 0;
            }
            if (g_showStatusBar && PtInRectSimple(g_rcStatusRtl, mx, my)) {
                g_rtlMode = !g_rtlMode;
                SetStatusMsg(g_rtlMode ? L"RTL reading order" : L"LTR reading order");
                return 0;
            }
            RECT rc; GetClientRect(hwnd, &rc); int32_t clientW = rc.right - rc.left, clientH = rc.bottom - rc.top;

            if (g_closeWarnTabIdx >= 0) {
                if (PtInRectSimple(g_rcWarnSave, mx, my))         { HandleCloseWarningAction(1); return 0; }
                if (PtInRectSimple(g_rcWarnDiscard, mx, my))      { HandleCloseWarningAction(2); return 0; }
                if (PtInRectSimple(g_rcWarnCancel, mx, my))       { HandleCloseWarningAction(3); return 0; }
                return 0;
            }

            if (g_edCpOpen) {
                if (PtInRectSimple(g_edCpSV, mx, my)) { g_edCpDrag = 1; UpdateCanvasColorPickerDrag(mx, my); SetCapture(hwnd); InvalidateRect(hwnd, NULL, FALSE); return 0; }
                if (PtInRectSimple(g_edCpHueR, mx, my)) { g_edCpDrag = 2; UpdateCanvasColorPickerDrag(mx, my); SetCapture(hwnd); InvalidateRect(hwnd, NULL, FALSE); return 0; }
                if (PtInRectSimple(g_edCpAlphaR, mx, my)) { g_edCpDrag = 3; UpdateCanvasColorPickerDrag(mx, my); SetCapture(hwnd); InvalidateRect(hwnd, NULL, FALSE); return 0; }
                if (PtInRectSimple(g_edCpRect, mx, my)) return 0;
                g_edCpOpen = false; g_edCpDrag = 0; InvalidateRect(hwnd, NULL, FALSE);
            }
            if (g_activeFlyout != FLYOUT_NONE) {
                if (g_activeFlyout == FLYOUT_EDITOR_CTX) {
                    if (g_encSubOpen) {
                        UpdateEncodingSubmenuRect(hwnd);
                        for (int32_t ei = 0; ei < 5; ei++) {
                            if (PtInRectSimple(g_encSubItemRects[ei], mx, my)) {
                                g_encSubOpen = false; g_encSubHover = -1;
                                ExecuteFlyoutCommand(6020 + ei);
                                return 0;
                            }
                        }
                        if (PtInRectSimple(g_encSubRect, mx, my)) return 0;
                    }
                    static const int32_t qCmds[5] = { 6002, 6003, 6004, 6006, 6005 };
                    bool hasSel = (g_docCaret != g_docSelAnchor);
                    for (int32_t q = 0; q < 5; q++) if (PtInRectSimple(g_ctxQuickRects[q], mx, my)) {
                        if (!hasSel && (q == 0 || q == 1 || q == 4)) return 0;
                        g_encSubOpen = false; g_encSubHover = -1;
                        ExecuteFlyoutCommand(qCmds[q]); return 0;
                    }
                }
                if (g_activeFlyout == FLYOUT_MICA && g_rcGradGearFlyout.right > g_rcGradGearFlyout.left && PtInRectSimple(g_rcGradGearFlyout, mx, my)) {
                    ExecuteFlyoutCommand(4005); return 0;
                }
                for (int32_t i = 0; i < g_numFlyoutItems; i++) if (!g_flyoutItems[i].isSeparator && PtInRectSimple(g_flyoutItems[i].rc, mx, my)) { ExecuteFlyoutCommand(g_flyoutItems[i].cmdId); return 0; }
                g_encSubOpen = false; g_encSubHover = -1;
                g_activeFlyout = FLYOUT_NONE; RebuildLayout(clientW); InvalidateRect(hwnd, NULL, FALSE); return 0;
            }
            if (my < TABBAR_H) {
                if (PtInRectSimple(g_rcMinBtn, mx, my))   { g_pressedCapBtn = 1; SetCapture(hwnd); InvalidateRect(hwnd, NULL, FALSE); return 0; }
                if (PtInRectSimple(g_rcMaxBtn, mx, my))   { g_pressedCapBtn = 2; SetCapture(hwnd); InvalidateRect(hwnd, NULL, FALSE); return 0; }
                if (PtInRectSimple(g_rcCloseBtn, mx, my)) { g_pressedCapBtn = 3; SetCapture(hwnd); InvalidateRect(hwnd, NULL, FALSE); return 0; }
                if (g_tabScrollMaxX > 0 && PtInRectSimple(g_rcTabScrollL, mx, my)) {
                    int32_t step = g_tabSlotW > S(40) ? g_tabSlotW : S(120);
                    g_tabScrollTargetX = (g_tabScrollTargetX > 0) ? (((g_tabScrollTargetX - 1) / step) * step) : 0;
                    if (g_tabScrollTargetX < 0) g_tabScrollTargetX = 0;
                    StartWinUIAnim(hwnd); return 0;
                }
                if (g_tabScrollMaxX > 0 && PtInRectSimple(g_rcTabScrollR, mx, my)) {
                    int32_t step = g_tabSlotW > S(40) ? g_tabSlotW : S(120);
                    g_tabScrollTargetX = ((g_tabScrollTargetX / step) + 1) * step;
                    if (g_tabScrollTargetX > g_tabScrollMaxX) g_tabScrollTargetX = g_tabScrollMaxX;
                    StartWinUIAnim(hwnd); return 0;
                }
                if (mx >= g_tabViewLeft && mx < g_tabViewRight) {
                    for (int32_t i = 0; i < g_numTabs; i++) {
                        if (PtInRectSimple(g_tabs[i].rcClose, mx, my)) { RequestCloseTab(i); return 0; }
                        if (PtInRectSimple(g_tabs[i].rcTab, mx, my))   {
                            SwitchToTab(i);
                            RebuildLayout(clientW);
                            EnsureActiveTabVisible(clientW);
                            bool inGroup = (g_splitPairLeft >= 0 && (i == g_splitPairLeft || i == g_splitPairRight)) || (g_diffPairLeft >= 0 && (i == g_diffPairLeft || i == g_diffPairRight));
                            if (!inGroup) {
                                g_dragTabIdx = i; g_dragTabStartX = mx; g_dragTabCurX = mx; g_dragTabGrabOffX = mx - g_tabs[i].rcTab.left; g_isDraggingTab = false;
                                SetCapture(hwnd);
                            }
                            StartWinUIAnim(hwnd);
                            InvalidateRect(hwnd, NULL, FALSE);
                            return 0;
                        }
                    }
                }
            }
            int32_t hit = HitTestButtons(mx, my);
            if (hit != 0) { g_pressedBtnId = hit; g_tooltipVisible = false; InvalidateRect(hwnd, NULL, FALSE); return 0; }
            if (g_showFindBar) {
                if (PtInRectSimple(g_rcFindBox, mx, my)) {
                    g_focus = FOCUS_FIND;
                    int32_t pos = EditPosFromMouse(hwnd, g_rcFindBox, g_findEdit, mx, my);
                    g_findEdit.caret = pos; g_findEdit.selAnchor = pos; g_caretVisible = true;
                    EnsureEditCaretVisible(&g_findEdit);
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
                if (PtInRectSimple(g_rcReplaceBox, mx, my)) {
                    g_focus = FOCUS_REPLACE;
                    int32_t pos = EditPosFromMouse(hwnd, g_rcReplaceBox, g_replaceEdit, mx, my);
                    g_replaceEdit.caret = pos; g_replaceEdit.selAnchor = pos; g_caretVisible = true;
                    EnsureEditCaretVisible(&g_replaceEdit);
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
            }
            if (g_diffActive && PtInRectSimple(g_rcDiffCloseBtn, mx, my)) {
                g_diffPairLeft = -1; g_diffPairRight = -1; g_diffActive = false; SetStatusMsg(L"Ready"); RebuildLayout(clientW); InvalidateRect(hwnd, NULL, FALSE); return 0;
            }
            if (g_diffActive) {
                int32_t dTop = TOPBAR_H + S(34), dBot = clientH - STATUSBAR_H;
                if (mx >= clientW - SCROLLBAR_W - S(10) && my >= dTop && my < dBot) {
                    g_isDraggingVScroll = true; g_dragStartCoord = my; g_dragStartScroll = g_diffScrollRow; SetCapture(hwnd);
                }
                return 0;
            }
            if (g_splitActive && PtInRectSimple(g_rcSplitCloseBtn, mx, my)) {
                g_splitActive = false; g_splitRightTab = -1; g_splitActiveSide = 0; SetStatusMsg(L"Ready"); RebuildVisualRows(); InvalidateRect(hwnd, NULL, FALSE); return 0;
            }
            if (g_splitActive && g_splitRightTab >= 0 && g_splitRightTab < g_numTabs) {
                for (int32_t bi = 0; bi < g_numSplitPaneBtns; bi++) {
                    if (PtInRectSimple(g_splitPaneBtns[bi].rc, mx, my)) {
                        if (g_splitPaneBtns[bi].side != g_splitActiveSide) {
                            g_splitActiveSide = g_splitPaneBtns[bi].side;
                            int32_t prevAct = g_activeTab, nextAct = g_splitRightTab;
                            g_splitRightTab = prevAct;
                            SwitchToTab(nextAct);
                        }
                        int32_t cmd = g_splitPaneBtns[bi].cmd;
                        if (cmd == 1) SaveCurrentFile(false);
                        else if (cmd == 2) DoCopyButtonAction();
                        else if (cmd == 3) DoFormatCodeAction();
                        else if (cmd == 4) RunHtmlInDefaultBrowser();
                        InvalidateRect(hwnd, NULL, FALSE);
                        return 0;
                    }
                }
            }
            if (g_splitActive && PtInRectSimple(g_rcSplitter, mx, my)) {
                g_isDraggingSplitter = true; SetCapture(hwnd);
                SetCursor(g_hCurSizeWE ? g_hCurSizeWE : g_hCurArrow);
                return 0;
            }
            bool splitOn = (g_splitActive && !g_diffActive && g_splitRightTab >= 0 && g_splitRightTab < g_numTabs);
            int32_t edTopBase = TOPBAR_H + (g_showFindBar ? FINDBAR_H : 0);
            int32_t edTop = edTopBase, sbTop = clientH - STATUSBAR_H;
            if (splitOn && my >= edTopBase && my < sbTop) {
                bool clickedRight = (mx > g_rcSplitter.right);
                bool clickedLeft  = (mx < g_rcSplitter.left);
                bool clickedInactive = (clickedRight && g_splitActiveSide == 0) || (clickedLeft && g_splitActiveSide == 1);
                if (clickedInactive) {
                    int32_t inX1 = clickedRight ? clientW : (g_rcSplitter.left + S(1));
                    if (my >= edTop && mx >= inX1 - SCROLLBAR_W - S(8) && mx <= inX1) {
                        g_isDraggingRightVScroll = true;
                        g_dragStartCoord = my;
                        g_dragStartScroll = g_tabs[g_splitRightTab].scrollRow;
                        SetCapture(hwnd);
                        return 0;
                    }
                    // Activate clicked pane IN PLACE without swapping sides, then fall through to place caret!
                    g_activePaneX0 = clickedRight ? (g_rcSplitter.right) : 0;
                    g_activePaneX1 = clickedRight ? clientW : (g_rcSplitter.left + S(1));
                    int32_t nextActive = g_splitRightTab;
                    SwitchToTab(nextActive);
                    RebuildLayout(clientW);
                    if (my < edTop) { InvalidateRect(hwnd, NULL, FALSE); return 0; }
                } else if (my < edTop) {
                    return 0;
                }
            }
            int32_t activePaneX1 = splitOn ? g_activePaneX1 : clientW;
            int32_t activePaneW = splitOn ? (g_activePaneX1 - g_activePaneX0) : clientW;
            if (my >= sbTop - S(12) && my < sbTop && !g_gridWrap && (g_maxLinePx > activePaneW - GUTTER_W - SCROLLBAR_W - S(20))) { g_isDraggingHScroll = true; g_dragStartCoord = mx; g_dragStartScroll = g_scrollX; SetCapture(hwnd); return 0; }
            if (my >= edTop && my < sbTop) {
                if (g_showMinimap && !g_diffActive && g_rcMinimap.right > g_rcMinimap.left && my >= g_rcMinimap.top && my <= g_rcMinimap.bottom) {
                if (mx >= g_rcMinimap.left - S(5) && mx <= g_rcMinimap.left + S(5)) {
                    g_isResizingMinimap = true; SetCapture(hwnd);
                    SetCursor(g_hCurSizeWE ? g_hCurSizeWE : g_hCurArrow);
                    return 0;
                }
                if (mx > g_rcMinimap.left + S(5) && mx <= g_rcMinimap.right) {
                    g_isDraggingMinimap = true; SetCapture(hwnd);
                    if (my >= g_mmVpY0 && my <= g_mmVpY1) {
                        g_mmDragGrabOffY = my - g_mmVpY0;
                    } else {
                        const int32_t rowStep = 3;
                        int32_t vpH = g_mmVpY1 - g_mmVpY0; if (vpH < S(24)) vpH = S(24);
                        g_mmDragGrabOffY = vpH / 2;
                        int32_t mmTopY = g_rcMinimap.top + S(4), mmBotY = g_rcMinimap.bottom - S(4);
                        int32_t mmH = mmBotY - mmTopY; if (mmH < 20) mmH = 20;
                        int32_t visR = (g_rcMinimap.bottom - g_rcMinimap.top - S(12)) / g_lineH; if (visR < 1) visR = 1;
                        int32_t totalR = g_vrowCount > 0 ? g_vrowCount : 1;
                        int32_t maxS = totalR - visR; if (maxS < 0) maxS = 0;
                        int32_t maxLinesFit = mmH / rowStep; if (maxLinesFit < 1) maxLinesFit = 1;
                        int32_t newVpY0 = my - g_mmDragGrabOffY;
                        if (totalR <= maxLinesFit) g_scrollRow = (newVpY0 - mmTopY + rowStep / 2) / rowStep;
                        else { int32_t travel = mmH - vpH; if (travel < 1) travel = 1; g_scrollRow = (int32_t)(((int64_t)(newVpY0 - mmTopY) * maxS) / travel); }
                        if (g_scrollRow < 0) g_scrollRow = 0; if (g_scrollRow > maxS) g_scrollRow = maxS;
                        SyncSpringToCurrentScrollRow();
                    }
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
            }
            if (mx >= activePaneX1 - SCROLLBAR_W - S(8) && mx <= activePaneX1 + S(2)) { g_isDraggingVScroll = true; g_dragStartCoord = my; g_dragStartScroll = g_scrollRow; SetCapture(hwnd); return 0; }
                g_focus = FOCUS_EDITOR; int32_t cp = CharPosFromMouse(mx, my);
                int32_t clickedLn = LineFromCharPos(cp);
                if (g_docMode == MODE_MARKDOWN && g_mdVisual && g_lines[clickedLn].mdDetailsType == 2) {
                    int32_t curEditLn = LineFromCharPos(g_docCaret);
                    // Clicking the chevron (always) or clicking anywhere on a non-editing summary pill toggles collapse/expand!
                    if (mx < GUTTER_W + S(38) || clickedLn != curEditLn) {
                        int32_t ownerLn = (clickedLn > 0 && g_lines[clickedLn - 1].mdDetailsType == 1) ? (clickedLn - 1) : clickedLn;
                        ToggleDetailsCollapsed(ownerLn);
                        RebuildVisualRows();
                        InvalidateRect(hwnd, NULL, FALSE);
                        return 0;
                    }
                }
                if (g_docMode == MODE_MARKDOWN && (g_lines[clickedLn].listType == 3 || g_lines[clickedLn].listType == 4) && mx < GUTTER_W + S(34)) {
                    int32_t ls = g_lines[clickedLn].start;
                    int32_t p = 0; while (p < g_lines[clickedLn].len && g_docBuf[ls + p] == L' ') p++;
                    if (p + 3 < g_lines[clickedLn].len && g_docBuf[ls + p + 2] == L'[') {
                        wchar_t toggle = (g_docBuf[ls + p + 3] == L' ') ? L'x' : L' ';
                        DocReplaceRange(ls + p + 3, ls + p + 4, &toggle, 1, true);
                        InvalidateRect(hwnd, NULL, FALSE);
                        return 0;
                    }
                }
                for (int32_t si = 0; si < g_numVisColorSwatches; si++) {
                    if (PtInRectSimple(g_visColorSwatches[si].rcSwatch, mx, my)) {
                        const InlineColorSwatch& sw = g_visColorSwatches[si];
                        PushUndoSnapshot();
                        g_edCpOpen = true; g_edCpDrag = 0;
                        g_edCpDocPos = sw.docPos; g_edCpDocLen = sw.docLen; g_edCpFmt = sw.fmt;
                        RgbToHsv(sw.r, sw.g, sw.b, &g_edCpHue, &g_edCpSat, &g_edCpVal);
                        g_edCpAlpha = sw.a;
                        int32_t pw = S(254), ph = S(218);
                        int32_t px = sw.rcSwatch.left;
                        int32_t py = sw.rcSwatch.bottom + S(6);
                        if (px + pw > clientW - S(10)) px = clientW - S(10) - pw;
                        if (px < S(10)) px = S(10);
                        if (py + ph > clientH - STATUSBAR_H - S(8)) py = sw.rcSwatch.top - ph - S(6);
                        if (py < TOPBAR_H + S(4)) py = TOPBAR_H + S(4);
                        g_edCpRect = { px, py, px + pw, py + ph };
                        InvalidateRect(hwnd, NULL, FALSE);
                        return 0;
                    }
                }
                int32_t prevEditLn = LineFromCharPos(g_docCaret);
                bool enteringTableEdit = (g_docMode == MODE_MARKDOWN && g_mdVisual && clickedLn >= 0 && clickedLn < g_lineCount && g_lines[clickedLn].isTableRow && clickedLn != prevEditLn);
                g_docCaret = cp;
                if (enteringTableEdit || (GetKeyState(0x10) & 0x8000) == 0) g_docSelAnchor = cp;
                if (g_docMode == MODE_MARKDOWN && g_mdVisual) RebuildVisualRows();
                g_isDraggingText = !enteringTableEdit; g_caretVisible = true;
                if (g_isDraggingText) SetCapture(hwnd);
                InvalidateRect(hwnd, NULL, FALSE);
            }
            return 0;
        }
        case WM_LBUTTONUP: {
            if (g_pressedCapBtn != 0) {
                int32_t pc = g_pressedCapBtn;
                g_pressedCapBtn = 0;
                ReleaseCapture();
                int32_t ux = (int16_t)(lParam & 0xFFFF), uy = (int16_t)((lParam >> 16) & 0xFFFF);
                if (pc == 1 && PtInRectSimple(g_rcMinBtn, ux, uy)) ShowWindow(hwnd, 6 /* SW_MINIMIZE */);
                else if (pc == 2 && PtInRectSimple(g_rcMaxBtn, ux, uy)) ShowWindow(hwnd, IsZoomed(hwnd) ? 9 /* SW_RESTORE */ : 3 /* SW_MAXIMIZE */);
                else if (pc == 3 && PtInRectSimple(g_rcCloseBtn, ux, uy)) PostMessageW(hwnd, WM_CLOSE, 0, 0);
                InvalidateRect(hwnd, NULL, FALSE);
                return 0;
            }
            if (g_edCpDrag != 0) { g_edCpDrag = 0; ReleaseCapture(); InvalidateRect(hwnd, NULL, FALSE); return 0; }
            if (g_isDraggingSplitter || g_isDraggingRightVScroll) { g_isDraggingSplitter = false; g_isDraggingRightVScroll = false; ReleaseCapture(); InvalidateRect(hwnd, NULL, FALSE); return 0; }
            int32_t mx = (int16_t)(lParam & 0xFFFF), my = (int16_t)((lParam >> 16) & 0xFFFF);
            if (g_dragTabIdx >= 0) {
                if (g_isTabTornOff) {
                    int32_t tearIdx = g_dragTabIdx;
                    POINT ptDrop; GetCursorPos(&ptDrop);
                    UpdateTearOffPreview(tearIdx, false);
                    g_dragTabIdx = -1; g_isDraggingTab = false; ReleaseCapture();
                    LaunchTornOffTabAsNewWindow(tearIdx, ptDrop.x - 160, ptDrop.y - 24);
                    RECT rcA; GetClientRect(hwnd, &rcA); RebuildLayout(rcA.right - rcA.left);
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
                if (g_isDraggingTab && g_dragTabIdx < g_numTabs && g_numTabs > 0) {
                    int32_t minLeft = g_tabs[0].rcTab.left;
                    int32_t maxLeft = g_tabs[g_numTabs - 1].rcTab.left;
                    int32_t dragLeft = g_dragTabCurX - g_dragTabGrabOffX;
                    if (dragLeft < minLeft) dragLeft = minLeft;
                    if (dragLeft > maxLeft) dragLeft = maxLeft;
                    g_tabs[g_dragTabIdx].animOffsetX = dragLeft - g_tabs[g_dragTabIdx].rcTab.left;
                }
                g_dragTabIdx = -1; g_isDraggingTab = false; ReleaseCapture(); StartWinUIAnim(hwnd);
            }
            if (g_isDraggingText || g_isDraggingVScroll || g_isDraggingHScroll || g_isDraggingMinimap || g_isResizingMinimap) { g_isDraggingText = false; g_isDraggingVScroll = false; g_isDraggingHScroll = false; g_isDraggingMinimap = false; g_isResizingMinimap = false; ReleaseCapture(); }
            int32_t hit = HitTestButtons(mx, my), wasPressed = g_pressedBtnId; g_pressedBtnId = 0;
            if (hit != 0 && hit == wasPressed && g_closeWarnTabIdx < 0) {
                RECT rc; GetClientRect(hwnd, &rc); RECT rcBtn = {0, 0, 0, 0};
                for (int32_t i = 0; i < g_numButtons; i++) if (g_buttons[i].id == hit) { rcBtn = g_buttons[i].rc; break; }
                ExecuteTopButton(hit, rcBtn, rc.right - rc.left);
            }
            InvalidateRect(hwnd, NULL, FALSE); return 0;
        }
        case 0x0204 /* WM_RBUTTONDOWN */: {
            int32_t mx = (int16_t)(lParam & 0xFFFF), my = (int16_t)((lParam >> 16) & 0xFFFF);
            RECT rcC; GetClientRect(hwnd, &rcC); int32_t clientW = rcC.right - rcC.left;
            if (g_activeFlyout != FLYOUT_NONE) {
                g_activeFlyout = FLYOUT_NONE;
                RebuildLayout(clientW);
                InvalidateRect(hwnd, NULL, FALSE);
                return 0;
            }
            if (my < TABBAR_H) {
                for (int32_t i = 0; i < g_numTabs; i++) {
                    if (PtInRectSimple(g_tabs[i].rcTab, mx, my)) {
                        g_ctxTabIdx = i;
                        g_activeFlyout = FLYOUT_NONE;
                        RECT anchor = { mx, 0, mx + 1, TABBAR_H };
                        OpenFlyoutMenu(FLYOUT_TAB_CTX, anchor, clientW);
                        return 0;
                    }
                }
            } else if (my >= TOPBAR_H && my < (rcC.bottom - rcC.top - (g_showStatusBar ? STATUSBAR_H : 0))) {
                g_activeFlyout = FLYOUT_NONE;
                int32_t clientH = rcC.bottom - rcC.top;
                g_ctxBarAtBottom = (my > clientH / 2);
                RECT anchor = { mx, my, mx + 1, my };
                OpenFlyoutMenu(FLYOUT_EDITOR_CTX, anchor, clientW);
                return 0;
            }
            return 0;
        }
        case WM_LBUTTONDBLCLK: {
            if (g_closeWarnTabIdx >= 0) return 0;
            int32_t mx = (int16_t)(lParam & 0xFFFF), my = (int16_t)((lParam >> 16) & 0xFFFF);
            if (my >= TOPBAR_H + (g_showFindBar ? FINDBAR_H : 0)) {
                int32_t cp = CharPosFromMouse(mx, my), s = cp, e = cp;
                while (s > 0 && IsWordChar(g_docBuf[s - 1])) s--; while (e < g_docLen && IsWordChar(g_docBuf[e])) e++;
                g_docSelAnchor = s; g_docCaret = e; InvalidateRect(hwnd, NULL, FALSE);
            }
            return 0;
        }
        case WM_MOUSEWHEEL: {
            int16_t zDelta = (int16_t)((wParam >> 16) & 0xFFFF);
            // Ctrl + Mouse Wheel Scroll dynamically increases or decreases UI & Editor size!
            if ((GetKeyState(0x11 /* VK_CONTROL */) & 0x8000) != 0 || (wParam & 0x0008 /* MK_CONTROL */) != 0) {
                SetUiZoomPercent(hwnd, g_uiZoomPct + ((zDelta > 0) ? 10 : -10));
                return 0;
            }
            {
                POINT ptTab = { (int16_t)(lParam & 0xFFFF), (int16_t)((lParam >> 16) & 0xFFFF) };
                ScreenToClient(hwnd, &ptTab);
                if (ptTab.y >= 0 && ptTab.y < TABBAR_H && g_tabScrollMaxX > 0) {
                    g_tabScrollTargetX += (zDelta > 0) ? -S(120) : S(120);
                    if (g_tabScrollTargetX < 0) g_tabScrollTargetX = 0;
                    if (g_tabScrollTargetX > g_tabScrollMaxX) g_tabScrollTargetX = g_tabScrollMaxX;
                    StartWinUIAnim(hwnd);
                    return 0;
                }
            }
            if (g_activeFlyout == FLYOUT_MORE_LANGS) {
                g_moreLangScroll += (zDelta > 0) ? -3 : 3;
                if (g_moreLangScroll < 0) g_moreLangScroll = 0;
                if (g_moreLangScroll > g_numMoreLangs - 12) g_moreLangScroll = g_numMoreLangs - 12;
                RECT rcC; GetClientRect(hwnd, &rcC);
                ULONGLONG savedTick = g_flyoutAnimTick;
                g_activeFlyout = FLYOUT_NONE;
                OpenFlyoutMenu(FLYOUT_MORE_LANGS, g_rcFormatAnchor, rcC.right - rcC.left);
                g_flyoutAnimTick = savedTick;
                return 0;
            }
            if (g_diffActive) {
                RECT rcD; GetClientRect(hwnd, &rcD);
                int32_t dVis = ((rcD.bottom - rcD.top) - (TOPBAR_H + S(34)) - (g_showStatusBar ? STATUSBAR_H : 0) - S(12)) / g_lineH;
                if (dVis < 1) dVis = 1;
                int32_t dMax = g_diffRowCount - dVis; if (dMax < 0) dMax = 0;
                if (dMax == 0) { if (g_diffScrollRow != 0) { g_diffScrollRow = 0; InvalidateRect(hwnd, NULL, FALSE); } return 0; }
                int32_t lines = -(zDelta / 40); if (lines == 0) lines = (zDelta > 0) ? -3 : 3;
                g_diffScrollRow += lines;
                if (g_diffScrollRow < 0) g_diffScrollRow = 0;
                if (g_diffScrollRow > dMax) g_diffScrollRow = dMax;
                InvalidateRect(hwnd, NULL, FALSE); return 0;
            }
            if (g_splitActive && g_splitRightTab >= 0 && g_splitRightTab < g_numTabs) {
                POINT ptS = { (int16_t)(lParam & 0xFFFF), (int16_t)((lParam >> 16) & 0xFFFF) };
                ScreenToClient(hwnd, &ptS);
                bool overInactive = (g_splitActiveSide == 0 && ptS.x > g_rcSplitter.right) || (g_splitActiveSide == 1 && ptS.x < g_rcSplitter.left);
                if (overInactive) {
                    RECT rcS; GetClientRect(hwnd, &rcS);
                    int32_t edTopS = TOPBAR_H + (g_showFindBar ? FINDBAR_H : 0);
                    int32_t rVis = ((rcS.bottom - rcS.top) - (g_showStatusBar ? STATUSBAR_H : 0) - edTopS - S(12)) / g_lineH;
                    if (rVis < 1) rVis = 1;
                    int32_t rMax = g_splitRightTotalLines - rVis; if (rMax < 0) rMax = 0;
                    if (rMax == 0) { if (g_tabs[g_splitRightTab].scrollRow != 0) { g_tabs[g_splitRightTab].scrollRow = 0; InvalidateRect(hwnd, NULL, FALSE); } return 0; }
                    int32_t lines = -(zDelta / 40); if (lines == 0) lines = (zDelta > 0) ? -3 : 3;
                    g_tabs[g_splitRightTab].scrollRow += lines;
                    if (g_tabs[g_splitRightTab].scrollRow < 0) g_tabs[g_splitRightTab].scrollRow = 0;
                    if (g_tabs[g_splitRightTab].scrollRow > rMax) g_tabs[g_splitRightTab].scrollRow = rMax;
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
            }
            if (g_showFindBar) {
                POINT ptW = { (int16_t)(lParam & 0xFFFF), (int16_t)((lParam >> 16) & 0xFFFF) };
                ScreenToClient(hwnd, &ptW);
                SimpleEditBuf* wheelEb = NULL;
                if (PtInRectSimple(g_rcFindBox, ptW.x, ptW.y)) wheelEb = &g_findEdit;
                else if (PtInRectSimple(g_rcReplaceBox, ptW.x, ptW.y)) wheelEb = &g_replaceEdit;
                if (wheelEb) {
                    int32_t maxSc = CountEditLines(*wheelEb) - 3;
                    if (maxSc > 0) {
                        wheelEb->scrollRow += (zDelta > 0) ? -1 : 1;
                        if (wheelEb->scrollRow < 0) wheelEb->scrollRow = 0;
                        if (wheelEb->scrollRow > maxSc) wheelEb->scrollRow = maxSc;
                        InvalidateRect(hwnd, NULL, FALSE);
                    }
                    return 0;
                }
            }
            if ((GetKeyState(0x10) & 0x8000) != 0) {
                if (g_gridWrap) { g_scrollX = 0; return 0; }
                RECT rcW; GetClientRect(hwnd, &rcW);
                int32_t availW = (rcW.right - rcW.left) - GUTTER_W - SCROLLBAR_W - S(20);
                int32_t maxX = g_maxLinePx - availW + S(40);
                if (maxX <= 0) { g_scrollX = 0; return 0; }
                g_scrollX -= (zDelta / 2);
                if (g_scrollX < 0) g_scrollX = 0;
                if (g_scrollX > maxX) g_scrollX = maxX;
            } else {
                double nowMs = GetHighResTimeMs();
                double maxScrollPx = GetMaxScrollPx(hwnd);
                if (maxScrollPx <= 0.0) {
                    if (g_scrollRow != 0 || g_scrollAnimOffsetPx != 0) {
                        g_scrollRow = 0; SyncSpringToCurrentScrollRow();
                        InvalidateRect(hwnd, NULL, FALSE);
                    }
                    return 0;
                }

                // Exact fe-winui-090.cpp precision touchpad vs desktop wheel detection
                bool fractional = (zDelta % 120) != 0;
                if (fractional) g_lastPrecisionWheelMs = nowMs;
                bool precision = fractional || (g_lastPrecisionWheelMs > 0.0 && (nowMs - g_lastPrecisionWheelMs) <= 250.0);

                // Exact fe-winui-090.cpp wheel step (SPI_GETWHEELSCROLLLINES * 16 DIP * 300% desktop multiplier)
                UINT wheelLines = 3;
                typedef BOOL (*PFN_SPIW)(UINT, UINT, void*, UINT);
                static PFN_SPIW fnSpi = NULL;
                static bool spiInit = false;
                if (!spiInit) {
                    spiInit = true;
                    HMODULE hU = GetModuleHandleW(L"user32.dll");
                    if (hU) fnSpi = (PFN_SPIW)GetProcAddress(hU, "SystemParametersInfoW");
                }
                if (fnSpi) fnSpi(0x0068 /* SPI_GETWHEELSCROLLLINES */, 0, &wheelLines, 0);
                if (wheelLines == 0) wheelLines = 3;
                double stepPx = (wheelLines == 0xFFFFFFFFU)
                    ? (double)(g_lastPaintEdBot - g_lastPaintEdTop > 0 ? (g_lastPaintEdBot - g_lastPaintEdTop) : S(400))
                    : (double)wheelLines * (double)S(16);
                if (!precision) stepPx *= 3.0; // Desktop wheel 300% multiplier; precision touchpad tracks 1:1

                double amount = (double)zDelta / 120.0;
                double curPx = g_vScrollSpring.Active(nowMs) ? g_vScrollSpring.Value(nowMs) : GetScrollRowStartPx(g_scrollRow) - (double)g_scrollAnimOffsetPx;
                if (curPx < 0.0) curPx = 0.0;
                double baseY = (!precision && g_vScrollSpring.Active(nowMs)) ? g_vScrollSpring.to : curPx;

                // Exact fe-winui-090.cpp Elastic Top Overscroll (72 DIP max pull, asymptotic resistance)
                if (zDelta > 0 && baseY <= 0.5 && curPx <= 0.5) {
                    double maxPull = (double)S(72);
                    double pullStep = amount * (double)S(24);
                    g_overscrollPullPx += pullStep * (1.0 - g_overscrollPullPx / maxPull);
                    if (g_overscrollPullPx > maxPull) g_overscrollPullPx = maxPull;
                    g_overscrollTween.Set(0.0);
                    g_lastOverscrollMs = nowMs;
                    ApplyScrollSpringAt(nowMs);
                    StartWinUIAnim(hwnd);
                } else {
                    if (zDelta < 0 && g_overscrollPullPx > 0.0) {
                        g_overscrollTween.Set(g_overscrollPullPx);
                        g_overscrollTween.Retarget(0.0, nowMs, 333.0, false, false, true);
                        g_overscrollPullPx = 0.0;
                    }
                    double targetPx = baseY - amount * stepPx;
                    if (targetPx < 0.0) targetPx = 0.0;
                    if (targetPx > maxScrollPx) targetPx = maxScrollPx;
                    if (precision) {
                        g_vScrollSpring.Set(targetPx);
                        ApplyScrollSpringAt(nowMs);
                    } else {
                        g_vScrollSpring.Retarget(targetPx, nowMs);
                        ApplyScrollSpringAt(nowMs);
                        StartWinUIAnim(hwnd);
                    }
                }

                g_sessionDirty = true;
                bool canFastBlit = g_fastScrollCacheOk && g_activeFlyout == FLYOUT_NONE && !g_edCpOpen && g_closeWarnTabIdx < 0 &&
                                   g_tabScrollX == g_tabScrollTargetX && !g_diffActive && !g_splitActive && !g_useCustomGradient;
                if (canFastBlit) {
                    g_tryFastScrollBlit = true;
                    RECT rcEdOnly = { g_lastPaintPaneX0, g_lastPaintEdTop, g_lastPaintW, g_lastPaintEdBot };
                    InvalidateRect(hwnd, &rcEdOnly, FALSE);
                    UpdateWindow(hwnd);
                } else {
                    InvalidateRect(hwnd, NULL, FALSE);
                }
                return 0;
            }
            g_sessionDirty = true;
            InvalidateRect(hwnd, NULL, FALSE); return 0;
        }
        case WM_MOUSEHWHEEL: {
            if (g_gridWrap) { g_scrollX = 0; return 0; }
            RECT rcW; GetClientRect(hwnd, &rcW);
            int32_t availW = (rcW.right - rcW.left) - GUTTER_W - SCROLLBAR_W - S(20);
            int32_t maxX = g_maxLinePx - availW + S(40);
            if (maxX <= 0) { g_scrollX = 0; return 0; }
            int16_t zDelta = (int16_t)((wParam >> 16) & 0xFFFF);
            g_scrollX += (zDelta / 2);
            if (g_scrollX < 0) g_scrollX = 0;
            if (g_scrollX > maxX) g_scrollX = maxX;
            InvalidateRect(hwnd, NULL, FALSE); return 0;
        }
        case WM_SYSKEYDOWN: if (wParam == 'G') { HandleKeyDown(hwnd, wParam); return 0; } return DefWindowProcW(hwnd, msg, wParam, lParam);
        case WM_KEYDOWN: HandleKeyDown(hwnd, wParam); return 0;
        case WM_CHAR: if ((GetKeyState(0x11) & 0x8000) == 0 && (GetKeyState(0x12) & 0x8000) == 0) HandleCharInput(hwnd, (wchar_t)wParam); return 0;
        case WM_TIMER: {
            if (wParam == 4) {
                // Driven at native monitor VSync (60/120/144/240Hz) using exact fe-winui-090.cpp motion physics!
                bool stillAnim = false;
                bool nonScrollAnim = false;
                double nowMs = GetHighResTimeMs();
                g_lastAnimMs = nowMs;
                ULONGLONG tNow = GetTickCount64();

                if (g_activeFlyout != FLYOUT_NONE && (tNow - g_flyoutAnimTick) < 260) {
                    stillAnim = true;
                    nonScrollAnim = true;
                }

                // Tab strip scroll: exact fe-winui-090.cpp 333ms cubic-bezier(0.55, 0.55, 0, 1) reflow curve
                if (g_tabScrollX != g_tabScrollTargetX) {
                    if (!g_tabScrollTween.Active(nowMs) || (int32_t)(g_tabScrollTween.to + 0.5) != g_tabScrollTargetX) {
                        g_tabScrollTween.Set((double)g_tabScrollX);
                        g_tabScrollTween.Retarget((double)g_tabScrollTargetX, nowMs, 333.0, false, true, false);
                    }
                    double v = g_tabScrollTween.Value(nowMs);
                    g_tabScrollX = (int32_t)(v + (v >= 0.0 ? 0.5 : -0.5));
                    RECT rcT; GetClientRect(hwnd, &rcT);
                    RebuildLayout(rcT.right - rcT.left);
                    if (g_tabScrollTween.Active(nowMs)) { stillAnim = true; nonScrollAnim = true; }
                    else { g_tabScrollX = g_tabScrollTargetX; g_tabScrollTween.Set((double)g_tabScrollX); }
                }

                // Vertical scroll: exact fe-winui-090.cpp critically-damped ScrollSpring + Elastic Top Overscroll
                bool scrollWasActive = g_vScrollSpring.running || g_overscrollPullPx > 0.0 || g_overscrollTween.Active(nowMs);
                bool scrollStillActive = false;
                if (scrollWasActive) {
                    scrollStillActive = ApplyScrollSpringAt(nowMs);
                    if (scrollStillActive) stillAnim = true;
                    else g_scrollJustSettled = true;
                }

                // Tab reorder & new-tab slide: exact fe-winui-090.cpp 333ms cubic-bezier(0.55, 0.55, 0, 1)
                for (int32_t ti = 0; ti < g_numTabs; ti++) {
                    if (g_isDraggingTab && ti == g_dragTabIdx) { g_tabOffTweens[ti].Set(0.0); continue; }
                    if (g_tabs[ti].animOffsetX != 0 || g_tabOffTweens[ti].Active(nowMs)) {
                        if (!g_tabOffTweens[ti].Active(nowMs) && g_tabs[ti].animOffsetX != 0) {
                            g_tabOffTweens[ti].Set((double)g_tabs[ti].animOffsetX);
                            g_tabOffTweens[ti].Retarget(0.0, nowMs, 333.0, false, true, false);
                        }
                        double v = g_tabOffTweens[ti].Value(nowMs);
                        g_tabs[ti].animOffsetX = (int32_t)(v + (v >= 0.0 ? 0.5 : -0.5));
                        if (g_tabOffTweens[ti].Active(nowMs)) { stillAnim = true; nonScrollAnim = true; }
                        else { g_tabs[ti].animOffsetX = 0; g_tabOffTweens[ti].Set(0.0); }
                    }
                }

                // Active tab indicator: exact fe-winui-090.cpp 187ms cubic-bezier(0.55, 0.55, 0, 1)
                if (g_activeTab >= 0 && g_activeTab < g_numTabs && !g_isDraggingTab) {
                    int32_t tgtX = g_tabs[g_activeTab].rcTab.left + S(12);
                    int32_t tgtW = (g_tabs[g_activeTab].rcTab.right - g_tabs[g_activeTab].rcTab.left) - S(24);
                    if (g_tabIndCurX < 0) {
                        g_tabIndCurX = tgtX; g_tabIndCurW = tgtW;
                        g_tabIndXTween.Set((double)tgtX); g_tabIndWTween.Set((double)tgtW);
                    } else {
                        if ((int32_t)(g_tabIndXTween.to + 0.5) != tgtX) {
                            g_tabIndXTween.Set((double)g_tabIndCurX);
                            g_tabIndXTween.Retarget((double)tgtX, nowMs, 187.0, false, true, false);
                        }
                        if ((int32_t)(g_tabIndWTween.to + 0.5) != tgtW) {
                            g_tabIndWTween.Set((double)g_tabIndCurW);
                            g_tabIndWTween.Retarget((double)tgtW, nowMs, 187.0, false, true, false);
                        }
                        if (g_tabIndXTween.Active(nowMs)) {
                            g_tabIndCurX = (int32_t)(g_tabIndXTween.Value(nowMs) + 0.5);
                            stillAnim = true; nonScrollAnim = true;
                        } else { g_tabIndCurX = tgtX; }
                        if (g_tabIndWTween.Active(nowMs)) {
                            g_tabIndCurW = (int32_t)(g_tabIndWTween.Value(nowMs) + 0.5);
                            stillAnim = true; nonScrollAnim = true;
                        } else { g_tabIndCurW = tgtW; }
                    }
                }

                bool onlyScrollGlide = scrollStillActive && !nonScrollAnim && g_activeFlyout == FLYOUT_NONE &&
                                       !g_edCpOpen && g_closeWarnTabIdx < 0 && !g_diffActive && !g_splitActive &&
                                       !g_useCustomGradient && g_fastScrollCacheOk;
                if (onlyScrollGlide) {
                    g_tryFastScrollBlit = true;
                    RECT rcEdOnly = { g_lastPaintPaneX0, g_lastPaintEdTop, g_lastPaintW, g_lastPaintEdBot };
                    InvalidateRect(hwnd, &rcEdOnly, FALSE);
                    UpdateWindow(hwnd);
                } else {
                    g_tryFastScrollBlit = false;
                    g_scrollJustSettled = false;
                    InvalidateRect(hwnd, NULL, FALSE);
                    UpdateWindow(hwnd);
                }
                if (!stillAnim) { g_animTimerOn = false; SetHighResAnimTimer(false); }
                return 0;
            }
            if (wParam == 3) {
                if (g_hoverBtnId != 0 && !g_tooltipVisible && g_activeFlyout == FLYOUT_NONE && GetTickCount64() - g_hoverStartTick >= 600) { g_tooltipVisible = true; InvalidateRect(hwnd, NULL, FALSE); }
            } else if (wParam == 2) {
                if (g_sessionDirty) SaveSessionDraftsToDisk();
            } else if (wParam == 1) {
                g_caretVisible = !g_caretVisible;
                if (g_hasFileOnDisk && g_currentFilePath[0]) {
                    WIN32_FILE_ATTRIBUTE_DATA fad; memset(&fad, 0, sizeof(fad));
                    if (GetFileAttributesExW(g_currentFilePath, 0, &fad) && CompareFileTime(&fad.ftLastWriteTime, &g_lastWriteTime) != 0) {
                        g_diskChangedAlert = true; SetStatusMsg(L"File updated on disk — click Reload (F5)");
                        RECT rc; GetClientRect(hwnd, &rc); RebuildLayout(rc.right - rc.left);
                    }
                }
                InvalidateRect(hwnd, NULL, FALSE);
            }
            return 0;
        }
        case WM_DROPFILES: {
            HDROP hDrop = (HDROP)wParam; static wchar_t droppedPath[1024]; droppedPath[0] = 0;
            if (DragQueryFileW(hDrop, 0, droppedPath, 1020)) LoadFileFromPath(droppedPath, false);
            DragFinish(hDrop); return 0;
        }
        case WM_CLOSE: {
            SaveSessionDraftsToDisk();
            DestroyWindow(hwnd);
            return 0;
        }
        case WM_DESTROY:
            SaveSessionDraftsToDisk();
            PostQuitMessage(0);
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

// ============================================================================
// WinUI 3 Settings Window (Dropdowns, HSV+Spectrum+Alpha Color Picker, Discord Gradient)
// ============================================================================

static int32_t   g_setNavIdx = 0;         // 0=Appearance, 1=Title Bar, 2=Editor, 3=Typing
static int32_t   g_setHoverNav = -1;
static int32_t   g_setHoverCtrl = -1;
static int32_t   g_setDragSlider = -1;
static int32_t   g_setPillCurY = 74;
static int32_t   g_setPillTargetY = 74;
static uint32_t* g_setSurfBuf = NULL;
static int32_t   g_setSurfCap = 0;

// Settings Dropdown Flyout State (1=Backdrop, 2=Code Font, 3=Markdown Font)
static int32_t   g_setDropType = 0;
static RECT      g_setDropRect = {0,0,0,0};
static int32_t   g_setDropHover = -1;

// WinUI 3 HSV + Spectrum + Alpha Color Picker Flyout State
// target: 0=none, 1=Tint Color (with Alpha), 2=Gradient Start, 3=Gradient End
static int32_t   g_cpTarget = 0;
static int32_t   g_cpHue = 210;    // 0..359
static int32_t   g_cpSat = 50;     // 0..100
static int32_t   g_cpVal = 20;     // 0..100
static int32_t   g_cpAlpha = 165;  // 0..255
static int32_t   g_cpDragMode = 0; // 1=SV box, 2=Hue bar, 3=Alpha bar
static RECT      g_cpRect = {0,0,0,0}, g_cpSvRc = {0,0,0,0}, g_cpHueRc = {0,0,0,0}, g_cpAlphaRc = {0,0,0,0};

// Editable Hex Input State (target: 0=none, 1=Tint, 2=Grad Start, 3=Grad End)
static int32_t   g_hexFocusTarget = 0;
static wchar_t   g_hexEditBuf[16] = {0};

struct SetCtrlHit {
    int32_t id;
    int32_t kind;   // 1=toggle, 2=slider, 3=button/dropdown/swatch, 4=hexbox
    RECT    rc;
    int32_t minVal, maxVal;
};
static SetCtrlHit g_setHits[48];
static int32_t    g_setNumHits = 0;

static void AddSetHit(int32_t id, int32_t kind, RECT rc, int32_t minV, int32_t maxV) {
    if (g_setNumHits >= 48) return;
    g_setHits[g_setNumHits++] = { id, kind, rc, minV, maxV };
}

static void HsvToRgb(int32_t h, int32_t s, int32_t v, uint8_t* outR, uint8_t* outG, uint8_t* outB) {
    if (h < 0) h = 0; h %= 360;
    if (s < 0) s = 0; if (s > 100) s = 100;
    if (v < 0) v = 0; if (v > 100) v = 100;
    int32_t c = (v * s * 255) / 10000;
    int32_t x = (c * (60 - ((h % 120) > 60 ? (h % 120) - 60 : 60 - (h % 120)))) / 60;
    int32_t m = (v * 255) / 100 - c;
    int32_t r1 = 0, g1 = 0, b1 = 0;
    if (h < 60)       { r1 = c; g1 = x; b1 = 0; }
    else if (h < 120) { r1 = x; g1 = c; b1 = 0; }
    else if (h < 180) { r1 = 0; g1 = c; b1 = x; }
    else if (h < 240) { r1 = 0; g1 = x; b1 = c; }
    else if (h < 300) { r1 = x; g1 = 0; b1 = c; }
    else              { r1 = c; g1 = 0; b1 = x; }
    int32_t rr = r1 + m, gg = g1 + m, bb = b1 + m;
    if (rr > 255) rr = 255; if (gg > 255) gg = 255; if (bb > 255) bb = 255;
    *outR = (uint8_t)rr; *outG = (uint8_t)gg; *outB = (uint8_t)bb;
}

static void RgbToHsv(uint8_t r, uint8_t g, uint8_t b, int32_t* outH, int32_t* outS, int32_t* outV) {
    int32_t mx = r > g ? (r > b ? r : b) : (g > b ? g : b);
    int32_t mn = r < g ? (r < b ? r : b) : (g < b ? g : b);
    int32_t d = mx - mn;
    *outV = (mx * 100) / 255;
    *outS = (mx == 0) ? 0 : ((d * 100) / mx);
    if (d == 0) { *outH = 0; return; }
    int32_t h = 0;
    if (mx == r)      h = (60 * ((int32_t)g - (int32_t)b)) / d + (g < b ? 360 : 0);
    else if (mx == g) h = (60 * ((int32_t)b - (int32_t)r)) / d + 120;
    else              h = (60 * ((int32_t)r - (int32_t)g)) / d + 240;
    if (h < 0) h += 360;
    *outH = h % 360;
}

static void FormatHexColor(uint8_t a, uint8_t r, uint8_t g, uint8_t b, bool withAlpha, wchar_t* out) {
    static const wchar_t* hx = L"0123456789ABCDEF";
    int32_t p = 0;
    out[p++] = L'#';
    if (withAlpha) { out[p++] = hx[(a >> 4) & 0xF]; out[p++] = hx[a & 0xF]; }
    out[p++] = hx[(r >> 4) & 0xF]; out[p++] = hx[r & 0xF];
    out[p++] = hx[(g >> 4) & 0xF]; out[p++] = hx[g & 0xF];
    out[p++] = hx[(b >> 4) & 0xF]; out[p++] = hx[b & 0xF];
    out[p] = 0;
}

static int32_t HexDigitVal(wchar_t c) {
    if (c >= L'0' && c <= L'9') return c - L'0';
    if (c >= L'a' && c <= L'f') return 10 + (c - L'a');
    if (c >= L'A' && c <= L'F') return 10 + (c - L'A');
    return -1;
}

static bool ParseHexColor(const wchar_t* s, bool hasAlpha, uint8_t* a, uint8_t* r, uint8_t* g, uint8_t* b) {
    if (!s) return false;
    int32_t i = (s[0] == L'#') ? 1 : 0;
    int32_t digits[8], cnt = 0;
    while (s[i] && cnt < 8) {
        int32_t v = HexDigitVal(s[i++]);
        if (v < 0) return false;
        digits[cnt++] = v;
    }
    if (cnt == 8) {
        *a = (uint8_t)((digits[0] << 4) | digits[1]);
        *r = (uint8_t)((digits[2] << 4) | digits[3]);
        *g = (uint8_t)((digits[4] << 4) | digits[5]);
        *b = (uint8_t)((digits[6] << 4) | digits[7]);
        return true;
    }
    if (cnt == 6) {
        if (hasAlpha) *a = 255;
        *r = (uint8_t)((digits[0] << 4) | digits[1]);
        *g = (uint8_t)((digits[2] << 4) | digits[3]);
        *b = (uint8_t)((digits[4] << 4) | digits[5]);
        return true;
    }
    return false;
}

static void SyncMainWindowFromSettings(bool backdropChanged = true, bool fontChanged = false, bool layoutChanged = true) {
    SaveAllSettingsToRegistry();
    if (g_hMainWnd) {
        if (backdropChanged) ApplyWindows11Backdrop(g_hMainWnd);
        if (fontChanged) {
            RebuildFontsForZoom(g_hMainWnd);
            for (int32_t i = 0; i < g_lineCount; i++) {
                if (g_lines[i].mdHeading == 0 && !g_lines[i].isTableRow && !g_lines[i].isRule) g_lines[i].rowH = g_lineH;
            }
        }
        if (layoutChanged || fontChanged) {
            RECT rc; GetClientRect(g_hMainWnd, &rc);
            RebuildLayout(rc.right - rc.left);
            if (fontChanged) RebuildVisualRows();
        }
        g_fastScrollCacheOk = false;
        InvalidateRect(g_hMainWnd, NULL, FALSE);
    }
    if (g_hSettingsWnd) {
        if (backdropChanged) ApplyWindows11Backdrop(g_hSettingsWnd);
        InvalidateRect(g_hSettingsWnd, NULL, FALSE);
    }
}

static void ApplyColorPickerToTarget() {
    uint8_t r = 0, g = 0, b = 0;
    HsvToRgb(g_cpHue, g_cpSat, g_cpVal, &r, &g, &b);
    if (g_cpTarget == 1) {
        g_blurR = r; g_blurG = g; g_blurB = b; g_blurA = (uint8_t)g_cpAlpha;
        g_useCustomGradient = false; g_backdropMode = 3;
    } else if (g_cpTarget == 4) {
        g_acrylicLightR = r; g_acrylicLightG = g; g_acrylicLightB = b; g_acrylicLightA = (uint8_t)g_cpAlpha;
        g_useCustomGradient = false; g_backdropMode = 2;
    } else if (g_cpTarget == 5) {
        g_acrylicDarkR = r; g_acrylicDarkG = g; g_acrylicDarkB = b; g_acrylicDarkA = (uint8_t)g_cpAlpha;
        g_useCustomGradient = false; g_backdropMode = 2;
    } else if (g_cpTarget == 2) {
        g_gradTopR = r; g_gradTopG = g; g_gradTopB = b;
        g_useCustomGradient = true;
    } else if (g_cpTarget == 3) {
        g_gradBotR = r; g_gradBotG = g; g_gradBotB = b;
        g_useCustomGradient = true;
    }
    SyncMainWindowFromSettings();
}

static void OpenColorPickerFor(int32_t target, RECT anchorRc, int32_t winW, int32_t winH) {
    g_setDropType = 0;
    g_hexFocusTarget = 0;
    if (g_cpTarget == target) { g_cpTarget = 0; if (g_hSettingsWnd) InvalidateRect(g_hSettingsWnd, NULL, FALSE); return; }
    g_cpTarget = target;
    if (target == 1) { RgbToHsv(g_blurR, g_blurG, g_blurB, &g_cpHue, &g_cpSat, &g_cpVal); g_cpAlpha = g_blurA; }
    else if (target == 4) { RgbToHsv(g_acrylicLightR, g_acrylicLightG, g_acrylicLightB, &g_cpHue, &g_cpSat, &g_cpVal); g_cpAlpha = g_acrylicLightA; }
    else if (target == 5) { RgbToHsv(g_acrylicDarkR, g_acrylicDarkG, g_acrylicDarkB, &g_cpHue, &g_cpSat, &g_cpVal); g_cpAlpha = g_acrylicDarkA; }
    else if (target == 2) { RgbToHsv(g_gradTopR, g_gradTopG, g_gradTopB, &g_cpHue, &g_cpSat, &g_cpVal); g_cpAlpha = 255; }
    else { RgbToHsv(g_gradBotR, g_gradBotG, g_gradBotB, &g_cpHue, &g_cpSat, &g_cpVal); g_cpAlpha = 255; }

    int32_t pw = 256, ph = (target == 1 || target == 4 || target == 5) ? 258 : 226;
    int32_t px = anchorRc.left, py = anchorRc.bottom + 6;
    if (px + pw > winW - 14) px = winW - 14 - pw;
    if (py + ph > winH - 14) py = anchorRc.top - ph - 6;
    if (py < 14) py = 14;
    g_cpRect    = { px, py, px + pw, py + ph };
    g_cpSvRc    = { px + 12, py + 12, px + pw - 12, py + 152 };
    g_cpHueRc   = { px + 12, py + 164, px + pw - 12, py + 182 };
    g_cpAlphaRc = { px + 12, py + 194, px + pw - 12, py + 212 };
    if (g_hSettingsWnd) InvalidateRect(g_hSettingsWnd, NULL, FALSE);
}

static void DrawCheckerSwatch(uint32_t* surf, int32_t w, int32_t h, RECT rc, uint8_t a, uint8_t r, uint8_t g, uint8_t b, int32_t rad) {
    for (int32_t y = rc.top; y < rc.bottom; y++) {
        if (y < 0 || y >= h) continue;
        uint32_t* row = surf + (SIZE_T)y * w;
        for (int32_t x = rc.left; x < rc.right; x++) {
            if (x < 0 || x >= w) continue;
            bool odd = (((x - rc.left) / 6) ^ ((y - rc.top) / 6)) & 1;
            uint8_t cb = odd ? 90 : 135;
            uint32_t base = 0xFF000000U | ((uint32_t)cb << 16) | ((uint32_t)cb << 8) | cb;
            row[x] = BlendPremulOver(base, MakePremulARGB(a, r, g, b));
        }
    }
    (void)rad;
    FillRectARGB(surf, w, h, rc.left, rc.top, rc.right, rc.top + 1, MakePremulARGB(0x50, 255, 255, 255));
    FillRectARGB(surf, w, h, rc.left, rc.bottom - 1, rc.right, rc.bottom, MakePremulARGB(0x50, 255, 255, 255));
    FillRectARGB(surf, w, h, rc.left, rc.top, rc.left + 1, rc.bottom, MakePremulARGB(0x50, 255, 255, 255));
    FillRectARGB(surf, w, h, rc.right - 1, rc.top, rc.right, rc.bottom, MakePremulARGB(0x50, 255, 255, 255));
}

static void DrawColorBoxWithHex(HDC hdc, uint32_t* surf, int32_t w, int32_t h, int32_t x, int32_t y,
                                uint8_t a, uint8_t r, uint8_t g, uint8_t b, bool withAlpha, int32_t swatchId, int32_t hexId, int32_t focusTag) {
    bool isLight = g_isLightMode;
    RECT rcSw = { x, y, x + 32, y + 32 };
    AddSetHit(swatchId, 3, rcSw, 0, 0);
    DrawCheckerSwatch(surf, w, h, rcSw, withAlpha ? a : 255, r, g, b, 5);

    RECT rcHex = { x + 40, y, x + 154, y + 32 };
    AddSetHit(hexId, 4, rcHex, 0, 0);
    bool foc = (g_hexFocusTarget == focusTag);
    uint32_t hexBg = isLight
        ? (foc ? MakePremulARGB(0xEC, 255, 255, 255) : MakePremulARGB(0xB8, 255, 255, 255))
        : (foc ? MakePremulARGB(0x28, 255, 255, 255) : MakePremulARGB(0x1A, 255, 255, 255));
    FillRoundRectARGB(surf, w, h, rcHex.left, rcHex.top, rcHex.right, rcHex.bottom, 5, hexBg);
    if (foc) FillRoundRectARGB(surf, w, h, rcHex.left + 2, rcHex.bottom - 2, rcHex.right - 2, rcHex.bottom, 1, GetAccentARGB(isLight));
    else if (isLight) FillRectARGB(surf, w, h, rcHex.left + 4, rcHex.bottom - 1, rcHex.right - 4, rcHex.bottom, MakePremulARGB(0x28, 0, 0, 0));

    wchar_t hexBuf[16] = {0};
    if (foc) WCopy(hexBuf, g_hexEditBuf);
    else FormatHexColor(a, r, g, b, withAlpha, hexBuf);
    SelectObject(hdc, g_fontCode); SetTextColor(hdc, isLight ? RGB(24, 28, 36) : RGB(245, 248, 255));
    RECT rcT = { rcHex.left + 10, rcHex.top, rcHex.right - 8, rcHex.bottom };
    DrawCrispTextW(hdc, hexBuf, -1, &rcT, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
}

static void DrawWinUI3Toggle(HDC hdc, uint32_t* surf, int32_t w, int32_t h, int32_t x, int32_t y, bool on, bool hovered, int32_t id) {
    bool isLight = g_isLightMode;
    RECT rc = { x, y, x + 44, y + 22 };
    AddSetHit(id, 1, rc, 0, 1);
    if (on) {
        uint32_t fill = GetAccentARGB(isLight, hovered);
        uint32_t knob = isLight ? MakePremulARGB(0xFF, 255, 255, 255) : MakePremulARGB(0xFF, 18, 20, 26);
        FillRoundRectARGB(surf, w, h, rc.left, rc.top, rc.right, rc.bottom, 11, fill);
        FillRoundRectARGB(surf, w, h, rc.right - 18, rc.top + 4, rc.right - 4, rc.bottom - 4, 7, knob);
    } else {
        uint32_t border = isLight
            ? (hovered ? MakePremulARGB(0xA0, 0, 0, 0) : MakePremulARGB(0x70, 0, 0, 0))
            : (hovered ? MakePremulARGB(0xA0, 255, 255, 255) : MakePremulARGB(0x70, 255, 255, 255));
        uint32_t inner = isLight ? MakePremulARGB(0xFF, 245, 246, 249) : MakePremulARGB(0xFF, 36, 38, 42);
        uint32_t knob  = isLight ? MakePremulARGB(0xC0, 75, 82, 95) : MakePremulARGB(0xD8, 220, 225, 235);
        FillRoundRectARGB(surf, w, h, rc.left, rc.top, rc.right, rc.bottom, 11, border);
        FillRoundRectARGB(surf, w, h, rc.left + 1, rc.top + 1, rc.right - 1, rc.bottom - 1, 10, inner);
        FillRoundRectARGB(surf, w, h, rc.left + 5, rc.top + 5, rc.left + 17, rc.bottom - 5, 6, knob);
    }
    (void)hdc;
}

static void DrawWinUI3Slider(HDC hdc, uint32_t* surf, int32_t w, int32_t h, int32_t x, int32_t y, int32_t sw, int32_t val, int32_t minV, int32_t maxV, const wchar_t* suffix, bool hovered, int32_t id) {
    bool isLight = g_isLightMode;
    RECT rc = { x, y, x + sw, y + 22 };
    AddSetHit(id, 2, rc, minV, maxV);
    int32_t trackY = y + 9;
    FillRoundRectARGB(surf, w, h, x, trackY, x + sw, trackY + 4, 2, isLight ? MakePremulARGB(0x30, 0, 0, 0) : MakePremulARGB(0x38, 255, 255, 255));
    int32_t range = (maxV > minV) ? (maxV - minV) : 1;
    int32_t fillW = ((val - minV) * sw) / range;
    if (fillW < 0) fillW = 0; if (fillW > sw) fillW = sw;
    uint32_t acc = GetAccentARGB(isLight, false);
    FillRoundRectARGB(surf, w, h, x, trackY, x + fillW, trackY + 4, 2, acc);

    int32_t kx = x + fillW;
    FillRoundRectARGB(surf, w, h, kx - 9, y + 2, kx + 9, y + 20, 9, isLight ? MakePremulARGB(0xFF, 255, 255, 255) : MakePremulARGB(0xFF, 68, 70, 78));
    FillRoundRectARGB(surf, w, h, kx - 5, y + 6, kx + 5, y + 16, 5, GetAccentARGB(isLight, hovered));

    wchar_t vbuf[24] = {0}; WAppendInt(vbuf, val); if (suffix) WCat(vbuf, suffix);
    RECT rcV = { x + sw + 12, y - 3, x + sw + 66, y + 25 };
    DrawCardWithContourARGB(surf, w, h, rcV.left, rcV.top, rcV.right, rcV.bottom, 5,
        isLight ? MakePremulARGB(0xCC, 255, 255, 255) : MakePremulARGB(0x10, 255, 255, 255),
        isLight ? MakePremulARGB(0x1E, 0, 0, 0)       : MakePremulARGB(0x22, 255, 255, 255));
    SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, isLight ? RGB(36, 40, 48) : RGB(230, 235, 242));
    DrawCrispTextW(hdc, vbuf, -1, &rcV, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
}

static void DrawWinUI3DropdownBtn(HDC hdc, uint32_t* surf, int32_t w, int32_t h, int32_t x, int32_t y, int32_t bw, int32_t bh,
                                  const wchar_t* valText, bool open, int32_t id, bool accentHighlight = false) {
    bool isLight = g_isLightMode;
    RECT rc = { x, y, x + bw, y + bh };
    AddSetHit(id, 3, rc, 0, 0);
    uint32_t fill = isLight
        ? (open ? MakePremulARGB(0xEC, 255, 255, 255) : ((g_setHoverCtrl == id) ? MakePremulARGB(0xD8, 255, 255, 255) : MakePremulARGB(0xB8, 255, 255, 255)))
        : (open ? MakePremulARGB(0x22, 255, 255, 255) : ((g_setHoverCtrl == id) ? MakePremulARGB(0x1C, 255, 255, 255) : MakePremulARGB(0x12, 255, 255, 255)));
    uint32_t bdr = accentHighlight
        ? GetAccentARGB(isLight, false)
        : (isLight ? MakePremulARGB(0x22, 0, 0, 0) : MakePremulARGB(0x24, 255, 255, 255));
    DrawCardWithContourARGB(surf, w, h, rc.left, rc.top, rc.right, rc.bottom, 6, fill, bdr);
    if (accentHighlight) DrawRoundRectOutlineARGB(surf, w, h, rc.left + 1, rc.top + 1, rc.right - 1, rc.bottom - 1, 5, bdr);
    SelectObject(hdc, g_fontUI); SetTextColor(hdc, isLight ? RGB(24, 28, 36) : RGB(250, 252, 255));
    RECT rcT = { rc.left + 12, rc.top, rc.right - 26, rc.bottom };
    DrawCrispTextW(hdc, valText, -1, &rcT, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);
    SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, isLight ? RGB(92, 98, 110) : RGB(205, 212, 224));
    RECT rcC = { rc.right - 24, rc.top + 1, rc.right - 6, rc.bottom };
    DrawCrispTextW(hdc, L"\xE70D", -1, &rcC, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
}

static const uint8_t kDiscordIcon16[256] = {
      0,   0,   0,   0,   3,   2,   1,   1,   1,   1,   2,   3,   0,   0,   0,   0,
      0,   0,   0,   2,   0,   0,   0,   0,   0,   0,   0,   0,   1,   0,   0,   0,
      0,   0,   1,   0,  59,  36,  13,  18,  18,  13,  36,  59,   0,   1,   0,   0,
      0,   2,   0, 140, 255, 242, 233, 238, 238, 233, 241, 255, 146,   0,   2,   0,
      3,   0,  65, 255, 252, 255, 255, 255, 255, 255, 255, 252, 255,  65,   0,   3,
      3,   0, 180, 253, 251, 250, 250, 254, 254, 250, 250, 251, 253, 180,   0,   3,
      0,  16, 241, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 241,  16,   0,
      0,  65, 255, 253, 248, 113, 136, 254, 254, 136, 113, 248, 253, 255,  65,   0,
      0, 104, 255, 255, 157,   0,   0, 210, 210,   0,   0, 157, 255, 255, 104,   0,
      0, 127, 253, 254, 195,   5,  21, 230, 230,  21,   5, 195, 254, 253, 127,   0,
      0,  95, 255, 248, 255, 209, 220, 254, 254, 220, 209, 255, 248, 255,  95,   0,
      2,  14, 209, 255, 253, 255, 255, 255, 255, 255, 255, 254, 255, 216,  15,   1,
      1,   0,  18, 153, 250, 224,  78, 118, 119,  79, 223, 250, 153,  21,   0,   1,
      0,   1,   0,   0,  40,  36,   0,   0,   0,   0,  36,  40,   0,   0,   1,   0,
      0,   0,   1,   3,   0,   0,   3,   4,   4,   3,   0,   0,   3,   1,   0,   0,
      0,   0,   0,   0,   2,   2,   0,   0,   0,   0,   2,   2,   0,   0,   0,   0,
};
static const uint8_t kYoutubeIcon16[256] = {
      0,   2,   4,   4,   5,   5,   5,   5,   5,   5,   5,   5,   5,   5,   3,   0,
      1,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   2,
      0,  46, 123, 127, 128, 128, 128, 128, 128, 128, 128, 128, 127, 124,  54,   0,
     63, 246, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 253,  81,
    176, 255, 248, 251, 251, 251, 255, 251, 248, 251, 251, 251, 251, 248, 255, 199,
    183, 254, 253, 255, 255, 255, 211, 254, 255, 252, 254, 255, 255, 253, 254, 204,
    181, 255, 253, 255, 252, 255,  77,  56, 195, 255, 255, 255, 255, 253, 255, 202,
    182, 255, 253, 255, 252, 255,  88,   0,   3,  78, 210, 254, 254, 253, 255, 203,
    182, 255, 253, 255, 252, 255,  88,   0,   0,  63, 203, 254, 253, 253, 255, 203,
    181, 255, 253, 255, 252, 255,  77,  51, 187, 255, 255, 255, 255, 253, 255, 202,
    183, 254, 253, 255, 255, 255, 210, 253, 255, 253, 253, 255, 255, 253, 254, 204,
    176, 255, 248, 251, 251, 251, 255, 251, 248, 251, 251, 251, 251, 248, 255, 199,
     63, 246, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 253,  81,
      0,  46, 123, 127, 128, 128, 128, 128, 128, 128, 128, 128, 127, 124,  54,   0,
      1,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   0,   2,
      0,   2,   4,   4,   5,   5,   5,   5,   5,   5,   5,   5,   5,   5,   3,   0,
};

static void BlitAlphaMaskARGB(uint32_t* surf, int32_t w, int32_t h, const uint8_t* mask, int32_t mw, int32_t mh,
                              int32_t dstX, int32_t dstY, uint8_t r, uint8_t g, uint8_t b) {
    for (int32_t y = 0; y < mh; y++) {
        int32_t dy = dstY + y;
        if (dy < 0 || dy >= h) continue;
        uint32_t* row = surf + (SIZE_T)dy * w;
        const uint8_t* mrow = mask + (SIZE_T)y * mw;
        for (int32_t x = 0; x < mw; x++) {
            int32_t dx = dstX + x;
            if (dx < 0 || dx >= w) continue;
            uint8_t a = mrow[x];
            if (a == 0) continue;
            row[dx] = BlendPremulOver(row[dx], MakePremulARGB(a, r, g, b));
        }
    }
}

static uint32_t GetRawAccentARGB(bool hover = false) {
    int32_t r = g_sysAccentR, g = g_sysAccentG, b = g_sysAccentB;
    if (hover) {
        r = r + ((255 - r) * 14) / 100;
        g = g + ((255 - g) * 14) / 100;
        b = b + ((255 - b) * 14) / 100;
        if (r > 255) r = 255;
        if (g > 255) g = 255;
        if (b > 255) b = 255;
    }
    return MakePremulARGB(0xFF, (uint8_t)r, (uint8_t)g, (uint8_t)b);
}

static bool IsRawAccentBright() {
    int32_t lum = ((int32_t)g_sysAccentR * 299 + (int32_t)g_sysAccentG * 587 + (int32_t)g_sysAccentB * 114) / 1000;
    return lum >= 130;
}

static void DrawDarkInkTextOverSurf(HDC hdc, uint32_t* pxBuf, uint32_t* surfBuf, SIZE_T totalPx, HFONT font,
                                    const wchar_t* text, RECT rc, DWORD flags) {
    if (!pxBuf || !text || !text[0]) return;
    memset(pxBuf, 0xFF, totalPx * sizeof(uint32_t));
    SelectObject(hdc, font);
    SetTextColor(hdc, RGB(12, 16, 20));
    DrawTextW(hdc, text, -1, &rc, flags);
    for (SIZE_T i = 0; i < totalPx; i++) {
        uint32_t tp = pxBuf[i] & 0x00FFFFFFU;
        if (tp == 0x00FFFFFFU) continue;
        uint32_t r = (tp >> 16) & 0xFF, g = (tp >> 8) & 0xFF, b = tp & 0xFF;
        uint32_t ink = 255 - ((r + g + b) / 3);
        if (ink == 0) continue;
        surfBuf[i] = BlendPremulOver(surfBuf[i], MakePremulARGB((uint8_t)ink, 12, 16, 20));
    }
}

static const int32_t SET_TITLE_H = 36;
static RECT    g_setRcMinBtn = {0, 0, 0, 0}, g_setRcMaxBtn = {0, 0, 0, 0}, g_setRcCloseBtn = {0, 0, 0, 0};
static int32_t g_setHoverCapBtn = 0;   // 0=none, 1=Min, 2=Max, 3=Close
static int32_t g_setPressedCapBtn = 0; // 0=none, 1=Min, 2=Max, 3=Close
static wchar_t g_setSearchBuf[128] = {0};
static int32_t g_setSearchCaret = 0;
static int32_t g_setSearchAnchor = 0;
static bool    g_setSearchFocus = false;
static bool    g_setSearchDrag = false;
static RECT    g_setSearchTextRc = {0, 0, 0, 0};
static bool    g_setDrawerOpen = false;
static int32_t g_setScrollY = 0;
static int32_t g_setMaxScrollY = 0;
static uint32_t* g_setTopBgSnap = NULL;
static int32_t g_setTopBgSnapCap = 0;
static HFONT   g_fontUIBold = NULL;
static HFONT   g_fontUISmallBold = NULL;

static void EnsureSetBoldFonts() {
    if (!g_fontUIBold)      g_fontUIBold      = CreateFontW(-S(13), 0, 0, 0, 700, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6, 0, L"Segoe UI");
    if (!g_fontUISmallBold) g_fontUISmallBold = CreateFontW(-S(11), 0, 0, 0, 700, 0, 0, 0, DEFAULT_CHARSET, 7, 0, 6, 0, L"Segoe UI");
}

static const wchar_t* kSetPatreonUrl   = L"https://www.patreon.com/WasiXGamer/join";
static const wchar_t* kSetDiscordUrl   = L"https://discord.gg/ZfqnqkNVRT";
static const wchar_t* kSetYouTubeUrl   = L"https://www.youtube.com/@WasiCustomization";
static const wchar_t* kSetReportBugUrl = L"https://github.com/wasixgamer/NoteGlass/issues";

static void OpenExternalUrl(const wchar_t* url) {
    if (!url || !url[0]) return;
    typedef void* (*PFN_ShellExecuteW)(HWND, const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*, int32_t);
    HMODULE hSh = LoadLibraryW(L"shell32.dll");
    if (!hSh) return;
    PFN_ShellExecuteW fn = (PFN_ShellExecuteW)GetProcAddress(hSh, "ShellExecuteW");
    if (fn) fn(NULL, L"open", url, NULL, NULL, 1 /* SW_SHOWNORMAL */);
}

static inline wchar_t SetToLowerW(wchar_t c) {
    return (c >= L'A' && c <= L'Z') ? (wchar_t)(c + 32) : c;
}

// Fuzzy subsequence / substring matcher for a single token. Marks matched character indices in mask[] if provided.
static bool FuzzyMatchToken(const wchar_t* hay, const wchar_t* tok, int32_t tokLen, uint8_t* mask, int32_t maskCap) {
    if (!hay || !tok || tokLen <= 0) return false;
    int32_t hLen = WLen(hay);
    // 1. Prefer contiguous case-insensitive substring match first
    for (int32_t i = 0; i + tokLen <= hLen; i++) {
        int32_t j = 0;
        while (j < tokLen && SetToLowerW(hay[i + j]) == SetToLowerW(tok[j])) j++;
        if (j == tokLen) {
            if (mask) {
                for (int32_t k = 0; k < tokLen && i + k < maskCap; k++) mask[i + k] = 1;
            }
            return true;
        }
    }
    // 2. Fallback: ordered fuzzy subsequence (e.g. "bd" -> "BackDrop" bolds B and d!)
    int32_t pos[64];
    int32_t matched = 0;
    for (int32_t i = 0; i < hLen && matched < tokLen; i++) {
        if (SetToLowerW(hay[i]) == SetToLowerW(tok[matched])) {
            if (matched < 64) pos[matched] = i;
            matched++;
        }
    }
    if (matched == tokLen) {
        if (mask) {
            for (int32_t k = 0; k < tokLen && k < 64; k++) {
                if (pos[k] < maskCap) mask[pos[k]] = 1;
            }
        }
        return true;
    }
    return false;
}

static bool SetSearchMatches(const wchar_t* title, const wchar_t* sub, const wchar_t* section = NULL) {
    if (!g_setSearchBuf[0]) return true;
    const wchar_t* p = g_setSearchBuf;
    bool anyTok = false;
    while (*p) {
        while (*p == L' ' || *p == L'\t') p++;
        if (!*p) break;
        const wchar_t* tokStart = p;
        while (*p && *p != L' ' && *p != L'\t') p++;
        int32_t tokLen = (int32_t)(p - tokStart);
        anyTok = true;
        bool hit = FuzzyMatchToken(title, tokStart, tokLen, NULL, 0) ||
                   FuzzyMatchToken(sub, tokStart, tokLen, NULL, 0) ||
                   (section && FuzzyMatchToken(section, tokStart, tokLen, NULL, 0));
        if (!hit) return false;
    }
    return anyTok;
}

static bool AnyDropdownItemMatches(const wchar_t* const* items, int32_t count, const wchar_t* query) {
    if (!query || !query[0] || !items || count <= 0) return false;
    for (int32_t idx = 0; idx < count; idx++) {
        const wchar_t* item = items[idx];
        if (!item || !item[0]) continue;
        const wchar_t* p = query;
        bool allOk = true, anyTok = false;
        while (*p) {
            while (*p == L' ' || *p == L'\t') p++;
            if (!*p) break;
            const wchar_t* tokStart = p;
            while (*p && *p != L' ' && *p != L'\t') p++;
            int32_t tokLen = (int32_t)(p - tokStart);
            anyTok = true;
            if (!FuzzyMatchToken(item, tokStart, tokLen, NULL, 0)) { allOk = false; break; }
        }
        if (anyTok && allOk) return true;
    }
    return false;
}

static bool AnyFontNameMatches(const wchar_t (*names)[32], int32_t count, const wchar_t* query) {
    if (!query || !query[0] || count <= 0) return false;
    for (int32_t idx = 0; idx < count; idx++) {
        const wchar_t* item = names[idx];
        if (!item[0]) continue;
        const wchar_t* p = query;
        bool allOk = true, anyTok = false;
        while (*p) {
            while (*p == L' ' || *p == L'\t') p++;
            if (!*p) break;
            const wchar_t* tokStart = p;
            while (*p && *p != L' ' && *p != L'\t') p++;
            int32_t tokLen = (int32_t)(p - tokStart);
            anyTok = true;
            if (!FuzzyMatchToken(item, tokStart, tokLen, NULL, 0)) { allOk = false; break; }
        }
        if (anyTok && allOk) return true;
    }
    return false;
}

// Draws text with every fuzzy-matched character rendered in bold + highlighted color!
static void DrawBoldMatchedTextW(HDC hdc, const wchar_t* text, const wchar_t* query, RECT rc,
                                 HFONT fontNorm, HFONT fontBold, COLORREF clrNorm, COLORREF clrBold) {
    if (!text || !text[0]) return;
    if (!query || !query[0]) {
        SelectObject(hdc, fontNorm);
        SetTextColor(hdc, clrNorm);
        DrawCrispTextW(hdc, text, -1, &rc, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | DT_NOPREFIX);
        return;
    }
    int32_t len = WLen(text);
    if (len > 250) len = 250;
    uint8_t mask[256];
    memset(mask, 0, sizeof(mask));
    bool anyMatch = false;
    const wchar_t* p = query;
    while (*p) {
        while (*p == L' ' || *p == L'\t') p++;
        if (!*p) break;
        const wchar_t* tokStart = p;
        while (*p && *p != L' ' && *p != L'\t') p++;
        int32_t tokLen = (int32_t)(p - tokStart);
        if (FuzzyMatchToken(text, tokStart, tokLen, mask, len)) anyMatch = true;
    }
    if (!anyMatch) {
        SelectObject(hdc, fontNorm);
        SetTextColor(hdc, clrNorm);
        DrawCrispTextW(hdc, text, -1, &rc, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | DT_NOPREFIX);
        return;
    }
    int32_t curX = rc.left;
    int32_t i = 0;
    while (i < len && curX < rc.right) {
        uint8_t isB = mask[i];
        int32_t j = i + 1;
        while (j < len && mask[j] == isB) j++;
        HFONT fUse = isB ? fontBold : fontNorm;
        SelectObject(hdc, fUse);
        SetTextColor(hdc, isB ? clrBold : clrNorm);
        SIZE sz = {0, 0};
        GetTextExtentPoint32W(hdc, text + i, j - i, &sz);
        RECT rcRun = { curX, rc.top, rc.right, rc.bottom };
        DrawCrispTextW(hdc, text + i, j - i, &rcRun, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
        curX += sz.cx;
        i = j;
    }
}

static void DrawWinUI3SettingCardToggle(HDC hdc, uint32_t* surf, int32_t w, int32_t h, int32_t x, int32_t y, int32_t cw,
                                        const wchar_t* title, const wchar_t* sub, bool val, int32_t id) {
    bool isLight = g_isLightMode;
    EnsureSetBoldFonts();
    uint32_t cardBorder = isLight ? MakePremulARGB(0x18, 0, 0, 0) : MakePremulARGB(0x1C, 255, 255, 255);
    DrawCardWithContourARGB(surf, w, h, x, y, x + cw, y + 54, 8, isLight ? MakePremulARGB(0xE8, 255, 255, 255) : MakePremulARGB(0x10, 255, 255, 255), cardBorder);
    COLORREF clrT = isLight ? RGB(24, 28, 36) : RGB(248, 250, 255);
    COLORREF clrS = isLight ? RGB(96, 102, 114) : RGB(165, 172, 185);
    RECT rcT = { x + 16, y + 8, x + cw - 80, y + 30 };
    DrawBoldMatchedTextW(hdc, title, g_setSearchBuf, rcT, g_setSearchBuf[0] ? g_fontUI : g_fontUISemi, g_fontUIBold, clrT, clrT);
    RECT rcS = { x + 16, y + 28, x + cw - 80, y + 48 };
    DrawBoldMatchedTextW(hdc, sub, g_setSearchBuf, rcS, g_fontUISmall, g_fontUISmallBold, clrS, clrT);
    DrawWinUI3Toggle(hdc, surf, w, h, x + cw - 60, y + 16, val, g_setHoverCtrl == id, id);
}

// Search bar editing helpers (full selection, caret, clipboard, word delete)
static void SetSearchDeleteSelection() {
    int32_t len = WLen(g_setSearchBuf);
    if (g_setSearchCaret > len) g_setSearchCaret = len;
    if (g_setSearchAnchor > len) g_setSearchAnchor = len;
    int32_t s0 = g_setSearchCaret < g_setSearchAnchor ? g_setSearchCaret : g_setSearchAnchor;
    int32_t s1 = g_setSearchCaret > g_setSearchAnchor ? g_setSearchCaret : g_setSearchAnchor;
    if (s0 == s1) return;
    for (int32_t i = s0; i <= len - (s1 - s0); i++) {
        g_setSearchBuf[i] = g_setSearchBuf[i + (s1 - s0)];
    }
    g_setSearchCaret = s0;
    g_setSearchAnchor = s0;
}

static void SetSearchInsertText(const wchar_t* txt) {
    if (!txt || !txt[0]) return;
    SetSearchDeleteSelection();
    int32_t len = WLen(g_setSearchBuf);
    for (int32_t k = 0; txt[k]; k++) {
        wchar_t ch = txt[k];
        if (ch < 32) continue;
        if (len >= 120) break;
        for (int32_t i = len; i >= g_setSearchCaret; i--) g_setSearchBuf[i + 1] = g_setSearchBuf[i];
        g_setSearchBuf[g_setSearchCaret] = ch;
        g_setSearchCaret++;
        len++;
    }
    g_setSearchAnchor = g_setSearchCaret;
    g_setScrollY = 0;
}

static int32_t SetSearchCharAtX(HWND hwnd, int32_t mx) {
    int32_t len = WLen(g_setSearchBuf);
    if (len == 0) return 0;
    int32_t relX = mx - g_setSearchTextRc.left;
    if (relX <= 0) return 0;
    HDC hdc = GetDC(hwnd);
    if (!hdc) return len;
    HGDIOBJ oldF = SelectObject(hdc, g_fontUI);
    int32_t best = len;
    for (int32_t i = 1; i <= len; i++) {
        SIZE s0 = {0, 0}, s1 = {0, 0};
        GetTextExtentPoint32W(hdc, g_setSearchBuf, i - 1, &s0);
        GetTextExtentPoint32W(hdc, g_setSearchBuf, i, &s1);
        int32_t mid = (s0.cx + s1.cx) / 2;
        if (relX < mid) { best = i - 1; break; }
    }
    SelectObject(hdc, oldF);
    ReleaseDC(hwnd, hdc);
    return best;
}

static void SetSearchCopyToClipboard(HWND hwnd) {
    int32_t s0 = g_setSearchCaret < g_setSearchAnchor ? g_setSearchCaret : g_setSearchAnchor;
    int32_t s1 = g_setSearchCaret > g_setSearchAnchor ? g_setSearchCaret : g_setSearchAnchor;
    if (s1 <= s0) return;
    int32_t n = s1 - s0;
    if (!OpenClipboard(hwnd)) return;
    EmptyClipboard();
    HGLOBAL hg = GlobalAlloc(0x0002 /* GMEM_MOVEABLE */, (SIZE_T)(n + 1) * sizeof(wchar_t));
    if (hg) {
        wchar_t* dst = (wchar_t*)GlobalLock(hg);
        if (dst) {
            memcpy(dst, g_setSearchBuf + s0, (SIZE_T)n * sizeof(wchar_t));
            dst[n] = 0;
            GlobalUnlock(hg);
            SetClipboardData(13 /* CF_UNICODETEXT */, hg);
        }
    }
    CloseClipboard();
}

static void SetSearchPasteFromClipboard(HWND hwnd) {
    if (!OpenClipboard(hwnd)) return;
    HANDLE hData = GetClipboardData(13 /* CF_UNICODETEXT */);
    if (hData) {
        const wchar_t* p = (const wchar_t*)GlobalLock(hData);
        if (p) {
            SetSearchInsertText(p);
            GlobalUnlock(hData);
        }
    }
    CloseClipboard();
}

static void ResetAllSettingsToDefaults() {
    g_themeMode = 0;
    g_backdropMode = 2; // Acrylic default
    g_useCustomGradient = false;
    g_gradTopR = 20; g_gradTopG = 52; g_gradTopB = 82;
    g_gradBotR = 14; g_gradBotG = 28; g_gradBotB = 46;
    g_gradAngleDeg = 135;
    g_gradIntensityPct = 74;
    g_acrylicLightA = 0x4E; g_acrylicLightR = 255; g_acrylicLightG = 255; g_acrylicLightB = 255;
    g_acrylicDarkA = 0x81; g_acrylicDarkR = 0; g_acrylicDarkG = 0; g_acrylicDarkB = 0;
    g_blurA = 0x99; g_blurR = 20; g_blurG = 24; g_blurB = 34;
    WCopyN(g_codeFontName, L"Segoe UI", 60);
    WCopyN(g_mdFontName, L"Segoe UI", 60);
    g_codeFontSize = 15;
    g_baseLineH = 24;
    g_uiZoomPct = 100;
    g_autoMdLists = true; g_autoYamlLists = true; g_autoCppIndent = true;
    g_gridWrap = true; g_warnUnsavedClose = true;
    g_isLightMode = DetectWindowsLightMode();
    SyncMainWindowFromSettings(true, true, true);
}

static void DrawSettingsSidebarContent(HDC hdc, uint32_t* surf, int32_t w, int32_t h, int32_t navW, int32_t topOff,
                                       bool isLight, uint32_t divClr, uint32_t navActBg, uint32_t navHovBg,
                                       uint32_t accentARGB, COLORREF txtPri,
                                       RECT* outPatreonRc, bool* outDrawDarkPatreon, bool* outDrawWhitePatreon) {
    static const wchar_t* navLabels[5] = { L"Appearance", L"Title Bar", L"Editor", L"Typing", L"About" };
    static const wchar_t* navIcons[5]  = { L"\xE790", L"\xE737", L"\xE8D2", L"\xE70F", L"\xE946" };

    for (int32_t i = 0; i < 5; i++) {
        int32_t ny = topOff + 14 + i * 44;
        RECT rcNav = { 12, ny, navW - 12, ny + 38 };
        AddSetHit(10 + i, 3, rcNav, 0, 0);
        bool isAct = (i == g_setNavIdx && !g_setSearchBuf[0]);
        if (isAct) FillRoundRectARGB(surf, w, h, rcNav.left, rcNav.top, rcNav.right, rcNav.bottom, 6, navActBg);
        else if (g_setHoverNav == i) FillRoundRectARGB(surf, w, h, rcNav.left, rcNav.top, rcNav.right, rcNav.bottom, 6, navHovBg);
        SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, txtPri);
        RECT rcNI = { rcNav.left + 12, rcNav.top, rcNav.left + 34, rcNav.bottom };
        DrawCrispTextW(hdc, navIcons[i], -1, &rcNI, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        SelectObject(hdc, isAct ? g_fontUISemi : g_fontUI);
        SetTextColor(hdc, txtPri);
        RECT rcNT = { rcNav.left + 40, rcNav.top, rcNav.right - 8, rcNav.bottom };
        DrawCrispTextW(hdc, navLabels[i], -1, &rcNT, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
    }

    // Animated WinUI 3 Navigation Pill (far left edge of sidebar)
    if (!g_setSearchBuf[0]) {
        FillRoundRectARGB(surf, w, h, 4, g_setPillCurY, 8, g_setPillCurY + 18, 2, accentARGB);
    }

    // Sidebar Footer (Reset config, Support on Patreon, Discord, YouTube, Report a Bug)
    int32_t fx = 12, fw = navW - 24;
    int32_t fy = h - 180;
    if (fy > topOff + 245) {
        FillRectARGB(surf, w, h, fx, fy - 12, fx + fw, fy - 11, divClr);
        uint32_t footBtnBg  = isLight ? MakePremulARGB(0x10, 0, 0, 0) : MakePremulARGB(0x12, 255, 255, 255);
        uint32_t footBtnHov = isLight ? MakePremulARGB(0x1C, 0, 0, 0) : MakePremulARGB(0x1E, 255, 255, 255);
        uint32_t footBtnBdr = isLight ? MakePremulARGB(0x1A, 0, 0, 0) : MakePremulARGB(0x1C, 255, 255, 255);

        // Reset config...
        RECT rcRst = { fx, fy, fx + fw, fy + 34 };
        AddSetHit(900, 1, rcRst, 0, 0);
        if (g_setHoverCtrl == 900) FillRoundRectARGB(surf, w, h, rcRst.left, rcRst.top, rcRst.right, rcRst.bottom, 6, navHovBg);
        SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, txtPri);
        RECT rcRstIc = { fx + 10, fy, fx + 30, fy + 34 };
        DrawCrispTextW(hdc, L"\xE777", -1, &rcRstIc, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, txtPri);
        RECT rcRstTx = { fx + 36, fy, fx + fw - 8, fy + 34 };
        DrawCrispTextW(hdc, L"Reset config...", -1, &rcRstTx, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        fy += 40;

        // Support on Patreon (uses TRUE Windows system accent color + dynamic high-contrast dark/white text!)
        RECT rcPat = { fx, fy, fx + fw, fy + 34 };
        AddSetHit(901, 1, rcPat, 0, 0);
        uint32_t patBg = GetRawAccentARGB(g_setHoverCtrl == 901);
        FillRoundRectARGB(surf, w, h, rcPat.left, rcPat.top, rcPat.right, rcPat.bottom, 6, patBg);
        if (outPatreonRc) *outPatreonRc = rcPat;
        if (IsRawAccentBright()) {
            if (outDrawDarkPatreon) *outDrawDarkPatreon = true;
        } else {
            if (outDrawWhitePatreon) *outDrawWhitePatreon = true;
        }
        fy += 42;

        // Discord & YouTube side-by-side with accurate hand-drawn 16x16 anti-aliased glyphs
        int32_t halfW = (fw - 6) / 2;
        RECT rcDisc = { fx, fy, fx + halfW, fy + 34 };
        RECT rcYt   = { fx + halfW + 6, fy, fx + fw, fy + 34 };
        AddSetHit(902, 1, rcDisc, 0, 0);
        AddSetHit(903, 1, rcYt, 0, 0);
        DrawCardWithContourARGB(surf, w, h, rcDisc.left, rcDisc.top, rcDisc.right, rcDisc.bottom, 6, (g_setHoverCtrl == 902) ? footBtnHov : footBtnBg, footBtnBdr);
        DrawCardWithContourARGB(surf, w, h, rcYt.left, rcYt.top, rcYt.right, rcYt.bottom, 6, (g_setHoverCtrl == 903) ? footBtnHov : footBtnBg, footBtnBdr);

        uint8_t icR = isLight ? 24 : 248, icG = isLight ? 28 : 250, icB = isLight ? 36 : 255;
        BlitAlphaMaskARGB(surf, w, h, kDiscordIcon16, 16, 16, rcDisc.left + 12, fy + 9, icR, icG, icB);
        SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, txtPri);
        RECT rcDiscTx = { rcDisc.left + 32, fy, rcDisc.right - 6, fy + 34 };
        DrawCrispTextW(hdc, L"Discord", -1, &rcDiscTx, DT_LEFT | DT_VCENTER | DT_SINGLELINE);

        BlitAlphaMaskARGB(surf, w, h, kYoutubeIcon16, 16, 16, rcYt.left + 10, fy + 9, icR, icG, icB);
        SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, txtPri);
        RECT rcYtTx = { rcYt.left + 30, fy, rcYt.right - 6, fy + 34 };
        DrawCrispTextW(hdc, L"YouTube", -1, &rcYtTx, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        fy += 42;

        // Report a Bug (icon + text centered together)
        RECT rcBug = { fx, fy, fx + fw, fy + 34 };
        AddSetHit(904, 1, rcBug, 0, 0);
        DrawCardWithContourARGB(surf, w, h, rcBug.left, rcBug.top, rcBug.right, rcBug.bottom, 6, (g_setHoverCtrl == 904) ? footBtnHov : footBtnBg, footBtnBdr);
        int32_t bugCenter = fx + fw / 2;
        SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, txtPri);
        RECT rcBugIc = { bugCenter - 52, fy, bugCenter - 32, fy + 34 };
        DrawCrispTextW(hdc, L"\xE7BA", -1, &rcBugIc, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, txtPri);
        RECT rcBugTx = { bugCenter - 30, fy, bugCenter + 62, fy + 34 };
        DrawCrispTextW(hdc, L"Report a Bug", -1, &rcBugTx, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
    }
}

static void PaintSettingsWindow(HWND hwnd, HDC hdcScreen) {
    RECT rc; GetClientRect(hwnd, &rc);
    int32_t w = rc.right - rc.left, h = rc.bottom - rc.top;
    if (w <= 0 || h <= 0) return;

    EnsureSetBoldFonts();
    bool isLight = IsLightThemeActive();
    bool narrow = (w < 660);
    if (!narrow) g_setDrawerOpen = false;

    SIZE_T total = (SIZE_T)w * (SIZE_T)h;
    if ((int32_t)total > g_setSurfCap) { g_setSurfCap = (int32_t)total + 32768; g_setSurfBuf = (uint32_t*)realloc(g_setSurfBuf, (SIZE_T)g_setSurfCap * sizeof(uint32_t)); }
    if (g_useCustomGradient) {
        static const int32_t COS16[16] = { 1000, 924, 707, 383, 0, -383, -707, -924, -1000, -924, -707, -383, 0, 383, 707, 924 };
        static const int32_t SIN16[16] = { 0, 383, 707, 924, 1000, 924, 707, 383, 0, -383, -707, -924, -1000, -924, -707, -383 };
        int32_t ang = ((g_gradAngleDeg % 360) + 360) % 360;
        int32_t seg = (ang * 16) / 360; if (seg > 15) seg = 15;
        int32_t segN = (seg + 1) & 15;
        int32_t frac = (ang * 16) % 360;
        int32_t dx = COS16[seg] + ((COS16[segN] - COS16[seg]) * frac) / 360;
        int32_t dy = SIN16[seg] + ((SIN16[segN] - SIN16[seg]) * frac) / 360;
        int32_t p0 = 0, p1 = w * dx, p2 = h * dy, p3 = w * dx + h * dy;
        int32_t minP = p0; if (p1 < minP) minP = p1; if (p2 < minP) minP = p2; if (p3 < minP) minP = p3;
        int32_t maxP = p0; if (p1 > maxP) maxP = p1; if (p2 > maxP) maxP = p2; if (p3 > maxP) maxP = p3;
        int32_t span = (maxP > minP) ? (maxP - minP) : 1;
        uint8_t gtR, gtG, gtB, gbR, gbG, gbB;
        AdaptGradientColorForTheme(g_gradTopR, g_gradTopG, g_gradTopB, isLight, &gtR, &gtG, &gtB);
        AdaptGradientColorForTheme(g_gradBotR, g_gradBotG, g_gradBotB, isLight, &gbR, &gbG, &gbB);
        int32_t dR = (int32_t)gbR - (int32_t)gtR;
        int32_t dG = (int32_t)gbG - (int32_t)gtG;
        int32_t dB = (int32_t)gbB - (int32_t)gtB;
        for (int32_t gy = 0; gy < h; gy++) {
            uint32_t* row = g_setSurfBuf + (SIZE_T)gy * w;
            int32_t baseP = gy * dy - minP;
            for (int32_t gx = 0; gx < w; gx++) {
                int32_t t = (int32_t)(((int64_t)(baseP + gx * dx) * 255) / span);
                if (t < 0) t = 0;
                if (t > 255) t = 255;
                uint8_t cr = (uint8_t)(gtR + (dR * t) / 255);
                uint8_t cg = (uint8_t)(gtG + (dG * t) / 255);
                uint8_t cb = (uint8_t)(gtB + (dB * t) / 255);
                row[gx] = 0xFF000000U | ((uint32_t)cr << 16) | ((uint32_t)cg << 8) | cb;
            }
        }
    } else {
        uint32_t shellTint = isLight ? MakePremulARGB(0xE8, 243, 244, 247) : MakePremulARGB(0xDC, 26, 30, 35);
        for (SIZE_T i = 0; i < total; i++) g_setSurfBuf[i] = shellTint;
    }
    g_setNumHits = 0;

    int32_t topOff = SET_TITLE_H;
    int32_t contentTop = topOff + 56;
    if (contentTop > h) contentTop = h;
    int32_t snapPixels = w * contentTop;
    if (snapPixels > g_setTopBgSnapCap) {
        g_setTopBgSnapCap = snapPixels + 4096;
        g_setTopBgSnap = (uint32_t*)realloc(g_setTopBgSnap, (SIZE_T)g_setTopBgSnapCap * sizeof(uint32_t));
    }
    if (g_setTopBgSnap && snapPixels > 0) {
        memcpy(g_setTopBgSnap, g_setSurfBuf, (SIZE_T)snapPixels * sizeof(uint32_t));
    }

    if (!g_setMemDC || g_setMemW != w || g_setMemH != h) {
        if (g_setMemBmp) { DeleteObject(g_setMemBmp); g_setMemBmp = NULL; }
        if (g_setMemDC)  { DeleteDC(g_setMemDC); g_setMemDC = NULL; }
        g_setMemDC = CreateCompatibleDC(hdcScreen);
        BITMAPINFOHEADER bmi; memset(&bmi, 0, sizeof(bmi));
        bmi.biSize = sizeof(BITMAPINFOHEADER); bmi.biWidth = w; bmi.biHeight = -h; bmi.biPlanes = 1; bmi.biBitCount = 32;
        g_setMemBmp = CreateDIBSection(hdcScreen, &bmi, 0, (void**)&g_setMemPixels, NULL, 0);
        SelectObject(g_setMemDC, g_setMemBmp);
        g_setMemW = w; g_setMemH = h;
    }
    HDC hdc = g_setMemDC;
    uint32_t* pxBuf = g_setMemPixels;
    ClearTextCanvas(pxBuf, total, isLight);
    SetBkMode(hdc, TRANSPARENT);

    uint32_t cardFill   = isLight ? MakePremulARGB(0xE8, 255, 255, 255) : MakePremulARGB(0x10, 255, 255, 255);
    uint32_t cardBorder = isLight ? MakePremulARGB(0x18, 0, 0, 0)       : MakePremulARGB(0x1C, 255, 255, 255);
    uint32_t divClr     = isLight ? MakePremulARGB(0x18, 0, 0, 0)       : MakePremulARGB(0x1C, 255, 255, 255);
    uint32_t navActBg   = isLight ? MakePremulARGB(0x12, 0, 0, 0)       : MakePremulARGB(0x14, 255, 255, 255);
    uint32_t navHovBg   = isLight ? MakePremulARGB(0x0A, 0, 0, 0)       : MakePremulARGB(0x0D, 255, 255, 255);
    uint32_t accentARGB = GetAccentARGB(isLight);
    COLORREF accentRGB  = GetAccentRGB(isLight);
    COLORREF txtPri     = isLight ? RGB(24, 28, 36)                     : RGB(250, 252, 255);
    COLORREF txtSec     = isLight ? RGB(92, 98, 110)                    : RGB(165, 172, 185);

    int32_t navW = narrow ? 0 : 220;
    int32_t cx = narrow ? 20 : (navW + 28);
    int32_t cw = w - cx - (narrow ? 20 : 28);
    if (cw < 240) cw = 240;

    static const wchar_t* navLabels[5] = { L"Appearance", L"Title Bar", L"Editor", L"Typing", L"About" };
    bool isSearching = (g_setSearchBuf[0] != 0);
    if (isSearching && g_numAllFonts <= 0) EnsureAllSystemFontsLoaded(hwnd);

    bool dropMatchBackdrop = isSearching && AnyDropdownItemMatches(BACKDROP_LABELS, 4, g_setSearchBuf);
    bool dropMatchFont     = isSearching && AnyFontNameMatches(g_allFontNames, g_numAllFonts, g_setSearchBuf);

    // 1. Scrollable Right Content Area (clipped strictly to [contentTop..h])
    RECT rcSelThemeBtn = {0, 0, 0, 0};
    bool drawDarkThemeSel = false, drawWhiteThemeSel = false;
    int32_t savedDc = SaveDC(hdc);
    IntersectClipRect(hdc, narrow ? 0 : (navW + 1), contentTop, w, h);

    int32_t yStart = contentTop + 4 - g_setScrollY;
    int32_t y = yStart;
    int32_t hitCountBeforeContent = g_setNumHits;

    SelectObject(hdc, g_fontMdH2); SetTextColor(hdc, txtPri);
    RECT rcPageTitle = { cx, y, cx + cw, y + 34 };
    DrawCrispTextW(hdc, isSearching ? L"Search Results" : navLabels[g_setNavIdx], -1, &rcPageTitle, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
    y += 44;

    auto drawSectionBadge = [&](const wchar_t* pageName) {
        if (!isSearching) return;
        SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, accentRGB);
        RECT rcB = { cx + 2, y, cx + cw, y + 20 };
        DrawCrispTextW(hdc, pageName, -1, &rcB, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        y += 24;
    };

    auto drawThemeCard = [&]() {
        DrawCardWithContourARGB(g_setSurfBuf, w, h, cx, y, cx + cw, y + 54, 8, cardFill, cardBorder);
        RECT rcTh1 = { cx + 16, y + 8, cx + cw - 270, y + 30 };
        DrawBoldMatchedTextW(hdc, L"App Theme", g_setSearchBuf, rcTh1, isSearching ? g_fontUI : g_fontUISemi, g_fontUIBold, txtPri, txtPri);
        RECT rcTh2 = { cx + 16, y + 28, cx + cw - 270, y + 48 };
        DrawBoldMatchedTextW(hdc, L"Choose Light, Dark, or follow Windows", g_setSearchBuf, rcTh2, g_fontUISmall, g_fontUISmallBold, txtSec, txtPri);
        int32_t segWs[3] = { 112, 66, 66 };
        int32_t totalSegW = 112 + 66 + 66 + 8;
        int32_t segX = cx + cw - totalSegW - 10;
        if (segX < cx + 12) segX = cx + 12;
        int32_t segY = y + 11, segH = 32;
        for (int32_t ti = 0; ti < 3; ti++) {
            int32_t bid = 101 + ti;
            RECT rcSeg = { segX, segY, segX + segWs[ti], segY + segH };
            AddSetHit(bid, 3, rcSeg, 0, 0);
            bool sel = (g_themeMode == ti);
            bool hov = (g_setHoverCtrl == bid);
            uint32_t bg = sel
                ? GetRawAccentARGB(hov)
                : (isLight ? (hov ? MakePremulARGB(0xD8, 255, 255, 255) : MakePremulARGB(0xA8, 255, 255, 255))
                           : (hov ? MakePremulARGB(0x22, 255, 255, 255) : MakePremulARGB(0x14, 255, 255, 255)));
            FillRoundRectARGB(g_setSurfBuf, w, h, rcSeg.left, rcSeg.top, rcSeg.right, rcSeg.bottom, 5, bg);
            if (sel) {
                if (rcSeg.bottom > contentTop && rcSeg.top < h) {
                    rcSelThemeBtn = rcSeg;
                    if (IsRawAccentBright()) drawDarkThemeSel = true;
                    else drawWhiteThemeSel = true;
                }
            } else {
                SelectObject(hdc, g_fontUI);
                SetTextColor(hdc, txtPri);
                DrawCrispTextW(hdc, THEME_MODE_LABELS[ti], -1, &rcSeg, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            }
            segX += segWs[ti] + 4;
        }
        y += 62;
    };

    auto drawBackdropCard = [&]() {
        DrawCardWithContourARGB(g_setSurfBuf, w, h, cx, y, cx + cw, y + 54, 8, cardFill, cardBorder);
        RECT rcB1 = { cx + 16, y + 8, cx + cw - 210, y + 30 };
        DrawBoldMatchedTextW(hdc, L"Backdrop", g_setSearchBuf, rcB1, isSearching ? g_fontUI : g_fontUISemi, g_fontUIBold, txtPri, txtPri);
        RECT rcB2 = { cx + 16, y + 28, cx + cw - 210, y + 48 };
        DrawBoldMatchedTextW(hdc, L"Window glass & blur effect", g_setSearchBuf, rcB2, g_fontUISmall, g_fontUISmallBold, txtSec, txtPri);
        DrawWinUI3DropdownBtn(hdc, g_setSurfBuf, w, h, cx + cw - 196, y + 11, 180, 32, BACKDROP_LABELS[g_backdropMode], g_setDropType == 1, 100, dropMatchBackdrop);
        y += 62;
    };

    auto drawBlurTintCard = [&]() {
        DrawCardWithContourARGB(g_setSurfBuf, w, h, cx, y, cx + cw, y + 50, 8, cardFill, cardBorder);
        RECT rcT1 = { cx + 16, y + 6, cx + cw - 190, y + 27 };
        DrawBoldMatchedTextW(hdc, L"Blur Tint", g_setSearchBuf, rcT1, isSearching ? g_fontUI : g_fontUISemi, g_fontUIBold, txtPri, txtPri);
        RECT rcT2 = { cx + 16, y + 25, cx + cw - 190, y + 44 };
        DrawBoldMatchedTextW(hdc, L"Tint & opacity for AccentBlurBehind", g_setSearchBuf, rcT2, g_fontUISmall, g_fontUISmallBold, txtSec, txtPri);
        DrawColorBoxWithHex(hdc, g_setSurfBuf, w, h, cx + cw - 170, y + 9, g_blurA, g_blurR, g_blurG, g_blurB, true, 110, 111, 1);
        y += 56;
    };

    auto drawAcrylicTints = [&](bool wantLight, bool wantDark) {
        if (wantLight) {
            DrawCardWithContourARGB(g_setSurfBuf, w, h, cx, y, cx + cw, y + 50, 8, cardFill, cardBorder);
            RECT rcAL1 = { cx + 16, y + 6, cx + cw - 190, y + 27 };
            DrawBoldMatchedTextW(hdc, L"Acrylic Light Tint", g_setSearchBuf, rcAL1, isSearching ? g_fontUI : g_fontUISemi, g_fontUIBold, txtPri, txtPri);
            RECT rcAL2 = { cx + 16, y + 25, cx + cw - 190, y + 44 };
            DrawBoldMatchedTextW(hdc, L"Tint & opacity for Acrylic in Light Mode", g_setSearchBuf, rcAL2, g_fontUISmall, g_fontUISmallBold, txtSec, txtPri);
            DrawColorBoxWithHex(hdc, g_setSurfBuf, w, h, cx + cw - 170, y + 9, g_acrylicLightA, g_acrylicLightR, g_acrylicLightG, g_acrylicLightB, true, 112, 113, 4);
            y += 56;
        }
        if (wantDark) {
            DrawCardWithContourARGB(g_setSurfBuf, w, h, cx, y, cx + cw, y + 50, 8, cardFill, cardBorder);
            RECT rcAD1 = { cx + 16, y + 6, cx + cw - 190, y + 27 };
            DrawBoldMatchedTextW(hdc, L"Acrylic Dark Tint", g_setSearchBuf, rcAD1, isSearching ? g_fontUI : g_fontUISemi, g_fontUIBold, txtPri, txtPri);
            RECT rcAD2 = { cx + 16, y + 25, cx + cw - 190, y + 44 };
            DrawBoldMatchedTextW(hdc, L"Tint & opacity for Acrylic in Dark Mode", g_setSearchBuf, rcAD2, g_fontUISmall, g_fontUISmallBold, txtSec, txtPri);
            DrawColorBoxWithHex(hdc, g_setSurfBuf, w, h, cx + cw - 170, y + 9, g_acrylicDarkA, g_acrylicDarkR, g_acrylicDarkG, g_acrylicDarkB, true, 114, 115, 5);
            y += 56;
        }
    };

    auto drawGradCard = [&]() {
        bool hlGrad = (g_highlightGradCardTick != 0 && (GetTickCount64() - g_highlightGradCardTick) < 3500);
        uint32_t gradCardBorder = hlGrad ? accentARGB : cardBorder;
        uint32_t gradCardFill   = hlGrad ? BlendPremulOver(cardFill, GetAccentTintARGB(isLight ? 0x16 : 0x24, isLight)) : cardFill;
        DrawCardWithContourARGB(g_setSurfBuf, w, h, cx, y, cx + cw, y + 204, 8, gradCardFill, gradCardBorder);
        if (hlGrad) DrawRoundRectOutlineARGB(g_setSurfBuf, w, h, cx + 1, y + 1, cx + cw - 1, y + 203, 7, accentARGB);
        RECT rcG1 = { cx + 16, y + 10, cx + cw - 16, y + 30 };
        DrawBoldMatchedTextW(hdc, L"Gradient Colors", g_setSearchBuf, rcG1, isSearching ? g_fontUI : g_fontUISemi, g_fontUIBold, txtPri, txtPri);

        uint8_t pTopR, pTopG, pTopB, pBotR, pBotG, pBotB;
        AdaptGradientColorForTheme(g_gradTopR, g_gradTopG, g_gradTopB, isLight, &pTopR, &pTopG, &pTopB);
        AdaptGradientColorForTheme(g_gradBotR, g_gradBotG, g_gradBotB, isLight, &pBotR, &pBotG, &pBotB);
        RECT rcStrip = { cx + 16, y + 36, cx + cw - 16, y + 60 };
        for (int32_t py = rcStrip.top; py < rcStrip.bottom; py++) {
            if (py < contentTop || py >= h) continue;
            uint32_t* row = g_setSurfBuf + (SIZE_T)py * w;
            for (int32_t px = rcStrip.left; px < rcStrip.right; px++) {
                if (px < 0 || px >= w) continue;
                int32_t t = ((px - rcStrip.left) * 255) / (rcStrip.right - rcStrip.left > 1 ? rcStrip.right - rcStrip.left - 1 : 1);
                uint8_t cr = (uint8_t)(pTopR + (((int32_t)pBotR - (int32_t)pTopR) * t) / 255);
                uint8_t cg = (uint8_t)(pTopG + (((int32_t)pBotG - (int32_t)pTopG) * t) / 255);
                uint8_t cb = (uint8_t)(pTopB + (((int32_t)pBotB - (int32_t)pTopB) * t) / 255);
                row[px] = 0xFF000000U | ((uint32_t)cr << 16) | ((uint32_t)cg << 8) | cb;
            }
        }
        if (rcStrip.top >= contentTop && rcStrip.top < h) FillRectARGB(g_setSurfBuf, w, h, rcStrip.left, rcStrip.top, rcStrip.right, rcStrip.top + 1, divClr);
        if (rcStrip.bottom - 1 >= contentTop && rcStrip.bottom <= h) FillRectARGB(g_setSurfBuf, w, h, rcStrip.left, rcStrip.bottom - 1, rcStrip.right, rcStrip.bottom, divClr);

        SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, txtSec);
        RECT rcStartL = { cx + 16, y + 70, cx + 62, y + 102 }; DrawCrispTextW(hdc, L"Start", -1, &rcStartL, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        DrawColorBoxWithHex(hdc, g_setSurfBuf, w, h, cx + 62, y + 70, 255, g_gradTopR, g_gradTopG, g_gradTopB, false, 140, 141, 2);

        int32_t endBoxX = cx + cw - 170;
        if (endBoxX < cx + 240) endBoxX = cx + 240;
        RECT rcEndL = { endBoxX - 36, y + 70, endBoxX - 4, y + 102 }; DrawCrispTextW(hdc, L"End", -1, &rcEndL, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        DrawColorBoxWithHex(hdc, g_setSurfBuf, w, h, endBoxX, y + 70, 255, g_gradBotR, g_gradBotG, g_gradBotB, false, 142, 143, 3);

        int32_t slW = cw - 208; if (slW < 90) slW = 90;
        RECT rcDirL = { cx + 16, y + 122, cx + 130, y + 144 };
        DrawBoldMatchedTextW(hdc, L"Direction", g_setSearchBuf, rcDirL, g_fontUI, g_fontUIBold, txtPri, txtPri);
        DrawWinUI3Slider(hdc, g_setSurfBuf, w, h, cx + 132, y + 122, slW, g_gradAngleDeg, 0, 360, L"\x00B0", g_setHoverCtrl == 145, 145);
        RECT rcIntL = { cx + 16, y + 160, cx + 130, y + 182 };
        DrawBoldMatchedTextW(hdc, L"Color Intensity", g_setSearchBuf, rcIntL, g_fontUI, g_fontUIBold, txtPri, txtPri);
        DrawWinUI3Slider(hdc, g_setSurfBuf, w, h, cx + 132, y + 160, slW, g_gradIntensityPct, 0, 100, L"%", g_setHoverCtrl == 146, 146);
        y += 212;
    };

    auto drawFontCard = [&]() {
        DrawCardWithContourARGB(g_setSurfBuf, w, h, cx, y, cx + cw, y + 54, 8, cardFill, cardBorder);
        RECT rcCF = { cx + 16, y, cx + cw - 230, y + 54 };
        DrawBoldMatchedTextW(hdc, L"Font", g_setSearchBuf, rcCF, isSearching ? g_fontUI : g_fontUISemi, g_fontUIBold, txtPri, txtPri);
        DrawWinUI3DropdownBtn(hdc, g_setSurfBuf, w, h, cx + cw - 216, y + 11, 200, 32, g_codeFontName, g_setDropType == 2, 300, dropMatchFont);
        y += 62;
    };

    auto drawEditorSlidersCard = [&]() {
        DrawCardWithContourARGB(g_setSurfBuf, w, h, cx, y, cx + cw, y + 170, 8, cardFill, cardBorder);
        int32_t slW = cw - 220; if (slW < 90) slW = 90;
        RECT rcS1 = { cx + 16, y + 20, cx + 140, y + 42 };
        DrawBoldMatchedTextW(hdc, L"Font Size", g_setSearchBuf, rcS1, g_fontUI, g_fontUIBold, txtPri, txtPri);
        DrawWinUI3Slider(hdc, g_setSurfBuf, w, h, cx + 146, y + 20, slW, g_codeFontSize, 11, 24, L" px", g_setHoverCtrl == 320, 320);

        RECT rcS2 = { cx + 16, y + 72, cx + 140, y + 94 };
        DrawBoldMatchedTextW(hdc, L"Line Spacing", g_setSearchBuf, rcS2, g_fontUI, g_fontUIBold, txtPri, txtPri);
        DrawWinUI3Slider(hdc, g_setSurfBuf, w, h, cx + 146, y + 72, slW, g_baseLineH, 18, 36, L" px", g_setHoverCtrl == 321, 321);

        RECT rcS3 = { cx + 16, y + 124, cx + 140, y + 146 };
        DrawBoldMatchedTextW(hdc, L"Zoom", g_setSearchBuf, rcS3, g_fontUI, g_fontUIBold, txtPri, txtPri);
        DrawWinUI3Slider(hdc, g_setSurfBuf, w, h, cx + 146, y + 124, slW, g_uiZoomPct, 50, 250, L"%", g_setHoverCtrl == 322, 322);
        y += 178;
    };

    struct TogDef { const wchar_t* title; const wchar_t* sub; bool val; int32_t id; };
    TogDef titleTogs[9] = {
        { L"Heading Menu",   L"Show Markdown heading picker in title bar", g_showHeadingBtn,   204 },
        { L"Format Icons",   L"Show bold, italic, and code buttons",       g_showMdFormatBtns, 205 },
        { L"Wrap Button",    L"Show word wrap toggle in title bar",        g_showGridWrapBtn,  206 },
        { L"Reload Button",  L"Show reload file button in title bar",      g_showReloadBtn,    207 },
        { L"Find Button",    L"Show quick find button in title bar",       g_showFindBtn,      208 },
        { L"Backdrop Menu",  L"Show quick backdrop switcher in title bar", g_showMicaBtn,      209 },
        { L"Copy Button",    L"Show copy all button in title bar",         g_showCopyBtn,      210 },
        { L"Line Numbers",   L"Show line number gutter in the editor",     g_showGutter,       211 },
        { L"Status Bar",     L"Show bottom status bar with stats",         g_showStatusBar,    212 }
    };

    struct TypRow { const wchar_t* t; const wchar_t* s; bool v; int32_t id; };
    TypRow typRows[5] = {
        { L"Auto-continue Markdown lists", L"Continue bullets, numbers, and checkboxes on Enter", g_autoMdLists, 400 },
        { L"Auto-continue YAML lists", L"Add '- ' on the next line and indent after ':'", g_autoYamlLists, 401 },
        { L"Auto-indent C++ & HTML", L"Indent inside { } blocks and HTML tags automatically", g_autoCppIndent, 402 },
        { L"Word Wrap", L"Wrap long lines to fit the window width", g_gridWrap, 403 },
        { L"Ask before closing unsaved tab", L"Show a warning dialog (hold Shift to skip)", g_warnUnsavedClose, 404 }
    };

    if (isSearching) {
        int32_t matchCount = 0;
        bool mTheme = SetSearchMatches(L"App Theme", L"Choose Light, Dark, or follow Windows", L"Appearance");
        bool mBack  = SetSearchMatches(L"Backdrop", L"Window glass & blur effect", L"Appearance") || dropMatchBackdrop;
        bool mBlur  = SetSearchMatches(L"Blur Tint", L"Tint & opacity for AccentBlurBehind", L"Appearance");
        bool mAcL   = SetSearchMatches(L"Acrylic Light Tint", L"Tint & opacity for Acrylic in Light Mode", L"Appearance");
        bool mAcD   = SetSearchMatches(L"Acrylic Dark Tint", L"Tint & opacity for Acrylic in Dark Mode", L"Appearance");
        bool mCGrad = SetSearchMatches(L"Custom Gradient", L"Use a custom background gradient (disables Mica & Blur)", L"Appearance");
        bool mGradC = SetSearchMatches(L"Gradient Colors Direction Color Intensity", L"Start End angle intensity", L"Appearance");
        if (mTheme || mBack || mBlur || mAcL || mAcD || mCGrad || mGradC) {
            drawSectionBadge(L"Appearance");
            if (mTheme) { drawThemeCard(); matchCount++; }
            if (mBack)  { drawBackdropCard(); matchCount++; }
            if (mBlur)  { drawBlurTintCard(); matchCount++; }
            if (mAcL || mAcD) { drawAcrylicTints(mAcL, mAcD); matchCount += (mAcL ? 1 : 0) + (mAcD ? 1 : 0); }
            if (mCGrad) { DrawWinUI3SettingCardToggle(hdc, g_setSurfBuf, w, h, cx, y, cw, L"Custom Gradient", L"Use a custom background gradient (disables Mica & Blur)", g_useCustomGradient, 130); y += 62; matchCount++; }
            if (mGradC) { drawGradCard(); matchCount++; }
        }
        bool anyTB = false;
        for (int32_t i = 0; i < 9; i++) if (SetSearchMatches(titleTogs[i].title, titleTogs[i].sub, L"Title Bar")) anyTB = true;
        if (anyTB) {
            drawSectionBadge(L"Title Bar");
            for (int32_t i = 0; i < 9; i++) {
                if (!SetSearchMatches(titleTogs[i].title, titleTogs[i].sub, L"Title Bar")) continue;
                DrawWinUI3SettingCardToggle(hdc, g_setSurfBuf, w, h, cx, y, cw, titleTogs[i].title, titleTogs[i].sub, titleTogs[i].val, titleTogs[i].id);
                y += 62; matchCount++;
            }
        }
        bool mFont = SetSearchMatches(L"Font", L"Editor and Markdown font family", L"Editor") || dropMatchFont;
        bool mEdSl = SetSearchMatches(L"Font Size Line Spacing Zoom", L"px percentage text scale", L"Editor");
        if (mFont || mEdSl) {
            drawSectionBadge(L"Editor");
            if (mFont) { drawFontCard(); matchCount++; }
            if (mEdSl) { drawEditorSlidersCard(); matchCount++; }
        }
        bool anyTyp = false;
        for (int32_t i = 0; i < 5; i++) if (SetSearchMatches(typRows[i].t, typRows[i].s, L"Typing")) anyTyp = true;
        if (anyTyp) {
            drawSectionBadge(L"Typing");
            for (int32_t i = 0; i < 5; i++) {
                if (!SetSearchMatches(typRows[i].t, typRows[i].s, L"Typing")) continue;
                DrawWinUI3SettingCardToggle(hdc, g_setSurfBuf, w, h, cx, y, cw, typRows[i].t, typRows[i].s, typRows[i].v, typRows[i].id);
                y += 62; matchCount++;
            }
        }
        if (matchCount == 0) {
            wchar_t emptyMsg[192];
            WCopy(emptyMsg, L"No settings matched \""); WCat(emptyMsg, g_setSearchBuf); WCat(emptyMsg, L"\".");
            SelectObject(hdc, g_fontUI); SetTextColor(hdc, txtSec);
            RECT rcEmpty = { cx + 2, y + 6, cx + cw, y + 36 };
            DrawCrispTextW(hdc, emptyMsg, -1, &rcEmpty, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);
            y += 44;
        }
    } else if (g_setNavIdx == 0) {
        drawThemeCard();
        drawBackdropCard();
        if (!g_useCustomGradient && g_backdropMode == 3) drawBlurTintCard();
        if (!g_useCustomGradient && g_backdropMode == 2) drawAcrylicTints(true, true);
        DrawWinUI3SettingCardToggle(hdc, g_setSurfBuf, w, h, cx, y, cw, L"Custom Gradient", L"Use a custom background gradient (disables Mica & Blur)", g_useCustomGradient, 130);
        y += 62;
        drawGradCard();
    } else if (g_setNavIdx == 1) {
        int32_t cols = (cw >= 460) ? 2 : 1;
        int32_t colW = (cols == 2) ? ((cw - 12) / 2) : cw;
        for (int32_t i = 0; i < 9; i++) {
            int32_t col = (cols == 2) ? (i % 2) : 0;
            int32_t row = (cols == 2) ? (i / 2) : i;
            int32_t bx = cx + col * (colW + 12), by = y + row * 54;
            DrawCardWithContourARGB(g_setSurfBuf, w, h, bx, by, bx + colW, by + 46, 8, cardFill, cardBorder);
            SelectObject(hdc, g_fontUI); SetTextColor(hdc, txtPri);
            RECT rcT = { bx + 14, by, bx + colW - 64, by + 46 };
            DrawCrispTextW(hdc, titleTogs[i].title, -1, &rcT, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);
            DrawWinUI3Toggle(hdc, g_setSurfBuf, w, h, bx + colW - 56, by + 12, titleTogs[i].val, g_setHoverCtrl == titleTogs[i].id, titleTogs[i].id);
        }
        int32_t rows = (cols == 2) ? 5 : 9;
        y += rows * 54;
    } else if (g_setNavIdx == 2) {
        drawFontCard();
        drawEditorSlidersCard();
    } else if (g_setNavIdx == 3) {
        for (int32_t ti = 0; ti < 5; ti++) {
            DrawWinUI3SettingCardToggle(hdc, g_setSurfBuf, w, h, cx, y, cw, typRows[ti].t, typRows[ti].s, typRows[ti].v, typRows[ti].id);
            y += 62;
        }
    } else {
        // About Page
        DrawCardWithContourARGB(g_setSurfBuf, w, h, cx, y, cx + cw, y + 118, 8, cardFill, cardBorder);
        BlitScaledImageARGB(g_setSurfBuf, w, h, g_appIconPixels32, g_appIconW, g_appIconH, cx + 18, y + 20, 48, 48, 0);
        SelectObject(hdc, g_fontMdH2); SetTextColor(hdc, txtPri);
        RECT rcAbTitle = { cx + 80, y + 16, cx + cw - 90, y + 46 };
        DrawCrispTextW(hdc, L"NoteGlass", -1, &rcAbTitle, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        RECT rcVer = { cx + cw - 82, y + 20, cx + cw - 18, y + 44 };
        FillRoundRectARGB(g_setSurfBuf, w, h, rcVer.left, rcVer.top, rcVer.right, rcVer.bottom, 12, GetAccentTintARGB(isLight ? 0x22 : 0x34, isLight));
        SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, accentRGB);
        DrawCrispTextW(hdc, L"v1.0.0", -1, &rcVer, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, txtSec);
        RECT rcAbSub = { cx + 80, y + 48, cx + cw - 18, y + 106 };
        DrawCrispTextW(hdc, L"A clean, modern Notepad app for Windows with multi language syntax support, a translucent Fluent UI, live Markdown, and more.", -1, &rcAbSub, DT_LEFT | 0x00000010 /* DT_WORDBREAK */ | DT_NOPREFIX);
        y += 128;

        DrawCardWithContourARGB(g_setSurfBuf, w, h, cx, y, cx + cw, y + 84, 8, cardFill, cardBorder);
        SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, txtPri);
        RECT rcAbH = { cx + 16, y + 10, cx + cw - 16, y + 32 };
        DrawCrispTextW(hdc, L"Architecture & Links", -1, &rcAbH, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, txtSec);
        RECT rcAbD = { cx + 16, y + 34, cx + cw - 16, y + 74 };
        DrawCrispTextW(hdc, L"Native Windows x64 C++ with WinUI 3 Fluent styling, live Acrylic/Mica/Gradient backdrops, and zero runtime dependencies.", -1, &rcAbD, DT_LEFT | 0x00000010 /* DT_WORDBREAK */ | DT_NOPREFIX);
        y += 94;
    }

    RestoreDC(hdc, savedDc);

    // Filter content hit boxes that scrolled outside [contentTop..h]
    {
        int32_t dst = hitCountBeforeContent;
        for (int32_t i = hitCountBeforeContent; i < g_setNumHits; i++) {
            RECT r = g_setHits[i].rc;
            if (r.bottom <= contentTop || r.top >= h) continue;
            if (r.top < contentTop) r.top = contentTop;
            if (r.bottom > h) r.bottom = h;
            g_setHits[dst] = g_setHits[i];
            g_setHits[dst].rc = r;
            dst++;
        }
        g_setNumHits = dst;
    }

    // Scrollbar pill
    int32_t contentTotalH = (y - yStart) + 20;
    int32_t viewH = h - contentTop;
    g_setMaxScrollY = (contentTotalH > viewH) ? (contentTotalH - viewH) : 0;
    if (g_setScrollY > g_setMaxScrollY) g_setScrollY = g_setMaxScrollY;
    if (g_setScrollY < 0) g_setScrollY = 0;

    if (g_setMaxScrollY > 0 && viewH > 40) {
        int32_t trackTop = contentTop + 6;
        int32_t trackH = viewH - 12;
        int32_t thumbH = (trackH * viewH) / contentTotalH;
        if (thumbH < 28) thumbH = 28;
        int32_t thumbY = trackTop + ((trackH - thumbH) * g_setScrollY) / g_setMaxScrollY;
        FillRoundRectARGB(g_setSurfBuf, w, h, w - 9, thumbY, w - 5, thumbY + thumbH, 2,
                          isLight ? MakePremulARGB(0x46, 0, 0, 0) : MakePremulARGB(0x52, 255, 255, 255));
    }

    // Restore clean backdrop over [0..contentTop]
    if (g_setTopBgSnap && snapPixels > 0) {
        memcpy(g_setSurfBuf, g_setTopBgSnap, (SIZE_T)snapPixels * sizeof(uint32_t));
    }

    // 2. Custom WinUI 3 Title Bar
    int32_t capW = 46;
    g_setRcCloseBtn = { w - capW, 0, w, SET_TITLE_H };
    g_setRcMaxBtn   = { w - capW * 2, 0, w - capW, SET_TITLE_H };
    g_setRcMinBtn   = { w - capW * 3, 0, w - capW * 2, SET_TITLE_H };
    BlitScaledImageARGB(g_setSurfBuf, w, h, g_appIconPixels32, g_appIconW, g_appIconH, 14, (SET_TITLE_H - 18) / 2, 18, 18, 0);
    SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, txtSec);
    RECT rcTitleTxt = { 38, 0, g_setRcMinBtn.left - 12, SET_TITLE_H };
    DrawCrispTextW(hdc, L"NoteGlass Settings", -1, &rcTitleTxt, DT_LEFT | DT_VCENTER | DT_SINGLELINE);

    // 3. Inline Left NavigationView Pane (when w >= 660)
    RECT rcPatreonBtn = {0, 0, 0, 0};
    bool drawDarkPatreon = false, drawWhitePatreon = false;
    if (!narrow) {
        DrawSettingsSidebarContent(hdc, g_setSurfBuf, w, h, navW, topOff, isLight, divClr, navActBg, navHovBg,
                                   accentARGB, txtPri, &rcPatreonBtn, &drawDarkPatreon, &drawWhitePatreon);
    }

    // 4. Top Search Bar (+ Hamburger Button when narrow < 660px) with REAL Selection & Caret
    int32_t sbLeft = cx;
    if (narrow) {
        RECT rcHam = { cx, topOff + 8, cx + 38, topOff + 46 };
        AddSetHit(911, 1, rcHam, 0, 0);
        uint32_t hamBg = (g_setHoverCtrl == 911 || g_setDrawerOpen) ? navActBg : cardFill;
        DrawCardWithContourARGB(g_setSurfBuf, w, h, rcHam.left, rcHam.top, rcHam.right, rcHam.bottom, 8, hamBg, cardBorder);
        SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, txtPri);
        DrawCrispTextW(hdc, L"\xE700", -1, &rcHam, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        sbLeft = cx + 46;
    }
    RECT rcSearch = { sbLeft, topOff + 8, cx + cw, topOff + 46 };
    AddSetHit(910, 1, rcSearch, 0, 0);
    uint32_t sbBg  = isLight ? MakePremulARGB(0xF6, 255, 255, 255) : MakePremulARGB(0x12, 255, 255, 255);
    uint32_t sbBdr = g_setSearchFocus
        ? (isLight ? MakePremulARGB(0x42, 0, 0, 0) : MakePremulARGB(0x48, 255, 255, 255))
        : (isLight ? MakePremulARGB(0x20, 0, 0, 0) : MakePremulARGB(0x22, 255, 255, 255));
    DrawCardWithContourARGB(g_setSurfBuf, w, h, rcSearch.left, rcSearch.top, rcSearch.right, rcSearch.bottom, 8, sbBg, sbBdr);
    SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, txtSec);
    RECT rcSbIc = { rcSearch.left + 10, rcSearch.top, rcSearch.left + 32, rcSearch.bottom };
    DrawCrispTextW(hdc, L"\xE721", -1, &rcSbIc, DT_CENTER | DT_VCENTER | DT_SINGLELINE);

    int32_t sbTextRight = rcSearch.right - (g_setSearchBuf[0] ? 34 : 12);
    g_setSearchTextRc = { rcSearch.left + 36, rcSearch.top, sbTextRight, rcSearch.bottom };
    SelectObject(hdc, g_fontUI);
    int32_t sbLen = WLen(g_setSearchBuf);
    if (g_setSearchCaret > sbLen) g_setSearchCaret = sbLen;
    if (g_setSearchAnchor > sbLen) g_setSearchAnchor = sbLen;

    // Selection highlight rect
    if (g_setSearchFocus && g_setSearchCaret != g_setSearchAnchor) {
        int32_t s0 = g_setSearchCaret < g_setSearchAnchor ? g_setSearchCaret : g_setSearchAnchor;
        int32_t s1 = g_setSearchCaret > g_setSearchAnchor ? g_setSearchCaret : g_setSearchAnchor;
        SIZE sz0 = {0, 0}, sz1 = {0, 0};
        if (s0 > 0) GetTextExtentPoint32W(hdc, g_setSearchBuf, s0, &sz0);
        if (s1 > 0) GetTextExtentPoint32W(hdc, g_setSearchBuf, s1, &sz1);
        int32_t x0 = g_setSearchTextRc.left + sz0.cx;
        int32_t x1 = g_setSearchTextRc.left + sz1.cx;
        if (x1 > g_setSearchTextRc.right) x1 = g_setSearchTextRc.right;
        if (x1 > x0) {
            FillRoundRectARGB(g_setSurfBuf, w, h, x0, rcSearch.top + 8, x1, rcSearch.bottom - 8, 3, GetAccentTintARGB(0x68, isLight));
        }
    }

    // Search text or placeholder
    SetTextColor(hdc, g_setSearchBuf[0] ? txtPri : txtSec);
    DrawCrispTextW(hdc, g_setSearchBuf[0] ? g_setSearchBuf : L"Search settings by name, key, description, or heading...", -1,
                   &g_setSearchTextRc, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | DT_NOPREFIX);

    // Crisp 1px caret bar when focused
    if (g_setSearchFocus) {
        SIZE szC = {0, 0};
        if (g_setSearchCaret > 0) GetTextExtentPoint32W(hdc, g_setSearchBuf, g_setSearchCaret, &szC);
        int32_t cxPos = g_setSearchTextRc.left + szC.cx;
        if (cxPos < g_setSearchTextRc.right) {
            FillRectARGB(g_setSurfBuf, w, h, cxPos, rcSearch.top + 9, cxPos + 1, rcSearch.bottom - 9,
                         isLight ? MakePremulARGB(0xFF, 24, 28, 36) : MakePremulARGB(0xFF, 250, 252, 255));
        }
    }

    if (g_setSearchBuf[0]) {
        RECT rcClr = { rcSearch.right - 30, rcSearch.top + 4, rcSearch.right - 4, rcSearch.bottom - 4 };
        AddSetHit(913, 1, rcClr, 0, 0);
        if (g_setHoverCtrl == 913) FillRoundRectARGB(g_setSurfBuf, w, h, rcClr.left, rcClr.top, rcClr.right, rcClr.bottom, 5, navHovBg);
        SelectObject(hdc, g_fontIconSmall); SetTextColor(hdc, txtSec);
        DrawCrispTextW(hdc, L"\xE711", -1, &rcClr, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
    }

    // PASS 1 Composite base Settings UI + Dynamic High-Contrast Accent Button Labels
    if (pxBuf) {
        CompositeTextOverSurf(pxBuf, g_setSurfBuf, total, 65, isLight);
        if (drawWhiteThemeSel || drawWhitePatreon) {
            ClearTextCanvas(pxBuf, total, false);
            SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, RGB(255, 255, 255));
            if (drawWhiteThemeSel) DrawCrispTextW(hdc, THEME_MODE_LABELS[g_themeMode], -1, &rcSelThemeBtn, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            if (drawWhitePatreon)  DrawCrispTextW(hdc, L"Support on Patreon", -1, &rcPatreonBtn, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            CompositeTextOverSurf(pxBuf, g_setSurfBuf, total, 65, false);
        }
        if (drawDarkThemeSel) {
            DrawDarkInkTextOverSurf(hdc, pxBuf, g_setSurfBuf, total, g_fontUISemi, THEME_MODE_LABELS[g_themeMode], rcSelThemeBtn, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        }
        if (drawDarkPatreon) {
            DrawDarkInkTextOverSurf(hdc, pxBuf, g_setSurfBuf, total, g_fontUISemi, L"Support on Patreon", rcPatreonBtn, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        }
        ClearTextCanvas(pxBuf, total, isLight);
    }

    // PASS 1.5: Responsive Slide-Over Drawer Overlay (< 660px when open)
    if (narrow && g_setDrawerOpen) {
        g_setNumHits = 0;
        int32_t drW = 224;
        if (drW > w - 40) drW = w - 40;
        FillRectARGB(g_setSurfBuf, w, h, 0, topOff, w, h, MakePremulARGB(0x70, 0, 0, 0));
        RECT rcScrim = { drW, topOff, w, h };
        AddSetHit(912, 1, rcScrim, 0, 0);
        uint32_t drBg = isLight ? MakePremulARGB(0xFA, 246, 247, 250) : MakePremulARGB(0xFA, 30, 33, 38);
        FillRectARGB(g_setSurfBuf, w, h, 0, topOff, drW, h, drBg);
        FillRectARGB(g_setSurfBuf, w, h, drW, topOff, drW + 1, h, divClr);
        RECT rcDrPat = {0, 0, 0, 0};
        bool drawDrDarkPat = false, drawDrWhitePat = false;
        DrawSettingsSidebarContent(hdc, g_setSurfBuf, w, h, drW, topOff, isLight, divClr, navActBg, navHovBg,
                                   accentARGB, txtPri, &rcDrPat, &drawDrDarkPat, &drawDrWhitePat);
        if (pxBuf) {
            CompositeTextOverSurf(pxBuf, g_setSurfBuf, total, 65, isLight);
            if (drawDrWhitePat) {
                ClearTextCanvas(pxBuf, total, false);
                SelectObject(hdc, g_fontUISemi); SetTextColor(hdc, RGB(255, 255, 255));
                DrawCrispTextW(hdc, L"Support on Patreon", -1, &rcDrPat, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
                CompositeTextOverSurf(pxBuf, g_setSurfBuf, total, 65, false);
            }
            if (drawDrDarkPat) {
                DrawDarkInkTextOverSurf(hdc, pxBuf, g_setSurfBuf, total, g_fontUISemi, L"Support on Patreon", rcDrPat, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            }
            ClearTextCanvas(pxBuf, total, isLight);
        }
    }

    bool hasOver = false;
    uint32_t popBorder = isLight ? MakePremulARGB(0x2A, 0, 0, 0)       : MakePremulARGB(0x38, 255, 255, 255);
    uint32_t popBg     = isLight ? MakePremulARGB(0xFC, 252, 252, 254) : MakePremulARGB(0xFC, 42, 42, 46);
    uint32_t popHover  = isLight ? MakePremulARGB(0x12, 0, 0, 0)       : MakePremulARGB(0x22, 255, 255, 255);

    // PASS 2A: Scrollable Dropdown Flyout Overlay
    if (g_setDropType != 0) {
        hasOver = true;
        int32_t totalCnt = (g_setDropType == 1) ? 4 : g_numAllFonts;
        int32_t visCnt = (totalCnt > 9) ? 9 : totalCnt;
        if (g_setDropScroll < 0) g_setDropScroll = 0;
        if (g_setDropScroll > totalCnt - visCnt) g_setDropScroll = (totalCnt > visCnt) ? (totalCnt - visCnt) : 0;
        int32_t selIdx = (g_setDropType == 1) ? g_backdropMode : (g_setDropType == 2) ? g_codeFontIdx : g_mdFontIdx;

        DrawSoftShadowARGB(g_setSurfBuf, w, h, g_setDropRect.left, g_setDropRect.top, g_setDropRect.right, g_setDropRect.bottom, 8, 12, 4, isLight ? 28 : 48);
        DrawCardWithContourARGB(g_setSurfBuf, w, h, g_setDropRect.left, g_setDropRect.top, g_setDropRect.right, g_setDropRect.bottom, 8, popBg, popBorder);
        for (int32_t vi = 0; vi < visCnt; vi++) {
            int32_t idx = g_setDropScroll + vi;
            if (idx >= totalCnt) break;
            const wchar_t* itemLbl = (g_setDropType == 1) ? BACKDROP_LABELS[idx] : g_allFontNames[idx];
            RECT rci = { g_setDropRect.left + 5, g_setDropRect.top + 5 + vi * 30, g_setDropRect.right - (totalCnt > visCnt ? 12 : 5), g_setDropRect.top + 5 + (vi + 1) * 30 };
            if (idx == g_setDropHover) FillRoundRectARGB(g_setSurfBuf, w, h, rci.left, rci.top, rci.right, rci.bottom, 4, popHover);
            if (idx == selIdx) FillRoundRectARGB(g_setSurfBuf, w, h, rci.left + 2, rci.top + 7, rci.left + 5, rci.bottom - 7, 1, accentARGB);
            RECT rcL = { rci.left + 12, rci.top, rci.right - 6, rci.bottom };
            DrawBoldMatchedTextW(hdc, itemLbl, g_setSearchBuf, rcL, g_fontUI, g_fontUIBold, txtPri, txtPri);
        }
        if (totalCnt > visCnt) {
            int32_t trackH = (g_setDropRect.bottom - g_setDropRect.top) - 10;
            int32_t thumbH = (trackH * visCnt) / totalCnt; if (thumbH < 20) thumbH = 20;
            int32_t thumbY = g_setDropRect.top + 5 + ((trackH - thumbH) * g_setDropScroll) / (totalCnt - visCnt);
            FillRoundRectARGB(g_setSurfBuf, w, h, g_setDropRect.right - 8, thumbY, g_setDropRect.right - 4, thumbY + thumbH, 2,
                              isLight ? MakePremulARGB(0x48, 0, 0, 0) : MakePremulARGB(0x55, 255, 255, 255));
        }
    }

    // PASS 2B: WinUI 3 HSV + Spectrum + Alpha Color Picker Overlay
    if (g_cpTarget != 0) {
        hasOver = true;
        DrawSoftShadowARGB(g_setSurfBuf, w, h, g_cpRect.left, g_cpRect.top, g_cpRect.right, g_cpRect.bottom, 8, 14, 5, isLight ? 30 : 52);
        DrawCardWithContourARGB(g_setSurfBuf, w, h, g_cpRect.left, g_cpRect.top, g_cpRect.right, g_cpRect.bottom, 8, popBg, popBorder);

        int32_t svW = g_cpSvRc.right - g_cpSvRc.left, svH = g_cpSvRc.bottom - g_cpSvRc.top;
        for (int32_t py = g_cpSvRc.top; py < g_cpSvRc.bottom; py++) {
            if (py < 0 || py >= h) continue;
            int32_t vv = 100 - ((py - g_cpSvRc.top) * 100) / (svH > 1 ? svH - 1 : 1);
            uint32_t* row = g_setSurfBuf + (SIZE_T)py * w;
            for (int32_t px = g_cpSvRc.left; px < g_cpSvRc.right; px++) {
                if (px < 0 || px >= w) continue;
                int32_t ss = ((px - g_cpSvRc.left) * 100) / (svW > 1 ? svW - 1 : 1);
                uint8_t cr, cg, cb; HsvToRgb(g_cpHue, ss, vv, &cr, &cg, &cb);
                row[px] = 0xFF000000U | ((uint32_t)cr << 16) | ((uint32_t)cg << 8) | cb;
            }
        }
        int32_t rx = g_cpSvRc.left + (g_cpSat * svW) / 100;
        int32_t ry = g_cpSvRc.top + ((100 - g_cpVal) * svH) / 100;
        FillRoundRectARGB(g_setSurfBuf, w, h, rx - 6, ry - 6, rx + 6, ry + 6, 6, MakePremulARGB(0xFF, 255, 255, 255));
        uint8_t curR, curG, curB; HsvToRgb(g_cpHue, g_cpSat, g_cpVal, &curR, &curG, &curB);
        FillRoundRectARGB(g_setSurfBuf, w, h, rx - 4, ry - 4, rx + 4, ry + 4, 4, MakePremulARGB(0xFF, curR, curG, curB));

        int32_t hw = g_cpHueRc.right - g_cpHueRc.left;
        for (int32_t py = g_cpHueRc.top; py < g_cpHueRc.bottom; py++) {
            if (py < 0 || py >= h) continue;
            uint32_t* row = g_setSurfBuf + (SIZE_T)py * w;
            for (int32_t px = g_cpHueRc.left; px < g_cpHueRc.right; px++) {
                if (px < 0 || px >= w) continue;
                int32_t hh = ((px - g_cpHueRc.left) * 359) / (hw > 1 ? hw - 1 : 1);
                uint8_t cr, cg, cb; HsvToRgb(hh, 100, 100, &cr, &cg, &cb);
                row[px] = 0xFF000000U | ((uint32_t)cr << 16) | ((uint32_t)cg << 8) | cb;
            }
        }
        int32_t hx = g_cpHueRc.left + (g_cpHue * hw) / 360;
        FillRoundRectARGB(g_setSurfBuf, w, h, hx - 4, g_cpHueRc.top - 2, hx + 4, g_cpHueRc.bottom + 2, 3, isLight ? MakePremulARGB(0xFF, 36, 40, 48) : MakePremulARGB(0xFF, 255, 255, 255));

        if (g_cpTarget == 1 || g_cpTarget == 4 || g_cpTarget == 5) {
            int32_t aw = g_cpAlphaRc.right - g_cpAlphaRc.left;
            for (int32_t py = g_cpAlphaRc.top; py < g_cpAlphaRc.bottom; py++) {
                if (py < 0 || py >= h) continue;
                uint32_t* row = g_setSurfBuf + (SIZE_T)py * w;
                for (int32_t px = g_cpAlphaRc.left; px < g_cpAlphaRc.right; px++) {
                    if (px < 0 || px >= w) continue;
                    bool odd = (((px - g_cpAlphaRc.left) / 6) ^ ((py - g_cpAlphaRc.top) / 6)) & 1;
                    uint8_t cb = odd ? 175 : 220;
                    uint32_t base = 0xFF000000U | ((uint32_t)cb << 16) | ((uint32_t)cb << 8) | cb;
                    uint8_t aa = (uint8_t)(((px - g_cpAlphaRc.left) * 255) / (aw > 1 ? aw - 1 : 1));
                    row[px] = BlendPremulOver(base, MakePremulARGB(aa, curR, curG, curB));
                }
            }
            int32_t ax = g_cpAlphaRc.left + (g_cpAlpha * aw) / 255;
            FillRoundRectARGB(g_setSurfBuf, w, h, ax - 4, g_cpAlphaRc.top - 2, ax + 4, g_cpAlphaRc.bottom + 2, 3, isLight ? MakePremulARGB(0xFF, 36, 40, 48) : MakePremulARGB(0xFF, 255, 255, 255));
        }

        wchar_t pHex[24] = {0}; FormatHexColor((uint8_t)g_cpAlpha, curR, curG, curB, (g_cpTarget == 1 || g_cpTarget == 4 || g_cpTarget == 5), pHex);
        SelectObject(hdc, g_fontCode); SetTextColor(hdc, txtPri);
        RECT rcPh = { g_cpRect.left + 12, g_cpRect.bottom - 34, g_cpRect.right - 12, g_cpRect.bottom - 8 };
        DrawCrispTextW(hdc, pHex, -1, &rcPh, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        if (g_cpTarget == 1 || g_cpTarget == 4 || g_cpTarget == 5) {
            wchar_t aPct[24] = {0}; WCopy(aPct, L"Opacity: "); WAppendInt(aPct, (g_cpAlpha * 100) / 255); WCat(aPct, L"%");
            SelectObject(hdc, g_fontUISmall); SetTextColor(hdc, txtSec);
            DrawCrispTextW(hdc, aPct, -1, &rcPh, DT_RIGHT | DT_VCENTER | DT_SINGLELINE);
        }
    }

    if (hasOver && pxBuf) CompositeTextOverSurf(pxBuf, g_setSurfBuf, total, 65, isLight);
    // Self-drawn WinUI 3 Rounded Caption Buttons
    if (g_setRcMinBtn.left > 0 && g_setRcCloseBtn.right <= w) {
        int32_t mX = 3, mY = 4, rad = 6;
        RECT rMin   = { g_setRcMinBtn.left + mX,   g_setRcMinBtn.top + mY,   g_setRcMinBtn.right - mX,   g_setRcMinBtn.bottom - mY };
        RECT rMax   = { g_setRcMaxBtn.left + mX,   g_setRcMaxBtn.top + mY,   g_setRcMaxBtn.right - mX,   g_setRcMaxBtn.bottom - mY };
        RECT rClose = { g_setRcCloseBtn.left + mX, g_setRcCloseBtn.top + mY, g_setRcCloseBtn.right - mX, g_setRcCloseBtn.bottom - mY };
        uint32_t hovStd   = isLight ? MakePremulARGB(0x0F, 0, 0, 0)       : MakePremulARGB(0x16, 255, 255, 255);
        uint32_t prsStd   = isLight ? MakePremulARGB(0x18, 0, 0, 0)       : MakePremulARGB(0x22, 255, 255, 255);
        uint32_t hovClose = MakePremulARGB(0xFF, 196, 43, 28);
        uint32_t prsClose = MakePremulARGB(0xFF, 178, 38, 25);

        if (g_setPressedCapBtn == 1)      FillRoundRectARGB(g_setSurfBuf, w, h, rMin.left, rMin.top, rMin.right, rMin.bottom, rad, prsStd);
        else if (g_setHoverCapBtn == 1)   FillRoundRectARGB(g_setSurfBuf, w, h, rMin.left, rMin.top, rMin.right, rMin.bottom, rad, hovStd);
        if (g_setPressedCapBtn == 2)      FillRoundRectARGB(g_setSurfBuf, w, h, rMax.left, rMax.top, rMax.right, rMax.bottom, rad, prsStd);
        else if (g_setHoverCapBtn == 2)   FillRoundRectARGB(g_setSurfBuf, w, h, rMax.left, rMax.top, rMax.right, rMax.bottom, rad, hovStd);
        if (g_setPressedCapBtn == 3)      FillRoundRectARGB(g_setSurfBuf, w, h, rClose.left, rClose.top, rClose.right, rClose.bottom, rad, prsClose);
        else if (g_setHoverCapBtn == 3)   FillRoundRectARGB(g_setSurfBuf, w, h, rClose.left, rClose.top, rClose.right, rClose.bottom, rad, hovClose);

        if (pxBuf) {
            bool closeRed = (g_setHoverCapBtn == 3 || g_setPressedCapBtn == 3);
            ClearTextCanvas(pxBuf, total, isLight);
            SelectObject(hdc, g_fontCaptionIcon);
            SetTextColor(hdc, txtPri);
            DrawCrispTextW(hdc, L"\xEF2D", -1, &rMin, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            DrawCrispTextW(hdc, IsZoomed(hwnd) ? L"\xEF2F" : L"\xEF2E", -1, &rMax, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            if (!closeRed) {
                DrawCrispTextW(hdc, L"\xEF2C", -1, &rClose, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
                CompositeTextOverSurf(pxBuf, g_setSurfBuf, total, 65, isLight);
            } else {
                CompositeTextOverSurf(pxBuf, g_setSurfBuf, total, 65, isLight);
                ClearTextCanvas(pxBuf, total, false);
                SelectObject(hdc, g_fontCaptionIcon);
                SetTextColor(hdc, RGB(255, 255, 255));
                DrawCrispTextW(hdc, L"\xEF2C", -1, &rClose, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
                CompositeTextOverSurf(pxBuf, g_setSurfBuf, total, 65, false);
            }
        }
    }
    if (pxBuf) memcpy(pxBuf, g_setSurfBuf, total * sizeof(uint32_t));
    BitBlt(hdcScreen, 0, 0, w, h, hdc, 0, 0, 0x00CC0020);
}

static void UpdateColorPickerDrag(int32_t mx, int32_t my) {
    if (g_cpDragMode == 1) {
        int32_t sw = g_cpSvRc.right - g_cpSvRc.left, sh = g_cpSvRc.bottom - g_cpSvRc.top;
        int32_t ss = ((mx - g_cpSvRc.left) * 100) / (sw > 1 ? sw : 1);
        int32_t vv = 100 - ((my - g_cpSvRc.top) * 100) / (sh > 1 ? sh : 1);
        if (ss < 0) ss = 0;
        if (ss > 100) ss = 100;
        if (vv < 0) vv = 0;
        if (vv > 100) vv = 100;
        g_cpSat = ss; g_cpVal = vv;
    } else if (g_cpDragMode == 2) {
        int32_t hw = g_cpHueRc.right - g_cpHueRc.left;
        int32_t hh = ((mx - g_cpHueRc.left) * 359) / (hw > 1 ? hw : 1);
        if (hh < 0) hh = 0;
        if (hh > 359) hh = 359;
        g_cpHue = hh;
    } else if (g_cpDragMode == 3) {
        int32_t aw = g_cpAlphaRc.right - g_cpAlphaRc.left;
        int32_t aa = ((mx - g_cpAlphaRc.left) * 255) / (aw > 1 ? aw : 1);
        if (aa < 1) aa = 1;
        if (aa > 255) aa = 255;
        g_cpAlpha = aa;
    }
    ApplyColorPickerToTarget();
}

static void ApplySettingsSliderAt(int32_t id, int32_t mx) {
    for (int32_t i = 0; i < g_setNumHits; i++) {
        if (g_setHits[i].id == id && g_setHits[i].kind == 2) {
            int32_t sw = g_setHits[i].rc.right - g_setHits[i].rc.left;
            if (sw <= 0) return;
            int32_t rel = mx - g_setHits[i].rc.left;
            if (rel < 0) rel = 0;
            if (rel > sw) rel = sw;
            int32_t val = g_setHits[i].minVal + (rel * (g_setHits[i].maxVal - g_setHits[i].minVal) + sw / 2) / sw;
            if (id == 145) { g_gradAngleDeg = val; SyncMainWindowFromSettings(false, false, false); }
            else if (id == 146) { g_gradIntensityPct = val; SyncMainWindowFromSettings(false, false, false); }
            else if (id == 320) { g_codeFontSize = val; SyncMainWindowFromSettings(false, true, true); }
            else if (id == 321) { g_baseLineH = val; SyncMainWindowFromSettings(false, true, true); }
            else if (id == 322) { g_uiZoomPct = val; SyncMainWindowFromSettings(false, true, true); }
            return;
        }
    }
}

static void HandleSettingsClick(int32_t id, RECT itemRc, int32_t winW, int32_t winH) {
    if (id == 911) {
        g_setDrawerOpen = !g_setDrawerOpen;
        g_setDropType = 0; g_cpTarget = 0; g_hexFocusTarget = 0;
        if (g_hSettingsWnd) InvalidateRect(g_hSettingsWnd, NULL, FALSE);
        return;
    }
    if (id == 912) {
        g_setDrawerOpen = false;
        if (g_hSettingsWnd) InvalidateRect(g_hSettingsWnd, NULL, FALSE);
        return;
    }
    if (id == 913) {
        g_setSearchBuf[0] = 0; g_setSearchCaret = 0; g_setSearchAnchor = 0; g_setSearchFocus = false; g_setScrollY = 0;
        if (g_hSettingsWnd) InvalidateRect(g_hSettingsWnd, NULL, FALSE);
        return;
    }
    if (id == 910) {
        g_setSearchFocus = true; g_hexFocusTarget = 0; g_setDropType = 0; g_cpTarget = 0;
        if (g_hSettingsWnd) InvalidateRect(g_hSettingsWnd, NULL, FALSE);
        return;
    }
    g_setSearchFocus = false;
    if (id == 900) {
        g_setDrawerOpen = false;
        typedef int32_t (*PFN_MsgBoxW)(HWND, const wchar_t*, const wchar_t*, uint32_t);
        HMODULE hU32 = GetModuleHandleW(L"user32.dll");
        PFN_MsgBoxW fnMb = hU32 ? (PFN_MsgBoxW)GetProcAddress(hU32, "MessageBoxW") : NULL;
        if (!fnMb || fnMb(g_hSettingsWnd, L"Reset all settings to their defaults?", L"NoteGlass Settings", 0x00000004U | 0x00000030U) == 6 /* IDYES */) {
            ResetAllSettingsToDefaults();
        }
        return;
    }
    if (id == 901) { OpenExternalUrl(kSetPatreonUrl); return; }
    if (id == 902) { OpenExternalUrl(kSetDiscordUrl); return; }
    if (id == 903) { OpenExternalUrl(kSetYouTubeUrl); return; }
    if (id == 904) { OpenExternalUrl(kSetReportBugUrl); return; }
    if (id >= 10 && id <= 14) {
        g_setNavIdx = id - 10;
        g_setPillTargetY = SET_TITLE_H + 14 + g_setNavIdx * 44 + 10;
        g_setSearchBuf[0] = 0; g_setSearchCaret = 0; g_setSearchAnchor = 0;
        g_setScrollY = 0;
        g_setDrawerOpen = false;
        g_setDropType = 0; g_cpTarget = 0; g_hexFocusTarget = 0;
        if (g_hSettingsWnd) InvalidateRect(g_hSettingsWnd, NULL, FALSE);
        return;
    }
    if (id == 100 || id == 300 || id == 301) {
        int32_t dt = (id == 100) ? 1 : (id == 300) ? 2 : 3;
        g_cpTarget = 0; g_hexFocusTarget = 0;
        if (g_setDropType == dt) { g_setDropType = 0; }
        else {
            if (dt == 2 || dt == 3) EnsureAllSystemFontsLoaded(g_hSettingsWnd);
            g_setDropType = dt; g_setDropHover = -1;
            int32_t totalCnt = (dt == 1) ? 4 : g_numAllFonts;
            int32_t visCnt = (totalCnt > 9) ? 9 : totalCnt;
            int32_t selIdx = (dt == 1) ? g_backdropMode : (dt == 2) ? g_codeFontIdx : g_mdFontIdx;
            // If searching inside font dropdown, auto-scroll to first matching font!
            if (g_setSearchBuf[0] && (dt == 2 || dt == 3)) {
                for (int32_t fi = 0; fi < g_numAllFonts; fi++) {
                    if (FuzzyMatchToken(g_allFontNames[fi], g_setSearchBuf, WLen(g_setSearchBuf), NULL, 0)) {
                        selIdx = fi;
                        break;
                    }
                }
            }
            g_setDropScroll = selIdx - 3;
            if (g_setDropScroll < 0) g_setDropScroll = 0;
            if (g_setDropScroll > totalCnt - visCnt) g_setDropScroll = (totalCnt > visCnt) ? (totalCnt - visCnt) : 0;
            int32_t popH = visCnt * 30 + 10;
            int32_t topY = itemRc.bottom + 4;
            if (topY + popH > winH - 10) topY = winH - 10 - popH;
            if (topY < 10) topY = 10;
            g_setDropRect = { itemRc.left, topY, itemRc.right, topY + popH };
        }
        if (g_hSettingsWnd) InvalidateRect(g_hSettingsWnd, NULL, FALSE);
        return;
    }
    if (id == 110) { OpenColorPickerFor(1, itemRc, winW, winH); return; }
    if (id == 112) { OpenColorPickerFor(4, itemRc, winW, winH); return; }
    if (id == 114) { OpenColorPickerFor(5, itemRc, winW, winH); return; }
    if (id == 140) { OpenColorPickerFor(2, itemRc, winW, winH); return; }
    if (id == 142) { OpenColorPickerFor(3, itemRc, winW, winH); return; }
    if (id == 111 || id == 113 || id == 115 || id == 141 || id == 143) {
        g_setDropType = 0; g_cpTarget = 0;
        g_hexFocusTarget = (id == 111) ? 1 : (id == 113) ? 4 : (id == 115) ? 5 : (id == 141) ? 2 : 3;
        if (g_hexFocusTarget == 1) FormatHexColor(g_blurA, g_blurR, g_blurG, g_blurB, true, g_hexEditBuf);
        else if (g_hexFocusTarget == 4) FormatHexColor(g_acrylicLightA, g_acrylicLightR, g_acrylicLightG, g_acrylicLightB, true, g_hexEditBuf);
        else if (g_hexFocusTarget == 5) FormatHexColor(g_acrylicDarkA, g_acrylicDarkR, g_acrylicDarkG, g_acrylicDarkB, true, g_hexEditBuf);
        else if (g_hexFocusTarget == 2) FormatHexColor(255, g_gradTopR, g_gradTopG, g_gradTopB, false, g_hexEditBuf);
        else FormatHexColor(255, g_gradBotR, g_gradBotG, g_gradBotB, false, g_hexEditBuf);
        if (g_hSettingsWnd) InvalidateRect(g_hSettingsWnd, NULL, FALSE);
        return;
    }

    g_setDropType = 0; g_cpTarget = 0; g_hexFocusTarget = 0;
    if (id == 101 || id == 102 || id == 103) { g_themeMode = id - 101; }
    else if (id == 130) g_useCustomGradient = !g_useCustomGradient;
    else if (id == 200) g_showAppIcon = !g_showAppIcon;
    else if (id == 201) g_showNewTabBtn = !g_showNewTabBtn;
    else if (id == 202) g_showTabCloseBtns = !g_showTabCloseBtns;
    else if (id == 204) g_showHeadingBtn = !g_showHeadingBtn;
    else if (id == 205) g_showMdFormatBtns = !g_showMdFormatBtns;
    else if (id == 206) g_showGridWrapBtn = !g_showGridWrapBtn;
    else if (id == 207) g_showReloadBtn = !g_showReloadBtn;
    else if (id == 208) g_showFindBtn = !g_showFindBtn;
    else if (id == 209) g_showMicaBtn = !g_showMicaBtn;
    else if (id == 210) g_showCopyBtn = !g_showCopyBtn;
    else if (id == 211) g_showGutter = !g_showGutter;
    else if (id == 212) g_showStatusBar = !g_showStatusBar;
    else if (id == 400) g_autoMdLists = !g_autoMdLists;
    else if (id == 401) g_autoYamlLists = !g_autoYamlLists;
    else if (id == 402) g_autoCppIndent = !g_autoCppIndent;
    else if (id == 403) { g_gridWrap = !g_gridWrap; if (g_gridWrap) g_scrollX = 0; }
    else if (id == 404) g_warnUnsavedClose = !g_warnUnsavedClose;
    SyncMainWindowFromSettings();
}

static LRESULT SettingsWndProc(HWND hwnd, uint32_t msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case WM_CREATE: {
            LoadWindowsAccentColor();
            ApplyWindows11Backdrop(hwnd);
            g_setPillTargetY = SET_TITLE_H + 14 + g_setNavIdx * 44 + 10;
            g_setPillCurY = g_setPillTargetY;
            g_setScrollY = 0;
            g_setDrawerOpen = false;
            SetTimer(hwnd, 99, 16, NULL);
            return 0;
        }
        case 0x0320 /* WM_DWMCOLORIZATIONCOLORCHANGED */:
        case WM_SETTINGCHANGE: {
            LoadWindowsAccentColor();
            g_isLightMode = DetectWindowsLightMode();
            ApplyWindows11Backdrop(hwnd);
            InvalidateRect(hwnd, NULL, FALSE);
            if (g_hMainWnd) InvalidateRect(g_hMainWnd, NULL, FALSE);
            return 0;
        }
        case WM_NCCALCSIZE: {
            if (wParam == TRUE) {
                NCCALCSIZE_PARAMS* ncp = (NCCALCSIZE_PARAMS*)lParam;
                int32_t frameX = GetSystemMetrics(32 /* SM_CXSIZEFRAME */) + GetSystemMetrics(92 /* SM_CXPADDEDBORDER */);
                int32_t frameY = GetSystemMetrics(33 /* SM_CYSIZEFRAME */) + GetSystemMetrics(92 /* SM_CXPADDEDBORDER */);
                if (IsZoomed(hwnd)) {
                    ncp->rgrc[0].left   += frameX;
                    ncp->rgrc[0].right  -= frameX;
                    ncp->rgrc[0].top    += frameY;
                    ncp->rgrc[0].bottom -= frameY;
                } else if (!IsWindows10OrOlder()) {
                    ncp->rgrc[0].left   += frameX;
                    ncp->rgrc[0].right  -= frameX;
                    ncp->rgrc[0].bottom -= frameY;
                }
                return 0;
            }
            return 0;
        }
        case WM_NCHITTEST: {
            POINT pt = { (int16_t)(lParam & 0xFFFF), (int16_t)((lParam >> 16) & 0xFFFF) };
            RECT rcW; GetWindowRect(hwnd, &rcW);
            bool zoomed = IsZoomed(hwnd) != 0;
            int32_t border = 6;
            if (!zoomed) {
                bool left   = (pt.x < rcW.left + border);
                bool right  = (pt.x >= rcW.right - border);
                bool top    = (pt.y < rcW.top + border);
                bool bottom = (pt.y >= rcW.bottom - border);
                if (top && left)     return HTTOPLEFT;
                if (top && right)    return HTTOPRIGHT;
                if (bottom && left)  return HTBOTTOMLEFT;
                if (bottom && right) return HTBOTTOMRIGHT;
                if (left)            return HTLEFT;
                if (right)           return HTRIGHT;
                if (top)             return HTTOP;
                if (bottom)          return HTBOTTOM;
            }
            ScreenToClient(hwnd, &pt);
            if (pt.y < SET_TITLE_H) {
                if (PtInRectSimple(g_setRcCloseBtn, pt.x, pt.y) || PtInRectSimple(g_setRcMaxBtn, pt.x, pt.y) || PtInRectSimple(g_setRcMinBtn, pt.x, pt.y))
                    return HTCLIENT;
                return HTCAPTION;
            }
            return HTCLIENT;
        }
        case 0x0024 /* WM_GETMINMAXINFO */: {
            struct MINMAXINFO_LOCAL { POINT ptReserved, ptMaxSize, ptMaxPosition, ptMinTrackSize, ptMaxTrackSize; };
            MINMAXINFO_LOCAL* mmi = (MINMAXINFO_LOCAL*)lParam;
            if (mmi) { mmi->ptMinTrackSize.x = 360; mmi->ptMinTrackSize.y = 360; }
            return 0;
        }
        case WM_SIZE: {
            g_setDropType = 0; g_cpTarget = 0; g_hexFocusTarget = 0;
            InvalidateRect(hwnd, NULL, FALSE);
            return 0;
        }
        case WM_ERASEBKGND: return 1;
        case WM_PAINT: { PAINTSTRUCT ps; HDC hdc = BeginPaint(hwnd, &ps); PaintSettingsWindow(hwnd, hdc); EndPaint(hwnd, &ps); return 0; }
        case WM_TIMER: {
            if (wParam == 99 && (g_setPillCurY != g_setPillTargetY || g_setPillTween.Active(GetHighResTimeMs()))) {
                double nowMs = GetHighResTimeMs();
                if ((int32_t)(g_setPillTween.to + 0.5) != g_setPillTargetY) {
                    g_setPillTween.Set((double)g_setPillCurY);
                    g_setPillTween.Retarget((double)g_setPillTargetY, nowMs, 187.0, false, true, false);
                }
                g_setPillCurY = (int32_t)(g_setPillTween.Value(nowMs) + 0.5);
                if (!g_setPillTween.Active(nowMs)) g_setPillCurY = g_setPillTargetY;
                InvalidateRect(hwnd, NULL, FALSE);
            }
            return 0;
        }
        case WM_MOUSEMOVE: {
            int32_t mx = (int16_t)(lParam & 0xFFFF), my = (int16_t)((lParam >> 16) & 0xFFFF);
            if (g_setSearchDrag) {
                g_setSearchCaret = SetSearchCharAtX(hwnd, mx);
                InvalidateRect(hwnd, NULL, FALSE);
                return 0;
            }
            if (g_cpDragMode != 0) { UpdateColorPickerDrag(mx, my); return 0; }
            if (g_setDragSlider >= 0) { ApplySettingsSliderAt(g_setDragSlider, mx); return 0; }
            if (g_setDropType != 0) {
                int32_t totalCnt = (g_setDropType == 1) ? 4 : g_numAllFonts;
                int32_t dh = -1;
                if (PtInRectSimple(g_setDropRect, mx, my)) {
                    int32_t vi = (my - (g_setDropRect.top + 5)) / 30;
                    int32_t idx = g_setDropScroll + vi;
                    if (vi >= 0 && idx >= 0 && idx < totalCnt) dh = idx;
                }
                if (dh != g_setDropHover) { g_setDropHover = dh; InvalidateRect(hwnd, NULL, FALSE); }
                return 0;
            }
            int32_t hCap = 0;
            if (PtInRectSimple(g_setRcMinBtn, mx, my)) hCap = 1;
            else if (PtInRectSimple(g_setRcMaxBtn, mx, my)) hCap = 2;
            else if (PtInRectSimple(g_setRcCloseBtn, mx, my)) hCap = 3;
            int32_t hNav = -1, hCtrl = -1;
            if (hCap == 0) {
                for (int32_t i = g_setNumHits - 1; i >= 0; i--) {
                    if (PtInRectSimple(g_setHits[i].rc, mx, my)) {
                        if (g_setHits[i].id >= 10 && g_setHits[i].id <= 14) hNav = g_setHits[i].id - 10;
                        else hCtrl = g_setHits[i].id;
                        break;
                    }
                }
            }
            if (hCap != g_setHoverCapBtn || hNav != g_setHoverNav || hCtrl != g_setHoverCtrl) {
                g_setHoverCapBtn = hCap; g_setHoverNav = hNav; g_setHoverCtrl = hCtrl;
                InvalidateRect(hwnd, NULL, FALSE);
            }
            return 0;
        }
        case WM_LBUTTONDBLCLK: {
            int32_t mx = (int16_t)(lParam & 0xFFFF), my = (int16_t)((lParam >> 16) & 0xFFFF);
            if (PtInRectSimple(g_setSearchTextRc, mx, my)) {
                g_setSearchFocus = true;
                g_setSearchAnchor = 0;
                g_setSearchCaret = WLen(g_setSearchBuf);
                InvalidateRect(hwnd, NULL, FALSE);
                return 0;
            }
            return 0;
        }
        case WM_LBUTTONDOWN: {
            int32_t mx = (int16_t)(lParam & 0xFFFF), my = (int16_t)((lParam >> 16) & 0xFFFF);
            RECT rcW; GetClientRect(hwnd, &rcW); int32_t winW = rcW.right - rcW.left, winH = rcW.bottom - rcW.top;
            if (PtInRectSimple(g_setRcMinBtn, mx, my))   { g_setPressedCapBtn = 1; SetCapture(hwnd); InvalidateRect(hwnd, NULL, FALSE); return 0; }
            if (PtInRectSimple(g_setRcMaxBtn, mx, my))   { g_setPressedCapBtn = 2; SetCapture(hwnd); InvalidateRect(hwnd, NULL, FALSE); return 0; }
            if (PtInRectSimple(g_setRcCloseBtn, mx, my)) { g_setPressedCapBtn = 3; SetCapture(hwnd); InvalidateRect(hwnd, NULL, FALSE); return 0; }

            if (g_cpTarget != 0) {
                if (PtInRectSimple(g_cpSvRc, mx, my)) { g_cpDragMode = 1; SetCapture(hwnd); UpdateColorPickerDrag(mx, my); return 0; }
                if (PtInRectSimple(g_cpHueRc, mx, my)) { g_cpDragMode = 2; SetCapture(hwnd); UpdateColorPickerDrag(mx, my); return 0; }
                if ((g_cpTarget == 1 || g_cpTarget == 4 || g_cpTarget == 5) && PtInRectSimple(g_cpAlphaRc, mx, my)) { g_cpDragMode = 3; SetCapture(hwnd); UpdateColorPickerDrag(mx, my); return 0; }
                if (!PtInRectSimple(g_cpRect, mx, my)) { g_cpTarget = 0; InvalidateRect(hwnd, NULL, FALSE); }
                return 0;
            }
            if (g_setDropType != 0) {
                int32_t totalCnt = (g_setDropType == 1) ? 4 : g_numAllFonts;
                if (PtInRectSimple(g_setDropRect, mx, my)) {
                    int32_t vi = (my - (g_setDropRect.top + 5)) / 30;
                    int32_t idx = g_setDropScroll + vi;
                    if (vi >= 0 && idx >= 0 && idx < totalCnt) {
                        bool fontChg = false, bdChg = false;
                        if (g_setDropType == 1) { g_useCustomGradient = false; g_backdropMode = idx; bdChg = true; }
                        else if (g_setDropType == 2 || g_setDropType == 3) {
                            g_codeFontIdx = idx; g_mdFontIdx = idx;
                            WCopyN(g_codeFontName, g_allFontNames[idx], 60);
                            WCopyN(g_mdFontName, g_allFontNames[idx], 60);
                            fontChg = true;
                        }
                        g_setDropType = 0;
                        SyncMainWindowFromSettings(bdChg, fontChg, true);
                        return 0;
                    }
                }
                g_setDropType = 0; InvalidateRect(hwnd, NULL, FALSE); return 0;
            }

            for (int32_t i = g_setNumHits - 1; i >= 0; i--) {
                if (PtInRectSimple(g_setHits[i].rc, mx, my)) {
                    if (g_setHits[i].id == 910) {
                        g_setSearchFocus = true;
                        g_hexFocusTarget = 0; g_setDropType = 0; g_cpTarget = 0;
                        int32_t pos = SetSearchCharAtX(hwnd, mx);
                        bool shift = (GetKeyState(0x10 /* VK_SHIFT */) & 0x8000) != 0;
                        g_setSearchCaret = pos;
                        if (!shift) g_setSearchAnchor = pos;
                        g_setSearchDrag = true;
                        SetCapture(hwnd);
                        InvalidateRect(hwnd, NULL, FALSE);
                        return 0;
                    }
                    if (g_setHits[i].kind == 2) {
                        g_setDragSlider = g_setHits[i].id;
                        SetCapture(hwnd);
                        ApplySettingsSliderAt(g_setDragSlider, mx);
                    } else {
                        HandleSettingsClick(g_setHits[i].id, g_setHits[i].rc, winW, winH);
                    }
                    return 0;
                }
            }
            g_hexFocusTarget = 0; g_setSearchFocus = false; InvalidateRect(hwnd, NULL, FALSE);
            return 0;
        }
        case WM_MOUSEWHEEL: {
            int16_t zDelta = (int16_t)((wParam >> 16) & 0xFFFF);
            if (g_setDropType == 2 || g_setDropType == 3) {
                int32_t step = (zDelta > 0) ? -3 : 3;
                g_setDropScroll += step;
                int32_t maxSc = (g_numAllFonts > 9) ? (g_numAllFonts - 9) : 0;
                if (g_setDropScroll < 0) g_setDropScroll = 0;
                if (g_setDropScroll > maxSc) g_setDropScroll = maxSc;
                InvalidateRect(hwnd, NULL, FALSE);
            } else if (!g_setDrawerOpen && g_setMaxScrollY > 0) {
                int32_t step = (zDelta > 0) ? -48 : 48;
                g_setScrollY += step;
                if (g_setScrollY < 0) g_setScrollY = 0;
                if (g_setScrollY > g_setMaxScrollY) g_setScrollY = g_setMaxScrollY;
                InvalidateRect(hwnd, NULL, FALSE);
            }
            return 0;
        }
        case WM_LBUTTONUP: {
            int32_t mx = (int16_t)(lParam & 0xFFFF), my = (int16_t)((lParam >> 16) & 0xFFFF);
            if (g_setSearchDrag) { g_setSearchDrag = false; ReleaseCapture(); return 0; }
            if (g_setPressedCapBtn != 0) {
                int32_t pc = g_setPressedCapBtn;
                g_setPressedCapBtn = 0;
                ReleaseCapture();
                InvalidateRect(hwnd, NULL, FALSE);
                if (pc == 1 && PtInRectSimple(g_setRcMinBtn, mx, my)) { ShowWindow(hwnd, 6 /* SW_MINIMIZE */); return 0; }
                if (pc == 2 && PtInRectSimple(g_setRcMaxBtn, mx, my)) { ShowWindow(hwnd, IsZoomed(hwnd) ? 9 /* SW_RESTORE */ : 3 /* SW_MAXIMIZE */); return 0; }
                if (pc == 3 && PtInRectSimple(g_setRcCloseBtn, mx, my)) { DestroyWindow(hwnd); return 0; }
                return 0;
            }
            if (g_cpDragMode != 0) { g_cpDragMode = 0; ReleaseCapture(); }
            if (g_setDragSlider >= 0) { g_setDragSlider = -1; ReleaseCapture(); }
            return 0;
        }
        case WM_CHAR: {
            if (g_setSearchFocus) {
                wchar_t ch = (wchar_t)wParam;
                if (ch < 32) return 0; // Handled in WM_KEYDOWN (Backspace, Ctrl+A/C/V/X, Esc)
                wchar_t one[2] = { ch, 0 };
                SetSearchInsertText(one);
                InvalidateRect(hwnd, NULL, FALSE);
                return 0;
            }
            if (g_hexFocusTarget != 0) {
                wchar_t ch = (wchar_t)wParam;
                int32_t len = WLen(g_hexEditBuf);
                if (ch == 8 /* Backspace */) {
                    if (len > 0) g_hexEditBuf[len - 1] = 0;
                } else if (ch == 13 /* Enter */) {
                    uint8_t a = 255, r = 0, g = 0, b = 0;
                    bool hasA = (g_hexFocusTarget == 1 || g_hexFocusTarget == 4 || g_hexFocusTarget == 5);
                    if (ParseHexColor(g_hexEditBuf, hasA, &a, &r, &g, &b)) {
                        if (g_hexFocusTarget == 1) { g_blurA = a; g_blurR = r; g_blurG = g; g_blurB = b; g_useCustomGradient = false; g_backdropMode = 3; }
                        else if (g_hexFocusTarget == 4) { g_acrylicLightA = a; g_acrylicLightR = r; g_acrylicLightG = g; g_acrylicLightB = b; g_useCustomGradient = false; g_backdropMode = 2; }
                        else if (g_hexFocusTarget == 5) { g_acrylicDarkA = a; g_acrylicDarkR = r; g_acrylicDarkG = g; g_acrylicDarkB = b; g_useCustomGradient = false; g_backdropMode = 2; }
                        else if (g_hexFocusTarget == 2) { g_gradTopR = r; g_gradTopG = g; g_gradTopB = b; g_useCustomGradient = true; }
                        else if (g_hexFocusTarget == 3) { g_gradBotR = r; g_gradBotG = g; g_gradBotB = b; g_useCustomGradient = true; }
                        g_hexFocusTarget = 0;
                        SyncMainWindowFromSettings();
                        return 0;
                    }
                } else if ((ch == L'#' && len == 0) || HexDigitVal(ch) >= 0) {
                    bool hasA = (g_hexFocusTarget == 1 || g_hexFocusTarget == 4 || g_hexFocusTarget == 5);
                    int32_t maxL = hasA ? 9 : 7;
                    if (len < maxL) {
                        g_hexEditBuf[len] = (ch >= L'a' && ch <= L'f') ? (wchar_t)(ch - 32) : ch;
                        g_hexEditBuf[len + 1] = 0;
                        uint8_t a = 255, r = 0, g = 0, b = 0;
                        if (ParseHexColor(g_hexEditBuf, hasA, &a, &r, &g, &b)) {
                            if (g_hexFocusTarget == 1) { g_blurA = a; g_blurR = r; g_blurG = g; g_blurB = b; g_useCustomGradient = false; g_backdropMode = 3; }
                            else if (g_hexFocusTarget == 4) { g_acrylicLightA = a; g_acrylicLightR = r; g_acrylicLightG = g; g_acrylicLightB = b; g_useCustomGradient = false; g_backdropMode = 2; }
                            else if (g_hexFocusTarget == 5) { g_acrylicDarkA = a; g_acrylicDarkR = r; g_acrylicDarkG = g; g_acrylicDarkB = b; g_useCustomGradient = false; g_backdropMode = 2; }
                            else if (g_hexFocusTarget == 2) { g_gradTopR = r; g_gradTopG = g; g_gradTopB = b; g_useCustomGradient = true; }
                            else if (g_hexFocusTarget == 3) { g_gradBotR = r; g_gradBotG = g; g_gradBotB = b; g_useCustomGradient = true; }
                            SyncMainWindowFromSettings();
                            return 0;
                        }
                    }
                }
                InvalidateRect(hwnd, NULL, FALSE);
            }
            return 0;
        }
        case WM_KEYDOWN: {
            bool ctrl  = (GetKeyState(0x11 /* VK_CONTROL */) & 0x8000) != 0;
            bool shift = (GetKeyState(0x10 /* VK_SHIFT */) & 0x8000) != 0;
            if (g_setSearchFocus) {
                int32_t len = WLen(g_setSearchBuf);
                if (ctrl && (wParam == 'A' || wParam == 'a')) {
                    g_setSearchAnchor = 0; g_setSearchCaret = len;
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
                if (ctrl && (wParam == 'C' || wParam == 'c')) {
                    SetSearchCopyToClipboard(hwnd); return 0;
                }
                if (ctrl && (wParam == 'X' || wParam == 'x')) {
                    SetSearchCopyToClipboard(hwnd); SetSearchDeleteSelection(); g_setScrollY = 0;
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
                if (ctrl && (wParam == 'V' || wParam == 'v')) {
                    SetSearchPasteFromClipboard(hwnd);
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
                if (wParam == 0x25 /* VK_LEFT */) {
                    if (!shift && g_setSearchCaret != g_setSearchAnchor) {
                        g_setSearchCaret = g_setSearchCaret < g_setSearchAnchor ? g_setSearchCaret : g_setSearchAnchor;
                    } else if (g_setSearchCaret > 0) {
                        g_setSearchCaret--;
                    }
                    if (!shift) g_setSearchAnchor = g_setSearchCaret;
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
                if (wParam == 0x27 /* VK_RIGHT */) {
                    if (!shift && g_setSearchCaret != g_setSearchAnchor) {
                        g_setSearchCaret = g_setSearchCaret > g_setSearchAnchor ? g_setSearchCaret : g_setSearchAnchor;
                    } else if (g_setSearchCaret < len) {
                        g_setSearchCaret++;
                    }
                    if (!shift) g_setSearchAnchor = g_setSearchCaret;
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
                if (wParam == 0x24 /* VK_HOME */) {
                    g_setSearchCaret = 0;
                    if (!shift) g_setSearchAnchor = 0;
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
                if (wParam == 0x23 /* VK_END */) {
                    g_setSearchCaret = len;
                    if (!shift) g_setSearchAnchor = len;
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
                if (wParam == 0x08 /* VK_BACK */) {
                    if (g_setSearchCaret != g_setSearchAnchor) {
                        SetSearchDeleteSelection();
                    } else if (g_setSearchCaret > 0) {
                        int32_t delTo = g_setSearchCaret - 1;
                        if (ctrl) {
                            while (delTo > 0 && g_setSearchBuf[delTo] == L' ') delTo--;
                            while (delTo > 0 && g_setSearchBuf[delTo - 1] != L' ') delTo--;
                        }
                        g_setSearchAnchor = delTo;
                        SetSearchDeleteSelection();
                    }
                    g_setScrollY = 0;
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
                if (wParam == 0x2E /* VK_DELETE */) {
                    if (g_setSearchCaret != g_setSearchAnchor) {
                        SetSearchDeleteSelection();
                    } else if (g_setSearchCaret < len) {
                        g_setSearchAnchor = g_setSearchCaret + 1;
                        SetSearchDeleteSelection();
                    }
                    g_setScrollY = 0;
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
                if (wParam == 0x1B /* VK_ESCAPE */) {
                    if (g_setSearchBuf[0]) {
                        g_setSearchBuf[0] = 0; g_setSearchCaret = 0; g_setSearchAnchor = 0; g_setScrollY = 0;
                    } else {
                        g_setSearchFocus = false;
                    }
                    InvalidateRect(hwnd, NULL, FALSE); return 0;
                }
            }
            if (wParam == 0x1B) {
                if (g_setDrawerOpen) {
                    g_setDrawerOpen = false;
                    InvalidateRect(hwnd, NULL, FALSE);
                    return 0;
                }
                if (g_cpTarget != 0 || g_setDropType != 0 || g_hexFocusTarget != 0) {
                    g_cpTarget = 0; g_setDropType = 0; g_hexFocusTarget = 0;
                    InvalidateRect(hwnd, NULL, FALSE);
                    return 0;
                }
                DestroyWindow(hwnd);
                return 0;
            }
            return 0;
        }
        case WM_DESTROY:
            KillTimer(hwnd, 99);
            g_hSettingsWnd = NULL;
            g_setDropType = 0; g_cpTarget = 0; g_hexFocusTarget = 0; g_setDrawerOpen = false; g_setSearchDrag = false;
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

static void OpenSettingsWindow(HWND hParent) {
    LoadWindowsAccentColor();
    if (g_highlightGradCardTick != 0 && (GetTickCount64() - g_highlightGradCardTick) < 3500) {
        g_setNavIdx = 0;
        g_setPillTargetY = SET_TITLE_H + 14 + 10;
        g_setPillCurY = g_setPillTargetY;
        g_setPillTween.Set((double)g_setPillCurY);
        if (g_hSettingsWnd) InvalidateRect(g_hSettingsWnd, NULL, FALSE);
    }
    g_isLightMode = DetectWindowsLightMode();
    if (g_hSettingsWnd) {
        ApplyWindows11Backdrop(g_hSettingsWnd);
        ShowWindow(g_hSettingsWnd, 5);
        SetForegroundWindow(g_hSettingsWnd);
        InvalidateRect(g_hSettingsWnd, NULL, FALSE);
        return;
    }
    static bool reg = false;
    if (!reg) {
        WNDCLASSEXW wc; memset(&wc, 0, sizeof(wc));
        wc.cbSize = sizeof(WNDCLASSEXW); wc.style = 0x0008 /* CS_DBLCLKS */;
        wc.lpfnWndProc = SettingsWndProc;
        wc.hInstance = g_hInst; wc.hIcon = g_hAppIcon; wc.hIconSm = g_hAppIcon;
        wc.hCursor = g_hCurArrow; wc.lpszClassName = L"Notepad2WinUI3SettingsClass";
        RegisterClassExW(&wc);
        reg = true;
    }
    int32_t sx = 200, sy = 100;
    if (hParent) {
        RECT rp; GetWindowRect(hParent, &rp);
        sx = rp.left + ((rp.right - rp.left) - 1000) / 2;
        sy = rp.top + ((rp.bottom - rp.top) - 720) / 2;
        if (sx < 20) sx = 20;
        if (sy < 20) sy = 20;
    }
    g_hSettingsWnd = CreateWindowExW(0, L"Notepad2WinUI3SettingsClass", L"NoteGlass Settings",
        (WS_OVERLAPPEDWINDOW & ~0x00080000UL), sx, sy, 1000, 720, hParent, NULL, g_hInst, NULL);
    ShowWindow(g_hSettingsWnd, 5);
    UpdateWindow(g_hSettingsWnd);
}


static LRESULT TearOffWndProc(HWND hwnd, uint32_t msg, WPARAM wParam, LPARAM lParam) {
    if (msg == WM_PAINT) {
        PAINTSTRUCT ps; HDC hdc = BeginPaint(hwnd, &ps);
        RECT rc; GetClientRect(hwnd, &rc);
        int32_t w = rc.right - rc.left, h = rc.bottom - rc.top;
        typedef HBRUSH (*PFN_CSB)(COLORREF);
        typedef int (*PFN_FR)(HDC, const RECT*, HBRUSH);
        HMODULE hGdi = GetModuleHandleW(L"gdi32.dll"), hU32 = GetModuleHandleW(L"user32.dll");
        PFN_CSB fnCsb = hGdi ? (PFN_CSB)GetProcAddress(hGdi, "CreateSolidBrush") : NULL;
        PFN_FR  fnFr  = hU32 ? (PFN_FR)GetProcAddress(hU32, "FillRect") : NULL;
        if (fnCsb && fnFr) {
            HBRUSH brBg = fnCsb(g_isLightMode ? RGB(246, 247, 250) : RGB(38, 40, 44));
            if (brBg) { fnFr(hdc, &rc, brBg); DeleteObject(brBg); }
            HBRUSH brAcc = fnCsb(GetAccentRGB(g_isLightMode));
            RECT rcTop = { 0, 0, w, 3 };
            if (brAcc) { fnFr(hdc, &rcTop, brAcc); DeleteObject(brAcc); }
        }
        SetBkMode(hdc, 1 /* TRANSPARENT */);
        SelectObject(hdc, g_fontUISemi ? g_fontUISemi : g_fontUI);
        SetTextColor(hdc, g_isLightMode ? RGB(24, 28, 34) : RGB(248, 250, 255));
        RECT rcT = { 12, 3, w - 12, h };
        DrawTextW(hdc, g_tearOffTitle, -1, &rcT, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX | DT_END_ELLIPSIS);
        EndPaint(hwnd, &ps);
        return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

static void UpdateTearOffPreview(int32_t tabIdx, bool show) {
    if (!show) {
        if (g_hTearOffWnd) { DestroyWindow(g_hTearOffWnd); g_hTearOffWnd = NULL; }
        g_isTabTornOff = false;
        return;
    }
    POINT pt; GetCursorPos(&pt);
    GetTabDisplayTitle(tabIdx, g_tearOffTitle, 48);
    int32_t pw = S(180), ph = S(34);
    if (!g_hTearOffWnd) {
        static bool regDone = false;
        if (!regDone) {
            regDone = true;
            WNDCLASSEXW wc; memset(&wc, 0, sizeof(wc));
            wc.cbSize = sizeof(WNDCLASSEXW); wc.lpfnWndProc = TearOffWndProc;
            wc.hInstance = g_hInst; wc.hCursor = g_hCurArrow;
            wc.lpszClassName = L"Notepad2TearOffTabClass";
            RegisterClassExW(&wc);
        }
        g_hTearOffWnd = CreateWindowExW(0x00080088 /* WS_EX_LAYERED | WS_EX_TOPMOST | WS_EX_TOOLWINDOW */ | 0x08000000 /* WS_EX_NOACTIVATE */,
            L"Notepad2TearOffTabClass", L"", 0x80000000U /* WS_POPUP */,
            pt.x - pw / 2, pt.y - ph / 2, pw, ph, NULL, NULL, g_hInst, NULL);
        if (g_hTearOffWnd) {
            typedef BOOL (*PFN_SetLWA)(HWND, COLORREF, uint8_t, DWORD);
            HMODULE hU32 = GetModuleHandleW(L"user32.dll");
            PFN_SetLWA fnLwa = hU32 ? (PFN_SetLWA)GetProcAddress(hU32, "SetLayeredWindowAttributes") : NULL;
            if (fnLwa) fnLwa(g_hTearOffWnd, 0, 232, 2 /* LWA_ALPHA */);
            int32_t corner = 2; DwmSetWindowAttribute(g_hTearOffWnd, 33, &corner, sizeof(corner));
            ShowWindow(g_hTearOffWnd, 4 /* SW_SHOWNOACTIVATE */);
        }
    }
    if (g_hTearOffWnd) {
        SetWindowPos(g_hTearOffWnd, (HWND)(intptr_t)-1 /* HWND_TOPMOST */, pt.x - pw / 2, pt.y - ph / 2, pw, ph, 0x0010 | 0x0040 | 0x0001 /* SWP_NOACTIVATE | SWP_SHOWWINDOW | SWP_NOSIZE */);
    }
    g_isTabTornOff = true;
}

struct EnumNp2Ctx { HWND selfHwnd; POINT pt; HWND found; };
static BOOL EnumOtherNotepad2Proc(HWND h, LPARAM lp) {
    EnumNp2Ctx* c = (EnumNp2Ctx*)lp;
    if (!c || h == c->selfHwnd) return TRUE;
    typedef BOOL (*PFN_IsBoolHwnd)(HWND);
    typedef int32_t (*PFN_GetClassNameW)(HWND, wchar_t*, int32_t);
    static PFN_IsBoolHwnd fnVis = NULL, fnIc = NULL; static PFN_GetClassNameW fnCls = NULL; static bool inited = false;
    if (!inited) {
        inited = true;
        HMODULE hU = GetModuleHandleW(L"user32.dll");
        if (hU) {
            fnVis = (PFN_IsBoolHwnd)GetProcAddress(hU, "IsWindowVisible");
            fnIc  = (PFN_IsBoolHwnd)GetProcAddress(hU, "IsIconic");
            fnCls = (PFN_GetClassNameW)GetProcAddress(hU, "GetClassNameW");
        }
    }
    if (fnVis && !fnVis(h)) return TRUE;
    if (fnIc && fnIc(h)) return TRUE;
    wchar_t cls[64] = {0};
    if (!fnCls || fnCls(h, cls, 62) <= 0) return TRUE;
    if (WCompareI(cls, L"Notepad2WinUI3FlatMicaClass") != 0) return TRUE;
    RECT rc;
    if (GetWindowRect(h, &rc) && c->pt.x >= rc.left && c->pt.x <= rc.right && c->pt.y >= rc.top && c->pt.y <= rc.bottom) {
        c->found = h;
        return FALSE;
    }
    return TRUE;
}

static HWND FindOtherNotepad2AtPoint(HWND selfHwnd, POINT pt) {
    typedef BOOL (*PFN_EnumWindows)(void*, LPARAM);
    HMODULE hU = GetModuleHandleW(L"user32.dll");
    PFN_EnumWindows fnEnum = hU ? (PFN_EnumWindows)GetProcAddress(hU, "EnumWindows") : NULL;
    if (!fnEnum) return NULL;
    EnumNp2Ctx ctx = { selfHwnd, pt, NULL };
    fnEnum((void*)EnumOtherNotepad2Proc, (LPARAM)&ctx);
    return ctx.found;
}

static void LaunchTornOffTabAsNewWindow(int32_t tabIdx, int32_t dropX, int32_t dropY) {
    if (tabIdx < 0 || tabIdx >= g_numTabs) return;
    SyncActiveGlobalsToTab(g_activeTab);
    TabState& t = g_tabs[tabIdx];
    wchar_t exePath[1024] = {0}; GetModuleFileNameW(NULL, exePath, 1020);
    wchar_t targetPath[1024] = {0};
    bool isTemp = false;
    if (t.hasFileOnDisk && t.filePath[0] && !t.isModified) {
        WCopyN(targetPath, t.filePath, 1020);
    } else {
        isTemp = true;
        typedef DWORD (*PFN_GetTempPathW)(DWORD, wchar_t*);
        HMODULE hK32t = GetModuleHandleW(L"kernel32.dll");
        PFN_GetTempPathW fnTp = hK32t ? (PFN_GetTempPathW)GetProcAddress(hK32t, "GetTempPathW") : NULL;
        if (fnTp) fnTp(500, targetPath);
        int32_t tl = WLen(targetPath);
        if (tl > 0 && targetPath[tl - 1] == L'\\') targetPath[tl - 1] = 0;
        WCat(targetPath, L"\\tearoff_"); WAppendInt(targetPath, (int32_t)(GetTickCount64() & 0x7FFFFFFF)); WCat(targetPath, L".txt");
        HANDLE hf = CreateFileW(targetPath, GENERIC_WRITE, 0, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
        if (hf != INVALID_HANDLE_VALUE) {
            if (t.docBuf && t.docLen > 0) {
                int32_t u8len = WideCharToMultiByte(CP_UTF8, 0, t.docBuf, t.docLen, NULL, 0, NULL, NULL);
                if (u8len > 0) {
                    char* u8 = (char*)malloc((SIZE_T)u8len + 4);
                    if (u8) {
                        WideCharToMultiByte(CP_UTF8, 0, t.docBuf, t.docLen, u8, u8len, NULL, NULL);
                        DWORD wr = 0; WriteFile(hf, u8, (DWORD)u8len, &wr, NULL);
                        free(u8);
                    }
                }
            }
            CloseHandle(hf);
        }
    }
    POINT ptCheck = { dropX + 160, dropY + 24 };
    HWND hTarget = FindOtherNotepad2AtPoint(g_hMainWnd, ptCheck);
    if (hTarget) {
        struct TearOffTransferPkt { int32_t docMode; int32_t isTemp; wchar_t path[1024]; };
        static TearOffTransferPkt pkt;
        memset(&pkt, 0, sizeof(pkt));
        pkt.docMode = (int32_t)t.docMode;
        pkt.isTemp  = isTemp ? 1 : 0;
        WCopyN(pkt.path, targetPath, 1020);
        struct COPYDATASTRUCT_L { uintptr_t dwData; DWORD cbData; void* lpData; };
        COPYDATASTRUCT_L cds = { 0x4E503203, (DWORD)sizeof(pkt), &pkt };
        if (SendMessageW(hTarget, 0x004A /* WM_COPYDATA */, (WPARAM)g_hMainWnd, (LPARAM)&cds)) {
            typedef BOOL (*PFN_SetFg)(HWND);
            HMODULE hU32f = GetModuleHandleW(L"user32.dll");
            PFN_SetFg fnFg = hU32f ? (PFN_SetFg)GetProcAddress(hU32f, "SetForegroundWindow") : NULL;
            if (fnFg) fnFg(hTarget);
            if (g_numTabs <= 1) {
                g_isModified = false; t.isModified = false;
                DestroyWindow(g_hMainWnd);
            } else {
                CloseTabAt(tabIdx);
            }
            return;
        }
    }
    if (g_numTabs <= 1) {
        if (isTemp && targetPath[0]) {
            typedef BOOL (*PFN_DeleteFileW)(const wchar_t*);
            HMODULE hK32d = GetModuleHandleW(L"kernel32.dll");
            PFN_DeleteFileW fnDel = hK32d ? (PFN_DeleteFileW)GetProcAddress(hK32d, "DeleteFileW") : NULL;
            if (fnDel) fnDel(targetPath);
        }
        SetWindowPos(g_hMainWnd, NULL, dropX, dropY, 0, 0, 0x0001 | 0x0004 /* SWP_NOSIZE | SWP_NOZORDER */);
        return;
    }

    wchar_t cmdLine[2400] = {0};
    WCopy(cmdLine, L"\""); WCat(cmdLine, exePath); WCat(cmdLine, L"\" --tearoff ");
    WAppendInt(cmdLine, dropX); WCat(cmdLine, L" ");
    WAppendInt(cmdLine, dropY); WCat(cmdLine, L" ");
    WAppendInt(cmdLine, (int32_t)t.docMode); WCat(cmdLine, L" ");
    WAppendInt(cmdLine, isTemp ? 1 : 0); WCat(cmdLine, L" \"");
    WCat(cmdLine, targetPath); WCat(cmdLine, L"\"");

    struct STARTUPINFOW_L { DWORD cb; wchar_t* lpReserved; wchar_t* lpDesktop; wchar_t* lpTitle; DWORD dwX, dwY, dwXSize, dwYSize, dwXCountChars, dwYCountChars, dwFillAttribute, dwFlags; uint16_t wShowWindow, cbReserved2; uint8_t* lpReserved2; HANDLE hStdInput, hStdOutput, hStdError; };
    struct PROCESS_INFORMATION_L { HANDLE hProcess, hThread; DWORD dwProcessId, dwThreadId; };
    typedef BOOL (*PFN_CreateProcessW)(const wchar_t*, wchar_t*, void*, void*, BOOL, DWORD, void*, const wchar_t*, void*, void*);
    HMODULE hK32 = GetModuleHandleW(L"kernel32.dll");
    PFN_CreateProcessW fnCp = hK32 ? (PFN_CreateProcessW)GetProcAddress(hK32, "CreateProcessW") : NULL;
    if (fnCp) {
        STARTUPINFOW_L si; PROCESS_INFORMATION_L pi;
        memset(&si, 0, sizeof(si)); memset(&pi, 0, sizeof(pi)); si.cb = sizeof(si);
        if (fnCp(exePath, cmdLine, NULL, NULL, FALSE, 0, NULL, NULL, &si, &pi)) {
            CloseHandle(pi.hThread); CloseHandle(pi.hProcess);
            CloseTabAt(tabIdx);
        }
    }
}

static void ExtractCommandLineFileArg(const wchar_t* cmdLine, wchar_t* outArg) {
    outArg[0] = 0; if (!cmdLine) return;
    int32_t i = 0; while (cmdLine[i] == L' ' || cmdLine[i] == L'\t') i++;
    if (cmdLine[i] == L'"') { i++; while (cmdLine[i] && cmdLine[i] != L'"') i++; if (cmdLine[i] == L'"') i++; }
    else { while (cmdLine[i] && cmdLine[i] != L' ' && cmdLine[i] != L'\t') i++; }
    while (cmdLine[i] == L' ' || cmdLine[i] == L'\t') i++;
    if (!cmdLine[i]) return; WCopyN(outArg, cmdLine + i, 1020);
}

extern "C" void WinMainCRTStartup(void) {
    typedef BOOL (*PFN_SetDpiCtx)(HANDLE);
    HMODULE hU32Dpi = LoadLibraryW(L"user32.dll");
    if (hU32Dpi) {
        PFN_SetDpiCtx fnDpi = (PFN_SetDpiCtx)GetProcAddress(hU32Dpi, "SetProcessDpiAwarenessContext");
        if (fnDpi) fnDpi((HANDLE)(LONG_PTR)-4); // DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2
    }
    InitFastGdiProcs();
    g_hInst = GetModuleHandleW(NULL);
    EnsurePermanentInstallAndContextMenu();
    g_hAppIcon  = LoadIconW(g_hInst, (const wchar_t*)(uintptr_t)1);
    g_hCurArrow = LoadCursorW(NULL, (const wchar_t*)(uintptr_t)32512);
    g_hCurIBeam = LoadCursorW(NULL, (const wchar_t*)(uintptr_t)32513);
    g_hCurSizeWE = LoadCursorW(NULL, (const wchar_t*)(uintptr_t)32644);

    WNDCLASSEXW wc; memset(&wc, 0, sizeof(wc));
    wc.cbSize = sizeof(WNDCLASSEXW); wc.style = 0x0008; wc.lpfnWndProc = MainWndProc;
    wc.hInstance = g_hInst; wc.hIcon = g_hAppIcon; wc.hIconSm = g_hAppIcon; wc.hCursor = g_hCurArrow;
    wc.lpszClassName = L"Notepad2WinUI3FlatMicaClass";
    RegisterClassExW(&wc);

    static wchar_t fileArg[1024]; fileArg[0] = 0;
    ExtractCommandLineFileArg(GetCommandLineW(), fileArg);
    if (!fileArg[0]) {
        int32_t argc = 0; wchar_t** argv = CommandLineToArgvW(GetCommandLineW(), &argc);
        if (argv && argc >= 2 && argv[1][0]) WCopyN(fileArg, argv[1], 1020);
    }
    if (fileArg[0] && WCompareI(fileArg, L"--register-context-menu") == 0) ExitProcess(0);

    bool isTearOffLaunch = false, tearIsTemp = false;
    int32_t tearX = 140, tearY = 90, tearMode = (int32_t)MODE_MARKDOWN;
    static wchar_t tearPath[1024]; tearPath[0] = 0;
    {
        int32_t argc = 0; wchar_t** argv = CommandLineToArgvW(GetCommandLineW(), &argc);
        if (argv && argc >= 7 && WCompareI(argv[1], L"--tearoff") == 0) {
            isTearOffLaunch = true;
            auto parseIntW = [](const wchar_t* s) -> int32_t {
                int32_t sign = 1, v = 0, i = 0;
                if (s[0] == L'-') { sign = -1; i = 1; }
                while (s[i] >= L'0' && s[i] <= L'9') { v = v * 10 + (s[i++] - L'0'); }
                return v * sign;
            };
            tearX = parseIntW(argv[2]); tearY = parseIntW(argv[3]);
            tearMode = parseIntW(argv[4]); tearIsTemp = (parseIntW(argv[5]) != 0);
            WCopyN(tearPath, argv[6], 1020);
        }
    }

    // Single-instance handoff: skip if this is a torn-off tab launching as its own new window!
    if (!isTearOffLaunch) {
    {
        typedef HWND (*PFN_FindWindowW)(const wchar_t*, const wchar_t*);
        typedef BOOL (*PFN_SetForegroundWindow)(HWND);
        typedef BOOL (*PFN_IsIconic)(HWND);
        HMODULE hU32s = GetModuleHandleW(L"user32.dll");
        PFN_FindWindowW fnFind = hU32s ? (PFN_FindWindowW)GetProcAddress(hU32s, "FindWindowW") : NULL;
        HWND hExist = fnFind ? fnFind(L"Notepad2WinUI3FlatMicaClass", NULL) : NULL;
        if (hExist) {
            struct COPYDATASTRUCT_L { uintptr_t dwData; DWORD cbData; void* lpData; };
            COPYDATASTRUCT_L cds;
            if (fileArg[0]) {
                cds.dwData = 0x4E503201;
                cds.cbData = (DWORD)((WLen(fileArg) + 1) * sizeof(wchar_t));
                cds.lpData = fileArg;
            } else {
                cds.dwData = 0x4E503202;
                cds.cbData = 0;
                cds.lpData = NULL;
            }
            SendMessageW(hExist, 0x004A /* WM_COPYDATA */, 0, (LPARAM)&cds);
            PFN_IsIconic fnIconic = (PFN_IsIconic)GetProcAddress(hU32s, "IsIconic");
            PFN_SetForegroundWindow fnFg = (PFN_SetForegroundWindow)GetProcAddress(hU32s, "SetForegroundWindow");
            if (fnIconic && fnIconic(hExist)) ShowWindow(hExist, 9 /* SW_RESTORE */);
            if (fnFg) fnFg(hExist);
            ExitProcess(0);
        }
    }

    }
    if (isTearOffLaunch) {
        CreateNewTab(L"", (DocMode)(tearMode >= 0 && tearMode <= 6 ? tearMode : (int32_t)MODE_MARKDOWN));
    } else if (!LoadSessionDraftsFromDisk()) {
        CreateNewTab(L"", MODE_MARKDOWN);
    }

    // Omit WS_SYSMENU (0x00080000) so Windows DWM NEVER renders duplicate native caption buttons behind ours!
    HWND hwnd = CreateWindowExW(0, L"Notepad2WinUI3FlatMicaClass", L"NoteGlass",
        (WS_OVERLAPPEDWINDOW & ~0x00080000UL), isTearOffLaunch ? tearX : 140, isTearOffLaunch ? tearY : 90, 1140, 750, NULL, NULL, g_hInst, NULL);

    if (isTearOffLaunch && tearPath[0]) {
        LoadFileFromPath(tearPath, false);
        g_docMode = (DocMode)(tearMode >= 0 && tearMode <= 6 ? tearMode : (int32_t)g_docMode);
        if (tearIsTemp) {
            g_currentFilePath[0] = 0; g_hasFileOnDisk = false; g_isModified = true;
            typedef BOOL (*PFN_DeleteFileW)(const wchar_t*);
            HMODULE hK32d = GetModuleHandleW(L"kernel32.dll");
            PFN_DeleteFileW fnDel = hK32d ? (PFN_DeleteFileW)GetProcAddress(hK32d, "DeleteFileW") : NULL;
            if (fnDel) fnDel(tearPath);
        }
        RebuildLineTable(); UpdateWindowTitle();
    } else if (fileArg[0]) {
        LoadFileFromPath(fileArg, false);
    }

    RECT rc; GetClientRect(hwnd, &rc);
    RebuildLayout(rc.right - rc.left); RebuildVisualRows();
    ShowWindow(hwnd, 5); UpdateWindow(hwnd);

    typedef BOOL (*PFN_PeekMessageW)(MSG*, HWND, UINT, UINT, UINT);
    HMODULE hU32Loop = GetModuleHandleW(L"user32.dll");
    PFN_PeekMessageW fnPeekMsg = hU32Loop ? (PFN_PeekMessageW)GetProcAddress(hU32Loop, "PeekMessageW") : NULL;
    MSG msg;
    bool running = true;
    while (running) {
        if (g_animTimerOn && fnPeekMsg) {
            while (fnPeekMsg(&msg, NULL, 0, 0, 1 /* PM_REMOVE */)) {
                if (msg.message == 0x0012 /* WM_QUIT */) { running = false; break; }
                TranslateMessage(&msg); DispatchMessageW(&msg);
            }
            if (!running) break;
            if (g_animTimerOn && g_hMainWnd) {
                WaitNextVSyncFrame();
                SendMessageW(g_hMainWnd, WM_TIMER, 4, 0);
            }
        } else {
            int32_t gm = GetMessageW(&msg, NULL, 0, 0);
            if (gm <= 0) break;
            TranslateMessage(&msg); DispatchMessageW(&msg);
        }
    }
    ExitProcess((UINT)msg.wParam);
}
