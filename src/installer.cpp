#include <stdint.h>
#include <stddef.h>
#include "payload_data.h"

// ============================================================================
// Notepad 2.0 — Windows 11 x64 Setup (WinUI 3 Fluent Edition, v1.0.0)
// Installs Notepad2.exe, Notepad2ShellExt.dll (Windows 11 IExplorerCommand),
// AppxManifest.xml (Sparse Package for Modern WinUI 3 Context Menu), and Shortcuts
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
typedef void* HKEY;

#define TRUE 1
#define FALSE 0
#ifndef NULL
#define NULL 0
#endif
#define INVALID_HANDLE_VALUE ((HANDLE)(LONG_PTR)-1)
#define RGB(r,g,b) ((COLORREF)(((BYTE)(r)|((WORD)((BYTE)(g))<<8))|(((DWORD)(BYTE)(b))<<16)))

struct GUID {
    uint32_t Data1;
    uint16_t Data2;
    uint16_t Data3;
    uint8_t  Data4[8];
};

struct POINT { int32_t x, y; };
struct RECT { int32_t left, top, right, bottom; };
struct MARGINS { int32_t cxLeftWidth, cxRightWidth, cyTopHeight, cyBottomHeight; };

struct MSG {
    HWND hwnd;
    uint32_t message;
    uint32_t _pad0;
    WPARAM wParam;
    LPARAM lParam;
    uint32_t time;
    POINT pt;
    uint32_t lPrivate;
};

typedef LRESULT (*WNDPROC)(HWND, uint32_t, WPARAM, LPARAM);

struct WNDCLASSEXW {
    uint32_t cbSize;
    uint32_t style;
    WNDPROC lpfnWndProc;
    int32_t cbClsExtra;
    int32_t cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    const wchar_t* lpszMenuName;
    const wchar_t* lpszClassName;
    HICON hIconSm;
};

struct BITMAPINFOHEADER {
    uint32_t biSize;
    int32_t  biWidth;
    int32_t  biHeight;
    uint16_t biPlanes;
    uint16_t biBitCount;
    uint32_t biCompression;
    uint32_t biSizeImage;
    int32_t  biXPelsPerMeter;
    int32_t  biYPelsPerMeter;
    uint32_t biClrUsed;
    uint32_t biClrImportant;
};

struct PAINTSTRUCT {
    HDC hdc;
    int32_t fErase;
    RECT rcPaint;
    int32_t fRestore;
    int32_t fIncUpdate;
    uint8_t rgbReserved[32];
};

struct STARTUPINFOW {
    uint32_t cb;
    uint32_t _pad0;
    wchar_t* lpReserved;
    wchar_t* lpDesktop;
    wchar_t* lpTitle;
    uint32_t dwX, dwY, dwXSize, dwYSize, dwXCountChars, dwYCountChars, dwFillAttribute, dwFlags;
    uint16_t wShowWindow, cbReserved2;
    uint32_t _pad1;
    uint8_t* lpReserved2;
    HANDLE hStdInput, hStdOutput, hStdError;
};

struct BROWSEINFOW {
    HWND hwndOwner;
    const void* pidlRoot;
    wchar_t* pszDisplayName;
    const wchar_t* lpszTitle;
    UINT ulFlags;
    uint32_t _pad0;
    void* lpfn;
    LPARAM lParam;
    int32_t iImage;
    int32_t _pad1;
};

struct PROCESS_INFORMATION {
    HANDLE hProcess;
    HANDLE hThread;
    uint32_t dwProcessId;
    uint32_t dwThreadId;
};

struct IShellLinkWVtbl {
    HRESULT (*QueryInterface)(void* This, const GUID* riid, void** ppvObject);
    ULONG   (*AddRef)(void* This);
    ULONG   (*Release)(void* This);
    HRESULT (*GetPath)(void* This, wchar_t* pszFile, int32_t cch, void* pfd, DWORD fFlags);
    HRESULT (*GetIDList)(void* This, void** ppidl);
    HRESULT (*SetIDList)(void* This, const void* pidl);
    HRESULT (*GetDescription)(void* This, wchar_t* pszName, int32_t cch);
    HRESULT (*SetDescription)(void* This, const wchar_t* pszName);
    HRESULT (*GetWorkingDirectory)(void* This, wchar_t* pszDir, int32_t cch);
    HRESULT (*SetWorkingDirectory)(void* This, const wchar_t* pszDir);
    HRESULT (*GetArguments)(void* This, wchar_t* pszArgs, int32_t cch);
    HRESULT (*SetArguments)(void* This, const wchar_t* pszArgs);
    HRESULT (*GetHotkey)(void* This, WORD* pwHotkey);
    HRESULT (*SetHotkey)(void* This, WORD wHotkey);
    HRESULT (*GetShowCmd)(void* This, int32_t* piShowCmd);
    HRESULT (*SetShowCmd)(void* This, int32_t iShowCmd);
    HRESULT (*GetIconLocation)(void* This, wchar_t* pszIconPath, int32_t cch, int32_t* piIcon);
    HRESULT (*SetIconLocation)(void* This, const wchar_t* pszIconPath, int32_t iIcon);
    HRESULT (*SetRelativePath)(void* This, const wchar_t* pszPathRel, DWORD dwReserved);
    HRESULT (*Resolve)(void* This, HWND hwnd, DWORD fFlags);
    HRESULT (*SetPath)(void* This, const wchar_t* pszFile);
};
struct IShellLinkW { IShellLinkWVtbl* lpVtbl; };

struct IPersistFileVtbl {
    HRESULT (*QueryInterface)(void* This, const GUID* riid, void** ppvObject);
    ULONG   (*AddRef)(void* This);
    ULONG   (*Release)(void* This);
    HRESULT (*GetClassID)(void* This, GUID* pClassID);
    HRESULT (*IsDirty)(void* This);
    HRESULT (*Load)(void* This, const wchar_t* pszFileName, DWORD dwMode);
    HRESULT (*Save)(void* This, const wchar_t* pszFileName, BOOL fRemember);
    HRESULT (*SaveCompleted)(void* This, const wchar_t* pszFileName);
    HRESULT (*GetCurFile)(void* This, wchar_t** ppszFileName);
};
struct IPersistFile { IPersistFileVtbl* lpVtbl; };

static const GUID CLSID_ShellLink = { 0x00021401, 0x0000, 0x0000, {0xC0,0x00,0x00,0x00,0x00,0x00,0x00,0x46} };
static const GUID IID_IShellLinkW = { 0x000214F9, 0x0000, 0x0000, {0xC0,0x00,0x00,0x00,0x00,0x00,0x00,0x46} };
static const GUID IID_IPersistFile = { 0x0000010B, 0x0000, 0x0000, {0xC0,0x00,0x00,0x00,0x00,0x00,0x00,0x46} };

extern "C" {
    void ExitProcess(UINT);
    HMODULE GetModuleHandleW(const wchar_t*);
    HMODULE LoadLibraryW(const wchar_t*);
    void* GetProcAddress(HMODULE, const char*);
    wchar_t* GetCommandLineW(void);
    DWORD ExpandEnvironmentStringsW(const wchar_t*, wchar_t*, DWORD);
    BOOL CreateDirectoryW(const wchar_t*, void*);
    HANDLE CreateFileW(const wchar_t*, DWORD, DWORD, void*, DWORD, DWORD, HANDLE);
    BOOL WriteFile(HANDLE, const void*, DWORD, DWORD*, void*);
    BOOL CloseHandle(HANDLE);
    BOOL CreateProcessW(const wchar_t*, wchar_t*, void*, void*, BOOL, DWORD, void*, const wchar_t*, STARTUPINFOW*, PROCESS_INFORMATION*);
    DWORD WaitForSingleObject(HANDLE, DWORD);
    BOOL DeleteFileW(const wchar_t*);
    BOOL MoveFileExW(const wchar_t*, const wchar_t*, DWORD);
    void Sleep(DWORD);
    HWND FindWindowW(const wchar_t*, const wchar_t*);
    LRESULT SendMessageW(HWND, UINT, WPARAM, LPARAM);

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
    BOOL GetClientRect(HWND, RECT*);
    BOOL InvalidateRect(HWND, const RECT*, BOOL);
    HDC BeginPaint(HWND, PAINTSTRUCT*);
    BOOL EndPaint(HWND, const PAINTSTRUCT*);
    int32_t DrawTextW(HDC, const wchar_t*, int32_t, RECT*, UINT);
    HICON LoadIconW(HINSTANCE, const wchar_t*);
    HCURSOR LoadCursorW(HINSTANCE, const wchar_t*);

    HFONT CreateFontW(int32_t, int32_t, int32_t, int32_t, int32_t, DWORD, DWORD, DWORD, DWORD, DWORD, DWORD, DWORD, DWORD, const wchar_t*);
    BOOL DeleteObject(HGDIOBJ);
    HGDIOBJ SelectObject(HDC, HGDIOBJ);
    COLORREF SetTextColor(HDC, COLORREF);
    int32_t SetBkMode(HDC, int32_t);
    HDC CreateCompatibleDC(HDC);
    HBITMAP CreateDIBSection(HDC, const void*, UINT, void**, HANDLE, DWORD);
    BOOL DeleteDC(HDC);
    BOOL BitBlt(HDC, int32_t, int32_t, int32_t, int32_t, HDC, int32_t, int32_t, DWORD);

    int32_t DwmSetWindowAttribute(HWND, DWORD, const void*, DWORD);
    int32_t DwmExtendFrameIntoClientArea(HWND, const MARGINS*);

    wchar_t** CommandLineToArgvW(const wchar_t*, int32_t*);
    void SHChangeNotify(int32_t, UINT, const void*, const void*);
    HRESULT SHGetFolderPathW(HWND, int32_t, HANDLE, DWORD, wchar_t*);

    int32_t RegCreateKeyExW(HKEY, const wchar_t*, DWORD, wchar_t*, DWORD, DWORD, void*, HKEY*, DWORD*);
    int32_t RegOpenKeyExW(HKEY, const wchar_t*, DWORD, DWORD, HKEY*);
    int32_t RegQueryValueExW(HKEY, const wchar_t*, DWORD*, DWORD*, BYTE*, DWORD*);
    int32_t RegSetValueExW(HKEY, const wchar_t*, DWORD, DWORD, const BYTE*, DWORD);
    int32_t RegCloseKey(HKEY);

    HRESULT CoInitializeEx(void*, DWORD);
    void CoUninitialize(void);
    HRESULT CoCreateInstance(const GUID*, void*, DWORD, const GUID*, void**);

    void* malloc(SIZE_T);
    void* realloc(void*, SIZE_T);
    void* memset(void*, int32_t, SIZE_T);
    void* memcpy(void*, const void*, SIZE_T);
}

#define HKEY_CURRENT_USER  ((HKEY)(ULONG_PTR)0x80000001)
#define HKEY_LOCAL_MACHINE ((HKEY)(ULONG_PTR)0x80000002)
#define KEY_READ  0x20019
#define KEY_WRITE 0x20006
#define REG_SZ    1
#define REG_DWORD 4

#define DT_LEFT         0x00000000
#define DT_CENTER       0x00000001
#define DT_RIGHT        0x00000002
#define DT_VCENTER      0x00000004
#define DT_SINGLELINE   0x00000020
#define DT_END_ELLIPSIS 0x00008000

static int32_t WLen(const wchar_t* s) {
    if (!s) return 0;
    int32_t n = 0;
    while (s[n]) n++;
    return n;
}

static void WCopy(wchar_t* dst, const wchar_t* src) {
    while (*src) *dst++ = *src++;
    *dst = 0;
}

static void WCat(wchar_t* dst, const wchar_t* src) {
    while (*dst) dst++;
    while (*src) *dst++ = *src++;
    *dst = 0;
}

static wchar_t WLower(wchar_t c) {
    return (c >= L'A' && c <= L'Z') ? (wchar_t)(c + 32) : c;
}

static int32_t WCompareI(const wchar_t* a, const wchar_t* b) {
    while (*a && *b) {
        if (WLower(*a) != WLower(*b)) return (int32_t)WLower(*a) - (int32_t)WLower(*b);
        a++; b++;
    }
    return (int32_t)WLower(*a) - (int32_t)WLower(*b);
}

static HINSTANCE g_hInst = NULL;
static HWND g_hWnd = NULL;
static HICON g_hIcon = NULL;
static HFONT g_fontTitle = NULL;
static HFONT g_fontBodyStrong = NULL;
static HFONT g_fontBody = NULL;
static HFONT g_fontCaption = NULL;
static HFONT g_fontIcon = NULL;
static HFONT g_fontIconSmall = NULL;
static HFONT g_fontIconLarge = NULL;

static bool g_isLightMode = false;
enum SetupStage { STAGE_OPTIONS = 0, STAGE_PROGRESS = 1, STAGE_DONE = 2 };
static SetupStage g_stage = STAGE_OPTIONS;
static int32_t g_progressPct = 0;
static bool g_isUninstallMode = false;
static bool g_chkDefaultApp = true;
static bool g_chkDesktopShortcut = true;
static bool g_chkLaunchNow = true;
static bool g_installedOk = false;
static bool g_installFailed = false;
static int32_t g_hoverId = 0;
static wchar_t g_installDir[1024] = {0};
static wchar_t g_statusLine[256] = L"Ready to install NoteGlass";
static uint32_t* g_surfBuf = NULL;
static int32_t g_surfCap = 0;

static bool DetectWindowsLightMode() {
    HKEY hKey = NULL;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize", 0, KEY_READ, &hKey) == 0 && hKey) {
        DWORD val = 0, type = 0, cb = sizeof(DWORD);
        bool isLight = false;
        if (RegQueryValueExW(hKey, L"AppsUseLightTheme", NULL, &type, (BYTE*)&val, &cb) == 0 && type == REG_DWORD) {
            isLight = (val != 0);
        }
        RegCloseKey(hKey);
        return isLight;
    }
    return false;
}

static void ApplyWindowTheme(HWND hwnd) {
    g_isLightMode = DetectWindowsLightMode();
    BOOL dark = g_isLightMode ? FALSE : TRUE;
    if (DwmSetWindowAttribute(hwnd, 20, &dark, sizeof(dark)) != 0) {
        DwmSetWindowAttribute(hwnd, 19, &dark, sizeof(dark));
    }
    DWORD round = 2; // DWMWCP_ROUND
    DwmSetWindowAttribute(hwnd, 33, &round, sizeof(round));
    DWORD micaAlt = 4; // DWMSBT_TABBEDWINDOW (Mica Alt)
    int32_t hr = DwmSetWindowAttribute(hwnd, 38, &micaAlt, sizeof(micaAlt));
    MARGINS m = {-1, -1, -1, -1};
    DwmExtendFrameIntoClientArea(hwnd, &m);
    if (hr != 0) {
        struct ACCENT_POL { int32_t State; int32_t Flags; uint32_t Color; int32_t AnimId; };
        struct WCA_DATA { int32_t Attrib; void* pvData; SIZE_T cbData; };
        typedef BOOL (*PFN_SWCA)(HWND, WCA_DATA*);
        HMODULE hU32 = GetModuleHandleW(L"user32.dll");
        PFN_SWCA fnSwca = hU32 ? (PFN_SWCA)GetProcAddress(hU32, "SetWindowCompositionAttribute") : NULL;
        if (fnSwca) {
            uint32_t col = g_isLightMode ? 0xD4F8F3F3U : 0xD0201C1CU;
            ACCENT_POL ap = { 4, 2, col, 0 };
            WCA_DATA wd = { 19, &ap, sizeof(ap) };
            if (!fnSwca(hwnd, &wd)) {
                ACCENT_POL ap2 = { 3, 0, col, 0 };
                WCA_DATA wd2 = { 19, &ap2, sizeof(ap2) };
                fnSwca(hwnd, &wd2);
            }
        }
    }
}

static void SetRegStr(HKEY root, const wchar_t* subkey, const wchar_t* valName, const wchar_t* value) {
    HKEY hKey = NULL;
    DWORD disp = 0;
    if (RegCreateKeyExW(root, subkey, 0, NULL, 0, KEY_WRITE, NULL, &hKey, &disp) == 0 && hKey) {
        DWORD bytes = (DWORD)((WLen(value) + 1) * sizeof(wchar_t));
        RegSetValueExW(hKey, valName, 0, REG_SZ, (const BYTE*)value, bytes);
        RegCloseKey(hKey);
    }
}

static void SetRegDword(HKEY root, const wchar_t* subkey, const wchar_t* valName, DWORD val) {
    HKEY hKey = NULL;
    DWORD disp = 0;
    if (RegCreateKeyExW(root, subkey, 0, NULL, 0, KEY_WRITE, NULL, &hKey, &disp) == 0 && hKey) {
        RegSetValueExW(hKey, valName, 0, REG_DWORD, (const BYTE*)&val, sizeof(DWORD));
        RegCloseKey(hKey);
    }
}

static void CreateShellShortcut(const wchar_t* lnkPath, const wchar_t* targetExe, const wchar_t* workDir, const wchar_t* icoPath) {
    IShellLinkW* psl = NULL;
    if (CoCreateInstance(&CLSID_ShellLink, NULL, 1, &IID_IShellLinkW, (void**)&psl) == 0 && psl) {
        psl->lpVtbl->SetPath(psl, targetExe);
        psl->lpVtbl->SetWorkingDirectory(psl, workDir);
        psl->lpVtbl->SetIconLocation(psl, icoPath, 0);
        psl->lpVtbl->SetDescription(psl, L"NoteGlass — Windows 11 Fluent Editor");
        IPersistFile* ppf = NULL;
        if (psl->lpVtbl->QueryInterface(psl, &IID_IPersistFile, (void**)&ppf) == 0 && ppf) {
            ppf->lpVtbl->Save(ppf, lnkPath, TRUE);
            ppf->lpVtbl->Release(ppf);
        }
        psl->lpVtbl->Release(psl);
    }
}

static void EnsureDirRecursive(const wchar_t* dirPath) {
    static wchar_t tmp[1024];
    WCopy(tmp, dirPath);
    for (int32_t i = 3; tmp[i]; i++) {
        if (tmp[i] == L'\\' || tmp[i] == L'/') {
            wchar_t save = tmp[i];
            tmp[i] = 0;
            CreateDirectoryW(tmp, NULL);
            tmp[i] = save;
        }
    }
    CreateDirectoryW(tmp, NULL);
}

static bool WriteBufferToFile(const wchar_t* filePath, const uint8_t* data, DWORD size) {
    HANDLE h = CreateFileW(filePath, 0x40000000UL, 1, NULL, 2, 0x80, NULL);
    if (h == INVALID_HANDLE_VALUE) return false;
    DWORD written = 0;
    BOOL ok = WriteFile(h, data, size, &written, NULL);
    CloseHandle(h);
    return ok && (written == size);
}

static bool ForceWriteBufferToFile(const wchar_t* filePath, const uint8_t* data, DWORD size) {
    if (WriteBufferToFile(filePath, data, size)) return true;
    static wchar_t oldPath[1060];
    WCopy(oldPath, filePath);
    WCat(oldPath, L".old");
    DeleteFileW(oldPath);
    MoveFileExW(filePath, oldPath, 0x00000001 /* MOVEFILE_REPLACE_EXISTING */);
    return WriteBufferToFile(filePath, data, size);
}

static void PumpAndShowProgress(int32_t pct, const wchar_t* stepText) {
    g_progressPct = pct;
    if (stepText) WCopy(g_statusLine, stepText);
    if (g_hWnd) {
        InvalidateRect(g_hWnd, NULL, FALSE);
        UpdateWindow(g_hWnd);
        typedef BOOL (*PFN_PeekMessageW)(MSG*, HWND, UINT, UINT, UINT);
        HMODULE hU32 = GetModuleHandleW(L"user32.dll");
        PFN_PeekMessageW fnPeek = hU32 ? (PFN_PeekMessageW)GetProcAddress(hU32, "PeekMessageW") : NULL;
        if (fnPeek) {
            MSG m;
            while (fnPeek(&m, NULL, 0, 0, 1 /* PM_REMOVE */)) {
                TranslateMessage(&m);
                DispatchMessageW(&m);
            }
        }
    }
    Sleep(90);
}

static void DeleteRegTree(HKEY root, const wchar_t* subkey) {
    HMODULE hAdv = LoadLibraryW(L"advapi32.dll");
    if (!hAdv) return;
    typedef int32_t (*PFN_RegDeleteTreeW)(HKEY, const wchar_t*);
    PFN_RegDeleteTreeW fnDel = (PFN_RegDeleteTreeW)GetProcAddress(hAdv, "RegDeleteTreeW");
    if (fnDel) fnDel(root, subkey);
}

static void DeleteRegVal(HKEY root, const wchar_t* subkey, const wchar_t* valName) {
    HKEY hKey = NULL;
    if (RegOpenKeyExW(root, subkey, 0, KEY_WRITE, &hKey) == 0 && hKey) {
        HMODULE hAdv = LoadLibraryW(L"advapi32.dll");
        typedef int32_t (*PFN_RegDeleteValueW)(HKEY, const wchar_t*);
        PFN_RegDeleteValueW fnDelV = hAdv ? (PFN_RegDeleteValueW)GetProcAddress(hAdv, "RegDeleteValueW") : NULL;
        if (fnDelV) fnDelV(hKey, valName);
        RegCloseKey(hKey);
    }
}

static void CopySelfToPath(const wchar_t* dstPath) {
    HMODULE hK32 = GetModuleHandleW(L"kernel32.dll");
    if (!hK32) return;
    typedef DWORD (*PFN_GetModFileW)(HMODULE, wchar_t*, DWORD);
    typedef BOOL (*PFN_CopyFileW)(const wchar_t*, const wchar_t*, BOOL);
    PFN_GetModFileW fnMod = (PFN_GetModFileW)GetProcAddress(hK32, "GetModuleFileNameW");
    PFN_CopyFileW fnCopy = (PFN_CopyFileW)GetProcAddress(hK32, "CopyFileW");
    if (fnMod && fnCopy) {
        static wchar_t selfPath[1024];
        selfPath[0] = 0;
        if (fnMod(NULL, selfPath, 1020) > 0 && selfPath[0]) {
            fnCopy(selfPath, dstPath, FALSE);
        }
    }
}

static bool WEndsWithI(const wchar_t* s, const wchar_t* suffix) {
    int32_t ls = WLen(s), lf = WLen(suffix);
    if (ls < lf) return false;
    return WCompareI(s + ls - lf, suffix) == 0;
}

static void TerminateRunningNotepad2Instances() {
    for (int i = 0; i < 6; i++) {
        HWND hOld = FindWindowW(L"Notepad2WinUI3FlatMicaClass", NULL);
        if (!hOld) hOld = FindWindowW(L"Notepad2WinUI3Class", NULL);
        if (!hOld) break;
        SendMessageW(hOld, 0x0010 /* WM_CLOSE */, 0, 0);
        Sleep(60);
    }
    static wchar_t killCmd[256];
    WCopy(killCmd, L"taskkill.exe /F /IM NoteGlass.exe /IM NoteByte.exe /IM NoteFlow.exe /IM Notepad2.exe");
    STARTUPINFOW si; PROCESS_INFORMATION pi;
    memset(&si, 0, sizeof(si)); memset(&pi, 0, sizeof(pi));
    si.cb = sizeof(si); si.dwFlags = 0x00000001; si.wShowWindow = 0;
    if (CreateProcessW(NULL, killCmd, NULL, NULL, FALSE, 0x08000000, NULL, NULL, &si, &pi)) {
        WaitForSingleObject(pi.hProcess, 1200);
        CloseHandle(pi.hThread);
        CloseHandle(pi.hProcess);
    }
    Sleep(120);
}

static bool PerformInstallation(const wchar_t* installDir) {
    g_installFailed = false;
    g_stage = STAGE_PROGRESS;
    PumpAndShowProgress(10, L"Closing running instances...");
    TerminateRunningNotepad2Instances();
    EnsureDirRecursive(installDir);

    static wchar_t exePath[1024], dllPath[1024], icoPath[1024], logoPath[1024], manifestPath[1024], uninstPath[1024];
    WCopy(exePath, installDir);      WCat(exePath, L"\\NoteGlass.exe");
    WCopy(dllPath, installDir);      WCat(dllPath, L"\\NoteGlassShellExt.dll");
    WCopy(icoPath, installDir);      WCat(icoPath, L"\\NoteGlass.ico");
    WCopy(logoPath, installDir);     WCat(logoPath, L"\\Logo.png");
    WCopy(manifestPath, installDir); WCat(manifestPath, L"\\AppxManifest.xml");
    WCopy(uninstPath, installDir);   WCat(uninstPath, L"\\Uninstall.exe");

    PumpAndShowProgress(30, L"Extracting NoteGlass files...");
    if (!ForceWriteBufferToFile(exePath, g_embeddedAppExe, (DWORD)g_embeddedAppExeSize)) {
        g_installFailed = true;
        g_stage = STAGE_OPTIONS;
        WCopy(g_statusLine, L"Could not write NoteGlass.exe (close running instances)");
        return false;
    }
    ForceWriteBufferToFile(dllPath, g_embeddedShellDll, (DWORD)g_embeddedShellDllSize);
    WriteBufferToFile(icoPath, g_embeddedAppIco, (DWORD)g_embeddedAppIcoSize);
    WriteBufferToFile(logoPath, g_embeddedLogoPng, (DWORD)g_embeddedLogoPngSize);
    WriteBufferToFile(manifestPath, g_embeddedAppxManifest, (DWORD)g_embeddedAppxManifestSize);
    CopySelfToPath(uninstPath);

    static wchar_t iconVal[1150], cmdVal[1200], bgCmd[1200], uninstCmd[1200], quietUninstCmd[1200];
    WCopy(iconVal, L"\""); WCat(iconVal, exePath); WCat(iconVal, L"\",0");
    WCopy(cmdVal,  L"\""); WCat(cmdVal,  exePath); WCat(cmdVal,  L"\" \"%1\"");
    WCopy(bgCmd,   L"\""); WCat(bgCmd,   exePath); WCat(bgCmd,   L"\"");
    WCopy(uninstCmd, L"\""); WCat(uninstCmd, uninstPath); WCat(uninstCmd, L"\" --uninstall");
    WCopy(quietUninstCmd, L"\""); WCat(quietUninstCmd, uninstPath); WCat(quietUninstCmd, L"\" --uninstall --silent");

    PumpAndShowProgress(55, L"Configuring Windows integration...");
    // Register context menu & shell extension
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{E8A4F2B1-9C3D-4E7A-B512-6D8F1A2E3C4B}", NULL, L"NoteGlass Context Menu");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{E8A4F2B1-9C3D-4E7A-B512-6D8F1A2E3C4B}\\InprocServer32", NULL, dllPath);
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{E8A4F2B1-9C3D-4E7A-B512-6D8F1A2E3C4B}\\InprocServer32", L"ThreadingModel", L"Apartment");

    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass", NULL, L"Open with NoteGlass");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass", L"MUIVerb", L"Open with NoteGlass");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass", L"Icon", iconVal);
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass", L"Position", L"Top");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass\\command", NULL, cmdVal);

    // Clean up any legacy Desktop / folder background context menu entry (only show on real files!)
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Classes\\Directory\\Background\\shell\\NoteGlass");
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Classes\\Directory\\shell\\Notepad2.0");
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass");

    SetRegDword(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock", L"AllowDevelopmentWithoutDevLicense", 1);
    SetRegDword(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock", L"AllowAllTrustedApps", 1);
    SetRegDword(HKEY_CURRENT_USER, L"Software\\NoteGlass", L"SparseMenuRegisteredV2", 1);

    static wchar_t psCmd[2400];
    WCopy(psCmd, L"powershell.exe -NoProfile -NonInteractive -WindowStyle Hidden -ExecutionPolicy Bypass -Command \"Add-AppxPackage -Register '");
    WCat(psCmd, manifestPath);
    WCat(psCmd, L"' -ExternalLocation '");
    WCat(psCmd, installDir);
    WCat(psCmd, L"'\"");
    STARTUPINFOW si; PROCESS_INFORMATION pi;
    memset(&si, 0, sizeof(si)); memset(&pi, 0, sizeof(pi));
    si.cb = sizeof(si); si.dwFlags = 0x00000001; si.wShowWindow = 0;
    if (CreateProcessW(NULL, psCmd, NULL, NULL, FALSE, 0x08000000, NULL, installDir, &si, &pi)) {
        WaitForSingleObject(pi.hProcess, 3500);
        CloseHandle(pi.hThread); CloseHandle(pi.hProcess);
    }

    if (g_chkDefaultApp) {
        PumpAndShowProgress(72, L"Setting NoteGlass as default notepad app...");
        SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\Applications\\NoteGlass.exe", L"FriendlyAppName", L"NoteGlass");
        SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\Applications\\NoteGlass.exe\\DefaultIcon", NULL, iconVal);
        SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\Applications\\NoteGlass.exe\\shell\\open\\command", NULL, cmdVal);

        SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\NoteGlass.Document", NULL, L"NoteGlass Document");
        SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\NoteGlass.Document\\DefaultIcon", NULL, iconVal);
        SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\NoteGlass.Document\\shell\\open", L"MUIVerb", L"Open with NoteGlass");
        SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\NoteGlass.Document\\shell\\open", L"Icon", iconVal);
        SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\NoteGlass.Document\\shell\\open\\command", NULL, cmdVal);

        // Set per-user default handler for .txt and common text/code extensions
        SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\.txt", NULL, L"NoteGlass.Document");
        SetRegStr(HKEY_CURRENT_USER, L"Software\\Classes\\txtfile\\shell\\open\\command", NULL, cmdVal);

        static const wchar_t* exts[] = {
            L".txt", L".md", L".markdown", L".json", L".py", L".cpp", L".cc", L".cxx", L".c",
            L".h", L".hpp", L".hxx", L".html", L".htm", L".xhtml", L".yaml", L".yml",
            L".sql", L".r", L".vba", L".log", L".ini", L".cfg", L".xml"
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

    PumpAndShowProgress(86, L"Creating shortcuts & registering uninstaller...");
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\NoteGlass.exe", NULL, exePath);
    SetRegStr(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\NoteGlass.exe", L"Path", installDir);

    // Control Panel / Windows Installed Apps Uninstaller Entry
    const wchar_t* unKey = L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\NoteGlass";
    SetRegStr(HKEY_CURRENT_USER, unKey, L"DisplayName", L"NoteGlass");
    SetRegStr(HKEY_CURRENT_USER, unKey, L"DisplayVersion", L"1.0.0");
    SetRegStr(HKEY_CURRENT_USER, unKey, L"Publisher", L"NoteGlass");
    SetRegStr(HKEY_CURRENT_USER, unKey, L"InstallLocation", installDir);
    SetRegStr(HKEY_CURRENT_USER, unKey, L"DisplayIcon", iconVal);
    SetRegStr(HKEY_CURRENT_USER, unKey, L"UninstallString", uninstCmd);
    SetRegStr(HKEY_CURRENT_USER, unKey, L"QuietUninstallString", quietUninstCmd);
    SetRegDword(HKEY_CURRENT_USER, unKey, L"NoModify", 1);
    SetRegDword(HKEY_CURRENT_USER, unKey, L"NoRepair", 1);
    SetRegDword(HKEY_CURRENT_USER, unKey, L"EstimatedSize", 1200);

    // Always create Start Menu Programs shortcut (not pinned to Start), Desktop shortcut only when checked
    CoInitializeEx(NULL, 2);
    static wchar_t desktopDir[1024], startMenuDir[1024], lnk[1100];
    desktopDir[0] = 0; startMenuDir[0] = 0;
    if (SHGetFolderPathW(NULL, 0x0002 /* CSIDL_PROGRAMS */, NULL, 0, startMenuDir) == 0 && startMenuDir[0]) {
        WCopy(lnk, startMenuDir); WCat(lnk, L"\\NoteGlass.lnk");
        CreateShellShortcut(lnk, exePath, installDir, icoPath);
    }
    if (g_chkDesktopShortcut) {
        if (SHGetFolderPathW(NULL, 0x0010 /* CSIDL_DESKTOPDIRECTORY */, NULL, 0, desktopDir) == 0 && desktopDir[0]) {
            WCopy(lnk, desktopDir); WCat(lnk, L"\\NoteGlass.lnk");
            CreateShellShortcut(lnk, exePath, installDir, icoPath);
        }
    }
    CoUninitialize();

    SHChangeNotify(0x08000000, 0, NULL, NULL);
    PumpAndShowProgress(100, L"Installation complete");
    g_installedOk = true;
    g_stage = STAGE_DONE;
    return true;
}

static bool PerformUninstallation(const wchar_t* installDir) {
    g_installFailed = false;
    g_stage = STAGE_PROGRESS;
    PumpAndShowProgress(15, L"Closing NoteGlass...");
    TerminateRunningNotepad2Instances();

    PumpAndShowProgress(40, L"Removing shell integration & associations...");
    // Remove Sparse MSIX package if present
    static wchar_t psUn[512];
    WCopy(psUn, L"powershell.exe -NoProfile -NonInteractive -WindowStyle Hidden -ExecutionPolicy Bypass -Command \"Get-AppxPackage *NoteGlass* | Remove-AppxPackage -ErrorAction SilentlyContinue\"");
    STARTUPINFOW si; PROCESS_INFORMATION pi;
    memset(&si, 0, sizeof(si)); memset(&pi, 0, sizeof(pi));
    si.cb = sizeof(si); si.dwFlags = 0x00000001; si.wShowWindow = 0;
    if (CreateProcessW(NULL, psUn, NULL, NULL, FALSE, 0x08000000, NULL, NULL, &si, &pi)) {
        WaitForSingleObject(pi.hProcess, 3000);
        CloseHandle(pi.hThread); CloseHandle(pi.hProcess);
    }

    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{E8A4F2B1-9C3D-4E7A-B512-6D8F1A2E3C4B}");
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Classes\\*\\shell\\NoteGlass");
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Classes\\Directory\\Background\\shell\\NoteGlass");
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Classes\\Applications\\NoteGlass.exe");
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Classes\\NoteGlass.Document");
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Classes\\.txt");
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Classes\\txtfile");
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths\\NoteGlass.exe");
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\NoteGlass");
    DeleteRegTree(HKEY_CURRENT_USER, L"Software\\NoteGlass");

    static const wchar_t* exts[] = {
        L".txt", L".md", L".markdown", L".json", L".py", L".cpp", L".cc", L".cxx", L".c",
        L".h", L".hpp", L".hxx", L".html", L".htm", L".xhtml", L".yaml", L".yml",
        L".sql", L".r", L".vba", L".log", L".ini", L".cfg", L".xml"
    };
    for (size_t i = 0; i < sizeof(exts)/sizeof(exts[0]); i++) {
        static wchar_t keyPath[256];
        WCopy(keyPath, L"Software\\Classes\\"); WCat(keyPath, exts[i]); WCat(keyPath, L"\\OpenWithProgids");
        DeleteRegVal(HKEY_CURRENT_USER, keyPath, L"NoteGlass.Document");
        WCopy(keyPath, L"Software\\Classes\\SystemFileAssociations\\"); WCat(keyPath, exts[i]); WCat(keyPath, L"\\shell\\NoteGlass");
        DeleteRegTree(HKEY_CURRENT_USER, keyPath);
    }

    PumpAndShowProgress(72, L"Removing shortcuts & program files...");
    static wchar_t desktopDir[1024], startMenuDir[1024], fpath[1100];
    desktopDir[0] = 0; startMenuDir[0] = 0;
    if (SHGetFolderPathW(NULL, 0x0010, NULL, 0, desktopDir) == 0 && desktopDir[0]) {
        WCopy(fpath, desktopDir); WCat(fpath, L"\\NoteGlass.lnk"); DeleteFileW(fpath);
    }
    if (SHGetFolderPathW(NULL, 0x0002, NULL, 0, startMenuDir) == 0 && startMenuDir[0]) {
        WCopy(fpath, startMenuDir); WCat(fpath, L"\\NoteGlass.lnk"); DeleteFileW(fpath);
    }

    static const wchar_t* filesToDel[] = {
        L"\\NoteGlass.exe", L"\\NoteGlassShellExt.dll", L"\\NoteGlass.ico",
        L"\\Logo.png", L"\\AppxManifest.xml", L"\\session_v3.bin"
    };
    for (size_t i = 0; i < sizeof(filesToDel)/sizeof(filesToDel[0]); i++) {
        WCopy(fpath, installDir); WCat(fpath, filesToDel[i]); DeleteFileW(fpath);
    }

    SHChangeNotify(0x08000000, 0, NULL, NULL);
    PumpAndShowProgress(100, L"Uninstall complete");
    g_installedOk = true;
    g_stage = STAGE_DONE;
    return true;
}

// ============================================================================
// WinUI 3 ARGB Compositing Helpers (Grayscale Antialiased Dual-Theme Text)
// ============================================================================
static inline uint32_t MakePremulARGB(uint8_t a, uint8_t r, uint8_t g, uint8_t b) {
    uint32_t pr = ((uint32_t)r * a + 127) / 255;
    uint32_t pg = ((uint32_t)g * a + 127) / 255;
    uint32_t pb = ((uint32_t)b * a + 127) / 255;
    return ((uint32_t)a << 24) | (pr << 16) | (pg << 8) | pb;
}

static inline uint32_t BlendPremulOver(uint32_t dst, uint32_t src) {
    uint32_t sa = src >> 24;
    if (sa == 0) return dst;
    if (sa == 255) return src;
    uint32_t invA = 255 - sa;
    uint32_t outA = sa + (((dst >> 24) * invA) >> 8);
    uint32_t outR = ((src >> 16) & 0xFF) + ((((dst >> 16) & 0xFF) * invA) >> 8);
    uint32_t outG = ((src >> 8) & 0xFF)  + ((((dst >> 8) & 0xFF) * invA) >> 8);
    uint32_t outB = (src & 0xFF)         + (((dst & 0xFF) * invA) >> 8);
    return (outA << 24) | (outR << 16) | (outG << 8) | outB;
}

static void FillRectARGB(uint32_t* buf, int32_t bufW, int32_t bufH, int32_t l, int32_t t, int32_t r, int32_t b, uint32_t premul) {
    if (l < 0) l = 0; if (t < 0) t = 0;
    if (r > bufW) r = bufW; if (b > bufH) b = bufH;
    if (l >= r || t >= b) return;
    for (int32_t y = t; y < b; y++) {
        uint32_t* row = buf + (SIZE_T)y * bufW;
        for (int32_t x = l; x < r; x++) row[x] = BlendPremulOver(row[x], premul);
    }
}

static void FillRoundRectARGB(uint32_t* buf, int32_t bufW, int32_t bufH,
                              int32_t l, int32_t t, int32_t r, int32_t b,
                              int32_t radius, uint32_t premulColor) {
    if (l < 0) l = 0; if (t < 0) t = 0;
    if (r > bufW) r = bufW; if (b > bufH) b = bufH;
    if (l >= r || t >= b) return;
    for (int32_t y = t; y < b; y++) {
        uint32_t* row = buf + (SIZE_T)y * bufW;
        for (int32_t x = l; x < r; x++) {
            int32_t dx = (x < l + radius) ? (l + radius - x) : ((x >= r - radius) ? (x - (r - radius - 1)) : 0);
            int32_t dy = (y < t + radius) ? (t + radius - y) : ((y >= b - radius) ? (y - (b - radius - 1)) : 0);
            if (dx > 0 && dy > 0 && (dx * dx + dy * dy > radius * radius)) continue;
            row[x] = BlendPremulOver(row[x], premulColor);
        }
    }
}

static void DrawCardARGB(uint32_t* buf, int32_t w, int32_t h, int32_t l, int32_t t, int32_t r, int32_t b, int32_t radius, uint32_t fill, uint32_t border) {
    FillRoundRectARGB(buf, w, h, l - 1, t - 1, r + 1, b + 1, radius + 1, border);
    FillRoundRectARGB(buf, w, h, l, t, r, b, radius, fill);
}

static void ClearTextCanvas(uint32_t* textPixels, SIZE_T totalPx, bool lightCanvas) {
    if (!textPixels) return;
    if (!lightCanvas) memset(textPixels, 0, totalPx * sizeof(uint32_t));
    else for (SIZE_T i = 0; i < totalPx; i++) textPixels[i] = 0x00FFFFFFU;
}

static inline uint32_t GammaBoostCov(uint32_t c) {
    // Fast sRGB inverse-gamma approximation matching WinUI/DirectWrite grayscale text weight
    if (c == 0 || c >= 255) return c;
    uint32_t boost = c + ((c * (255 - c)) >> 9);
    return boost > 255 ? 255 : boost;
}

static void CompositeTextOverSurf(uint32_t* textPixels, uint32_t* surfBuf, SIZE_T totalPx, bool lightCanvas) {
    if (!lightCanvas) {
        for (SIZE_T i = 0; i < totalPx; i++) {
            uint32_t tp = textPixels[i] & 0x00FFFFFF;
            if (tp == 0) continue;
            uint32_t r = (tp >> 16) & 0xFF, g = (tp >> 8) & 0xFF, b = tp & 0xFF;
            uint32_t maxC = r > g ? (r > b ? r : b) : (g > b ? g : b);
            uint32_t minC = r < g ? (r < b ? r : b) : (g < b ? g : b);
            if (maxC - minC < 56) {
                uint32_t cov = GammaBoostCov((r + (g << 1) + b) >> 2);
                surfBuf[i] = BlendPremulOver(surfBuf[i], (cov << 24) | (cov << 16) | (cov << 8) | cov);
            } else {
                uint32_t a = GammaBoostCov(maxC);
                uint32_t pr = (r * a + (maxC >> 1)) / maxC; if (pr > a) pr = a;
                uint32_t pg = (g * a + (maxC >> 1)) / maxC; if (pg > a) pg = a;
                uint32_t pb = (b * a + (maxC >> 1)) / maxC; if (pb > a) pb = a;
                surfBuf[i] = BlendPremulOver(surfBuf[i], (a << 24) | (pr << 16) | (pg << 8) | pb);
            }
        }
    } else {
        for (SIZE_T i = 0; i < totalPx; i++) {
            uint32_t tp = textPixels[i] & 0x00FFFFFF;
            if (tp == 0x00FFFFFFU) continue;
            uint32_t r = (tp >> 16) & 0xFF, g = (tp >> 8) & 0xFF, b = tp & 0xFF;
            uint32_t invR = 255 - r, invG = 255 - g, invB = 255 - b;
            uint32_t maxInv = invR > invG ? (invR > invB ? invR : invB) : (invG > invB ? invG : invB);
            uint32_t minInv = invR < invG ? (invR < invB ? invR : invB) : (invG < invB ? invG : invB);
            if (maxInv - minInv < 56) {
                uint32_t a = GammaBoostCov((invR + (invG << 1) + invB) >> 2);
                uint32_t gVal = (24 * a) / 255;
                surfBuf[i] = BlendPremulOver(surfBuf[i], (a << 24) | (gVal << 16) | (gVal << 8) | gVal);
            } else {
                uint32_t a = GammaBoostCov(maxInv);
                int32_t pr = (int32_t)r - (255 - (int32_t)a); if (pr < 0) pr = 0; if (pr > (int32_t)a) pr = (int32_t)a;
                int32_t pg = (int32_t)g - (255 - (int32_t)a); if (pg < 0) pg = 0; if (pg > (int32_t)a) pg = (int32_t)a;
                int32_t pb = (int32_t)b - (255 - (int32_t)a); if (pb < 0) pb = 0; if (pb > (int32_t)a) pb = (int32_t)a;
                surfBuf[i] = BlendPremulOver(surfBuf[i], (a << 24) | ((uint32_t)pr << 16) | ((uint32_t)pg << 8) | (uint32_t)pb);
            }
        }
    }
}

struct OptionCard {
    const wchar_t* icon;
    const wchar_t* title;
    const wchar_t* desc;
    bool* pVal;
    int32_t id;
};

static const int32_t CARD_X = 24;
static const int32_t LOC_Y  = 84;
static const int32_t LOC_H  = 52;
static const int32_t OPT_Y0 = 148;
static const int32_t OPT_H  = 52;
static const int32_t OPT_GAP = 8;
static const int32_t FOOTER_H = 68;

static void BrowseInstallLocation(HWND hwnd) {
    CoInitializeEx(NULL, 2);
    static wchar_t dispName[1024];
    static wchar_t chosen[1024];
    dispName[0] = 0; chosen[0] = 0;
    BROWSEINFOW bi;
    memset(&bi, 0, sizeof(bi));
    bi.hwndOwner = hwnd;
    bi.pszDisplayName = dispName;
    bi.lpszTitle = L"Choose a folder to install NoteGlass:";
    bi.ulFlags = 0x00000001 | 0x00000040; // BIF_RETURNONLYFSDIRS | BIF_NEWDIALOGSTYLE
    typedef void* (*PFN_SHBrowse)(void*);
    typedef BOOL (*PFN_SHGetPath)(const void*, wchar_t*);
    typedef void (*PFN_CoFree)(void*);
    HMODULE hShell = LoadLibraryW(L"shell32.dll");
    HMODULE hOle   = LoadLibraryW(L"ole32.dll");
    PFN_SHBrowse pBrowse  = hShell ? (PFN_SHBrowse)GetProcAddress(hShell, "SHBrowseForFolderW") : NULL;
    PFN_SHGetPath pGetPath = hShell ? (PFN_SHGetPath)GetProcAddress(hShell, "SHGetPathFromIDListW") : NULL;
    PFN_CoFree pCoFree    = hOle   ? (PFN_CoFree)GetProcAddress(hOle, "CoTaskMemFree") : NULL;
    void* pidl = pBrowse ? pBrowse(&bi) : NULL;
    if (pidl) {
        if (pGetPath && pGetPath(pidl, chosen) && chosen[0]) {
            int32_t len = WLen(chosen);
            while (len > 3 && (chosen[len - 1] == L'\\' || chosen[len - 1] == L'/')) chosen[--len] = 0;
            // Append \Notepad2 if not already ending with Notepad2
            const wchar_t* tail = L"NoteGlass";
            int32_t tlen = 8;
            bool hasTail = (len >= tlen && WCompareI(chosen + len - tlen, tail) == 0);
            WCopy(g_installDir, chosen);
            if (!hasTail) {
                if (len > 0 && chosen[len - 1] != L'\\') WCat(g_installDir, L"\\");
                WCat(g_installDir, L"NoteGlass");
            }
        }
        if (pCoFree) pCoFree(pidl);
    }
    CoUninitialize();
}

static void LaunchInstalledNotepad2() {
    static wchar_t exePath[1024], bgCmd[1200];
    WCopy(exePath, g_installDir); WCat(exePath, L"\\NoteGlass.exe");
    WCopy(bgCmd, L"\""); WCat(bgCmd, exePath); WCat(bgCmd, L"\"");
    STARTUPINFOW si; PROCESS_INFORMATION pi;
    memset(&si, 0, sizeof(si)); memset(&pi, 0, sizeof(pi));
    si.cb = sizeof(si);
    if (CreateProcessW(exePath, bgCmd, NULL, NULL, FALSE, 0, NULL, g_installDir, &si, &pi)) {
        CloseHandle(pi.hThread); CloseHandle(pi.hProcess);
    }
}

static void ScheduleSelfFolderCleanup() {
    static wchar_t cmd[1400];
    WCopy(cmd, L"cmd.exe /c ping 127.0.0.1 -n 2 >nul & rmdir /s /q \"");
    WCat(cmd, g_installDir);
    WCat(cmd, L"\"");
    STARTUPINFOW si; PROCESS_INFORMATION pi;
    memset(&si, 0, sizeof(si)); memset(&pi, 0, sizeof(pi));
    si.cb = sizeof(si); si.dwFlags = 0x00000001; si.wShowWindow = 0;
    if (CreateProcessW(NULL, cmd, NULL, NULL, FALSE, 0x08000000, NULL, NULL, &si, &pi)) {
        CloseHandle(pi.hThread); CloseHandle(pi.hProcess);
    }
}

static void PaintInstaller(HWND hwnd, HDC hdcScreen) {
    RECT rc;
    GetClientRect(hwnd, &rc);
    int32_t w = rc.right - rc.left;
    int32_t h = rc.bottom - rc.top;
    if (w <= 0 || h <= 0) return;

    bool isLight = g_isLightMode;
    SIZE_T total = (SIZE_T)w * (SIZE_T)h;
    if ((int32_t)total > g_surfCap) {
        g_surfCap = (int32_t)total + 16384;
        g_surfBuf = (uint32_t*)realloc(g_surfBuf, (SIZE_T)g_surfCap * sizeof(uint32_t));
    }
    memset(g_surfBuf, 0, total * sizeof(uint32_t));

    HDC hdc = CreateCompatibleDC(hdcScreen);
    BITMAPINFOHEADER bmi;
    memset(&bmi, 0, sizeof(bmi));
    bmi.biSize = sizeof(BITMAPINFOHEADER);
    bmi.biWidth = w;
    bmi.biHeight = -h;
    bmi.biPlanes = 1;
    bmi.biBitCount = 32;
    uint32_t* pxBuf = NULL;
    HBITMAP hBmp = CreateDIBSection(hdcScreen, &bmi, 0, (void**)&pxBuf, NULL, 0);
    HGDIOBJ oldBmp = SelectObject(hdc, hBmp);
    ClearTextCanvas(pxBuf, total, isLight);
    SetBkMode(hdc, 1);

    // WinUI 3 Design Tokens (Light & Dark Mode parity)
    uint32_t cardFill       = isLight ? MakePremulARGB(0xCC, 255, 255, 255) : MakePremulARGB(0x14, 255, 255, 255);
    uint32_t cardHoverFill  = isLight ? MakePremulARGB(0xE8, 255, 255, 255) : MakePremulARGB(0x1F, 255, 255, 255);
    uint32_t cardBorder     = isLight ? MakePremulARGB(0x18, 0, 0, 0)       : MakePremulARGB(0x1C, 255, 255, 255);
    uint32_t footerFill     = isLight ? MakePremulARGB(0xB8, 245, 245, 248) : MakePremulARGB(0x28, 24, 24, 28);
    uint32_t hairline       = isLight ? MakePremulARGB(0x18, 0, 0, 0)       : MakePremulARGB(0x1E, 255, 255, 255);
    uint32_t accentRest     = isLight ? MakePremulARGB(0xFF, 0, 95, 184)    : MakePremulARGB(0xFF, 96, 205, 255);
    uint32_t accentHover    = isLight ? MakePremulARGB(0xFF, 20, 108, 196)  : MakePremulARGB(0xFF, 118, 214, 255);
    uint32_t successBadge   = isLight ? MakePremulARGB(0xFF, 15, 123, 15)   : MakePremulARGB(0xFF, 108, 203, 95);
    uint32_t trackFill      = isLight ? MakePremulARGB(0x24, 0, 0, 0)       : MakePremulARGB(0x2A, 255, 255, 255);
    uint32_t chkEmptyFill   = isLight ? MakePremulARGB(0x90, 255, 255, 255) : MakePremulARGB(0x10, 255, 255, 255);
    uint32_t chkEmptyBorder = isLight ? MakePremulARGB(0x68, 0, 0, 0)       : MakePremulARGB(0x78, 255, 255, 255);
    uint32_t secBtnFill     = isLight ? MakePremulARGB(0xE0, 255, 255, 255) : MakePremulARGB(0x1C, 255, 255, 255);
    uint32_t secBtnHover    = isLight ? MakePremulARGB(0xF5, 250, 250, 252) : MakePremulARGB(0x28, 255, 255, 255);

    COLORREF txtPri     = isLight ? RGB(24, 28, 36)   : RGB(250, 252, 255);
    COLORREF txtSec     = isLight ? RGB(92, 98, 110)  : RGB(175, 182, 196);
    COLORREF txtAccent  = isLight ? RGB(0, 95, 184)   : RGB(96, 205, 255);
    COLORREF txtError   = isLight ? RGB(196, 43, 28)  : RGB(255, 153, 164);

    // 1. Header
    FillRoundRectARGB(g_surfBuf, w, h, CARD_X, 20, CARD_X + 40, 60, 8, (g_stage == STAGE_DONE) ? successBadge : accentRest);
    SelectObject(hdc, g_fontTitle);
    SetTextColor(hdc, txtPri);
    RECT rcTitle = { CARD_X + 52, 16, w - CARD_X, 46 };
    const wchar_t* hdrTitle = g_isUninstallMode
        ? (g_stage == STAGE_DONE ? L"NoteGlass uninstalled" : (g_stage == STAGE_PROGRESS ? L"Uninstalling NoteGlass" : L"Uninstall NoteGlass"))
        : (g_stage == STAGE_DONE ? L"NoteGlass is ready"    : (g_stage == STAGE_PROGRESS ? L"Installing NoteGlass"   : L"Install NoteGlass"));
    DrawTextW(hdc, hdrTitle, -1, &rcTitle, DT_LEFT | DT_VCENTER | DT_SINGLELINE);

    SelectObject(hdc, g_fontCaption);
    SetTextColor(hdc, txtSec);
    RECT rcSub = { CARD_X + 52, 44, w - CARD_X, 64 };
    DrawTextW(hdc, L"v1.0.0  \x2022  Native Windows 11 text and code editor", -1, &rcSub, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);

    RECT chkRects[2];
    bool chkVals[2] = { false, false };
    int32_t numChkToDraw = 0;

    if (g_stage == STAGE_OPTIONS && !g_isUninstallMode) {
        // Destination Location Card
        DrawCardARGB(g_surfBuf, w, h, CARD_X, LOC_Y, w - CARD_X, LOC_Y + LOC_H, 8, cardFill, cardBorder);
        SelectObject(hdc, g_fontIcon); SetTextColor(hdc, txtAccent);
        RECT rcFldIc = { CARD_X + 14, LOC_Y, CARD_X + 42, LOC_Y + LOC_H };
        DrawTextW(hdc, L"\xE8B7", -1, &rcFldIc, DT_CENTER | DT_VCENTER | DT_SINGLELINE);

        SelectObject(hdc, g_fontCaption); SetTextColor(hdc, txtSec);
        RECT rcLocLbl = { CARD_X + 50, LOC_Y + 8, w - CARD_X - 16, LOC_Y + 24 };
        DrawTextW(hdc, L"Install location", -1, &rcLocLbl, DT_LEFT | DT_VCENTER | DT_SINGLELINE);

        int32_t brwW = 82, brwH = 28;
        RECT rcBrowse = { w - CARD_X - 12 - brwW, LOC_Y + (LOC_H - brwH) / 2, w - CARD_X - 12, LOC_Y + (LOC_H + brwH) / 2 };
        SelectObject(hdc, g_fontBody); SetTextColor(hdc, txtPri);
        RECT rcLocVal = { CARD_X + 50, LOC_Y + 24, rcBrowse.left - 10, LOC_Y + 44 };
        DrawTextW(hdc, g_installDir, -1, &rcLocVal, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);

        DrawCardARGB(g_surfBuf, w, h, rcBrowse.left, rcBrowse.top, rcBrowse.right, rcBrowse.bottom, 4,
                     (g_hoverId == 20) ? secBtnHover : secBtnFill, cardBorder);
        SelectObject(hdc, g_fontCaption); SetTextColor(hdc, txtPri);
        DrawTextW(hdc, L"Browse...", -1, &rcBrowse, DT_CENTER | DT_VCENTER | DT_SINGLELINE);

        // ONLY 2 Checkboxes: 1. Default Notepad app, 2. Create Desktop shortcut
        OptionCard opts[2] = {
            { L"\xE8A5", L"Make it default Notepad app", L"Open text and code files with NoteGlass by default", &g_chkDefaultApp, 1 },
            { L"\xE71B", L"Create a Desktop shortcut",   L"Place a NoteGlass shortcut on your Desktop",         &g_chkDesktopShortcut, 2 }
        };
        numChkToDraw = 2;
        for (int32_t i = 0; i < 2; i++) {
            int32_t cy = OPT_Y0 + i * (OPT_H + OPT_GAP);
            bool hov = (g_hoverId == opts[i].id);
            bool chk = *(opts[i].pVal);
            chkVals[i] = chk;

            DrawCardARGB(g_surfBuf, w, h, CARD_X, cy, w - CARD_X, cy + OPT_H, 8, hov ? cardHoverFill : cardFill, cardBorder);
            SelectObject(hdc, g_fontIcon); SetTextColor(hdc, chk ? txtAccent : txtSec);
            RECT rcIc = { CARD_X + 14, cy, CARD_X + 42, cy + OPT_H };
            DrawTextW(hdc, opts[i].icon, -1, &rcIc, DT_CENTER | DT_VCENTER | DT_SINGLELINE);

            SelectObject(hdc, g_fontBodyStrong); SetTextColor(hdc, txtPri);
            RECT rcT = { CARD_X + 50, cy + 7, w - CARD_X - 52, cy + 27 };
            DrawTextW(hdc, opts[i].title, -1, &rcT, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);

            SelectObject(hdc, g_fontCaption); SetTextColor(hdc, txtSec);
            RECT rcD = { CARD_X + 50, cy + 26, w - CARD_X - 52, cy + 44 };
            DrawTextW(hdc, opts[i].desc, -1, &rcD, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);

            int32_t bx = w - CARD_X - 36, by = cy + (OPT_H - 20) / 2;
            chkRects[i] = { bx, by, bx + 20, by + 20 };
            if (chk) FillRoundRectARGB(g_surfBuf, w, h, bx, by, bx + 20, by + 20, 4, hov ? accentHover : accentRest);
            else     DrawCardARGB(g_surfBuf, w, h, bx + 1, by + 1, bx + 19, by + 19, 3, chkEmptyFill, chkEmptyBorder);
        }
    } else if (g_stage == STAGE_OPTIONS && g_isUninstallMode) {
        DrawCardARGB(g_surfBuf, w, h, CARD_X, LOC_Y + 12, w - CARD_X, LOC_Y + 126, 8, cardFill, cardBorder);
        SelectObject(hdc, g_fontBodyStrong); SetTextColor(hdc, txtPri);
        RECT rcU1 = { CARD_X + 20, LOC_Y + 26, w - CARD_X - 20, LOC_Y + 50 };
        DrawTextW(hdc, L"Remove NoteGlass from this PC?", -1, &rcU1, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        SelectObject(hdc, g_fontBody); SetTextColor(hdc, txtSec);
        RECT rcU2 = { CARD_X + 20, LOC_Y + 54, w - CARD_X - 20, LOC_Y + 76 };
        DrawTextW(hdc, L"This removes program files, shortcuts, file associations, and Control Panel entries.", -1, &rcU2, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);
        SelectObject(hdc, g_fontCaption); SetTextColor(hdc, txtSec);
        RECT rcU3 = { CARD_X + 20, LOC_Y + 84, w - CARD_X - 20, LOC_Y + 106 };
        DrawTextW(hdc, g_installDir, -1, &rcU3, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);
    } else if (g_stage == STAGE_PROGRESS) {
        // Visual WinUI 3 Progress Bar Card
        int32_t py = 120;
        DrawCardARGB(g_surfBuf, w, h, CARD_X, py, w - CARD_X, py + 96, 8, cardFill, cardBorder);
        SelectObject(hdc, g_fontBodyStrong); SetTextColor(hdc, txtPri);
        RECT rcStep = { CARD_X + 20, py + 18, w - CARD_X - 70, py + 42 };
        DrawTextW(hdc, g_statusLine, -1, &rcStep, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);

        wchar_t pctBuf[16] = {0};
        int32_t p = g_progressPct; if (p < 0) p = 0; if (p > 100) p = 100;
        if (p == 100) WCopy(pctBuf, L"100%");
        else if (p >= 10) { pctBuf[0] = (wchar_t)(L'0' + p / 10); pctBuf[1] = (wchar_t)(L'0' + p % 10); pctBuf[2] = L'%'; pctBuf[3] = 0; }
        else { pctBuf[0] = (wchar_t)(L'0' + p); pctBuf[1] = L'%'; pctBuf[2] = 0; }
        SetTextColor(hdc, txtAccent);
        RECT rcPct = { w - CARD_X - 70, py + 18, w - CARD_X - 20, py + 42 };
        DrawTextW(hdc, pctBuf, -1, &rcPct, DT_RIGHT | DT_VCENTER | DT_SINGLELINE);

        int32_t barL = CARD_X + 20, barR = w - CARD_X - 20, barT = py + 58, barB = py + 66;
        FillRoundRectARGB(g_surfBuf, w, h, barL, barT, barR, barB, 4, trackFill);
        int32_t fillW = ((barR - barL) * p) / 100;
        if (fillW < 8 && p > 0) fillW = 8;
        if (fillW > 0) FillRoundRectARGB(g_surfBuf, w, h, barL, barT, barL + fillW, barB, 4, accentRest);
    } else if (g_stage == STAGE_DONE) {
        // Ending Screen with Launch Checkbox (install mode) & Finish button
        DrawCardARGB(g_surfBuf, w, h, CARD_X, 92, w - CARD_X, 174, 8, cardFill, cardBorder);
        SelectObject(hdc, g_fontBodyStrong); SetTextColor(hdc, txtPri);
        RECT rcD1 = { CARD_X + 20, 108, w - CARD_X - 20, 132 };
        DrawTextW(hdc, g_isUninstallMode ? L"NoteGlass has been removed from your PC." : L"Setup finished installing NoteGlass.", -1, &rcD1, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
        SelectObject(hdc, g_fontCaption); SetTextColor(hdc, txtSec);
        RECT rcD2 = { CARD_X + 20, 136, w - CARD_X - 20, 158 };
        DrawTextW(hdc, g_isUninstallMode ? L"All shortcuts, associations, and Control Panel entries were cleaned up." : g_installDir, -1, &rcD2, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);

        if (!g_isUninstallMode) {
            int32_t cy = 190;
            bool hov = (g_hoverId == 30);
            chkVals[0] = g_chkLaunchNow;
            numChkToDraw = 1;
            DrawCardARGB(g_surfBuf, w, h, CARD_X, cy, w - CARD_X, cy + OPT_H, 8, hov ? cardHoverFill : cardFill, cardBorder);
            SelectObject(hdc, g_fontIcon); SetTextColor(hdc, g_chkLaunchNow ? txtAccent : txtSec);
            RECT rcIc = { CARD_X + 14, cy, CARD_X + 42, cy + OPT_H };
            DrawTextW(hdc, L"\xE768", -1, &rcIc, DT_CENTER | DT_VCENTER | DT_SINGLELINE);

            SelectObject(hdc, g_fontBodyStrong); SetTextColor(hdc, txtPri);
            RECT rcT = { CARD_X + 50, cy + 7, w - CARD_X - 52, cy + 27 };
            DrawTextW(hdc, L"Launch NoteGlass", -1, &rcT, DT_LEFT | DT_VCENTER | DT_SINGLELINE);
            SelectObject(hdc, g_fontCaption); SetTextColor(hdc, txtSec);
            RECT rcD = { CARD_X + 50, cy + 26, w - CARD_X - 52, cy + 44 };
            DrawTextW(hdc, L"Open NoteGlass when you click Finish", -1, &rcD, DT_LEFT | DT_VCENTER | DT_SINGLELINE);

            int32_t bx = w - CARD_X - 36, by = cy + (OPT_H - 20) / 2;
            chkRects[0] = { bx, by, bx + 20, by + 20 };
            if (g_chkLaunchNow) FillRoundRectARGB(g_surfBuf, w, h, bx, by, bx + 20, by + 20, 4, hov ? accentHover : accentRest);
            else                DrawCardARGB(g_surfBuf, w, h, bx + 1, by + 1, bx + 19, by + 19, 3, chkEmptyFill, chkEmptyBorder);
        }
    }

    // 4. Bottom Footer
    int32_t footY = h - FOOTER_H;
    FillRectARGB(g_surfBuf, w, h, 0, footY, w, h, footerFill);
    FillRectARGB(g_surfBuf, w, h, 0, footY, w, footY + 1, hairline);

    int32_t btnH = 32;
    int32_t btnY = footY + (FOOTER_H - btnH) / 2;
    int32_t priW = 124, secW = 88;
    RECT rcPri = { w - CARD_X - priW, btnY, w - CARD_X, btnY + btnH };
    RECT rcSec = { rcPri.left - 8 - secW, btnY, rcPri.left - 8, btnY + btnH };

    if (g_installFailed) {
        SelectObject(hdc, g_fontCaption); SetTextColor(hdc, txtError);
        RECT rcStat = { CARD_X, footY, rcSec.left - 12, h };
        DrawTextW(hdc, g_statusLine, -1, &rcStat, DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS);
    }

    if (g_stage == STAGE_OPTIONS) {
        DrawCardARGB(g_surfBuf, w, h, rcSec.left, rcSec.top, rcSec.right, rcSec.bottom, 4,
                     (g_hoverId == 11) ? secBtnHover : secBtnFill, cardBorder);
        SelectObject(hdc, g_fontBody); SetTextColor(hdc, txtPri);
        DrawTextW(hdc, L"Cancel", -1, &rcSec, DT_CENTER | DT_VCENTER | DT_SINGLELINE);

        FillRoundRectARGB(g_surfBuf, w, h, rcPri.left, rcPri.top, rcPri.right, rcPri.bottom, 4,
                          (g_hoverId == 10) ? accentHover : accentRest);
    } else if (g_stage == STAGE_DONE) {
        FillRoundRectARGB(g_surfBuf, w, h, rcPri.left, rcPri.top, rcPri.right, rcPri.bottom, 4,
                          (g_hoverId == 10) ? accentHover : accentRest);
    }

    // Pass 1: Composite main text
    if (pxBuf) CompositeTextOverSurf(pxBuf, g_surfBuf, total, isLight);

    // Pass 2: High-contrast glyphs/text on solid Accent/Success surfaces
    if (pxBuf) {
        bool accentTextCanvasLight = !isLight;
        ClearTextCanvas(pxBuf, total, accentTextCanvasLight);
        COLORREF onAccentClr = isLight ? RGB(255, 255, 255) : RGB(16, 18, 22);

        SelectObject(hdc, g_fontIconLarge);
        SetTextColor(hdc, onAccentClr);
        RECT rcBadge = { CARD_X, 20, CARD_X + 40, 60 };
        DrawTextW(hdc, (g_stage == STAGE_DONE) ? L"\xE73E" : (g_isUninstallMode ? L"\xE74D" : L"\xE70F"), -1, &rcBadge, DT_CENTER | DT_VCENTER | DT_SINGLELINE);

        SelectObject(hdc, g_fontIconSmall);
        for (int32_t i = 0; i < numChkToDraw; i++) {
            if (chkVals[i]) DrawTextW(hdc, L"\xE73E", -1, &chkRects[i], DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        }

        if (g_stage == STAGE_OPTIONS || g_stage == STAGE_DONE) {
            SelectObject(hdc, g_fontBodyStrong);
            const wchar_t* priLbl = (g_stage == STAGE_DONE) ? L"Finish" : (g_isUninstallMode ? L"Uninstall" : L"Install");
            DrawTextW(hdc, priLbl, -1, &rcPri, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        }

        CompositeTextOverSurf(pxBuf, g_surfBuf, total, accentTextCanvasLight);
        memcpy(pxBuf, g_surfBuf, total * sizeof(uint32_t));
    }

    BitBlt(hdcScreen, 0, 0, w, h, hdc, 0, 0, 0x00CC0020);
    SelectObject(hdc, oldBmp);
    DeleteObject(hBmp);
    DeleteDC(hdc);
}

static int32_t HitTestInstaller(int32_t w, int32_t h, int32_t mx, int32_t my) {
    if (g_stage == STAGE_PROGRESS) return 0;
    if (g_stage == STAGE_OPTIONS && !g_isUninstallMode) {
        if (mx >= w - CARD_X - 94 && mx <= w - CARD_X - 12 && my >= LOC_Y + 10 && my <= LOC_Y + LOC_H - 10) return 20;
        if (mx >= CARD_X && mx <= w - CARD_X) {
            for (int32_t i = 0; i < 2; i++) {
                int32_t cy = OPT_Y0 + i * (OPT_H + OPT_GAP);
                if (my >= cy && my < cy + OPT_H) return i + 1;
            }
        }
    }
    if (g_stage == STAGE_DONE && !g_isUninstallMode) {
        if (mx >= CARD_X && mx <= w - CARD_X && my >= 190 && my < 190 + OPT_H) return 30;
    }
    int32_t footY = h - FOOTER_H;
    int32_t btnH = 32;
    int32_t btnY = footY + (FOOTER_H - btnH) / 2;
    int32_t priW = 124, secW = 88;
    int32_t priL = w - CARD_X - priW, priR = w - CARD_X;
    int32_t secL = priL - 8 - secW, secR = priL - 8;
    if (my >= btnY && my < btnY + btnH) {
        if (mx >= priL && mx < priR) return 10;
        if (g_stage == STAGE_OPTIONS && mx >= secL && mx < secR) return 11;
    }
    return 0;
}

static LRESULT InstallerWndProc(HWND hwnd, uint32_t msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case 0x0001 /* WM_CREATE */: {
            ApplyWindowTheme(hwnd);
            g_fontTitle      = CreateFontW(-24, 0, 0, 0, 600, 0, 0, 0, 1, 7, 0, 6, 0, L"Segoe UI");
            g_fontBodyStrong = CreateFontW(-14, 0, 0, 0, 600, 0, 0, 0, 1, 7, 0, 6, 0, L"Segoe UI");
            g_fontBody       = CreateFontW(-13, 0, 0, 0, 400, 0, 0, 0, 1, 7, 0, 6, 0, L"Segoe UI");
            g_fontCaption    = CreateFontW(-12, 0, 0, 0, 400, 0, 0, 0, 1, 7, 0, 6, 0, L"Segoe UI");
            const wchar_t* instIconFam = L"Segoe MDL2 Assets";
            {
                HMODULE hU32i = GetModuleHandleW(L"user32.dll");
                HMODULE hGdii = GetModuleHandleW(L"gdi32.dll");
                typedef HDC (*PFN_GetDC)(HWND);
                typedef int32_t (*PFN_ReleaseDC)(HWND, HDC);
                typedef int32_t (*PFN_GetTextFaceW)(HDC, int32_t, wchar_t*);
                PFN_GetDC fnGdc = hU32i ? (PFN_GetDC)GetProcAddress(hU32i, "GetDC") : NULL;
                PFN_ReleaseDC fnRdc = hU32i ? (PFN_ReleaseDC)GetProcAddress(hU32i, "ReleaseDC") : NULL;
                PFN_GetTextFaceW fnFace = hGdii ? (PFN_GetTextFaceW)GetProcAddress(hGdii, "GetTextFaceW") : NULL;
                if (fnGdc && fnRdc && fnFace) {
                    HDC hdcTest = fnGdc(hwnd);
                    if (hdcTest) {
                        HFONT hf = CreateFontW(-16, 0, 0, 0, 400, 0, 0, 0, 1, 7, 0, 4, 0, L"Segoe Fluent Icons");
                        if (hf) {
                            HGDIOBJ oldF = SelectObject(hdcTest, hf);
                            wchar_t actual[64] = {0};
                            if (fnFace(hdcTest, 63, actual) > 0 && WCompareI(actual, L"Segoe Fluent Icons") == 0) {
                                instIconFam = L"Segoe Fluent Icons";
                            }
                            SelectObject(hdcTest, oldF);
                            DeleteObject(hf);
                        }
                        fnRdc(hwnd, hdcTest);
                    }
                }
            }
            g_fontIcon       = CreateFontW(-16, 0, 0, 0, 400, 0, 0, 0, 1, 7, 0, 4, 0, instIconFam);
            g_fontIconSmall  = CreateFontW(-12, 0, 0, 0, 400, 0, 0, 0, 1, 7, 0, 4, 0, instIconFam);
            g_fontIconLarge  = CreateFontW(-20, 0, 0, 0, 400, 0, 0, 0, 1, 7, 0, 4, 0, instIconFam);
            if (!g_installDir[0]) ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Programs\\NoteGlass", g_installDir, 1020);
            return 0;
        }
        case 0x001A /* WM_SETTINGCHANGE */: {
            ApplyWindowTheme(hwnd);
            InvalidateRect(hwnd, NULL, FALSE);
            return 0;
        }
        case 0x0014 /* WM_ERASEBKGND */:
            return 1;
        case 0x000F /* WM_PAINT */: {
            PAINTSTRUCT ps;
            HDC hdc = BeginPaint(hwnd, &ps);
            PaintInstaller(hwnd, hdc);
            EndPaint(hwnd, &ps);
            return 0;
        }
        case 0x0200 /* WM_MOUSEMOVE */: {
            int32_t mx = (int16_t)(lParam & 0xFFFF);
            int32_t my = (int16_t)((lParam >> 16) & 0xFFFF);
            RECT rc; GetClientRect(hwnd, &rc);
            int32_t hit = HitTestInstaller(rc.right - rc.left, rc.bottom - rc.top, mx, my);
            if (hit != g_hoverId) { g_hoverId = hit; InvalidateRect(hwnd, NULL, FALSE); }
            return 0;
        }
        case 0x0202 /* WM_LBUTTONUP */: {
            int32_t mx = (int16_t)(lParam & 0xFFFF);
            int32_t my = (int16_t)((lParam >> 16) & 0xFFFF);
            RECT rc; GetClientRect(hwnd, &rc);
            int32_t hit = HitTestInstaller(rc.right - rc.left, rc.bottom - rc.top, mx, my);
            if (hit == 20)      { BrowseInstallLocation(hwnd); InvalidateRect(hwnd, NULL, FALSE); }
            else if (hit == 1)  { g_chkDefaultApp = !g_chkDefaultApp; InvalidateRect(hwnd, NULL, FALSE); }
            else if (hit == 2)  { g_chkDesktopShortcut = !g_chkDesktopShortcut; InvalidateRect(hwnd, NULL, FALSE); }
            else if (hit == 30) { g_chkLaunchNow = !g_chkLaunchNow; InvalidateRect(hwnd, NULL, FALSE); }
            else if (hit == 11) { DestroyWindow(hwnd); }
            else if (hit == 10) {
                if (g_stage == STAGE_DONE) {
                    if (!g_isUninstallMode && g_chkLaunchNow) LaunchInstalledNotepad2();
                    if (g_isUninstallMode) ScheduleSelfFolderCleanup();
                    DestroyWindow(hwnd);
                } else if (g_stage == STAGE_OPTIONS) {
                    if (g_isUninstallMode) PerformUninstallation(g_installDir);
                    else                   PerformInstallation(g_installDir);
                    InvalidateRect(hwnd, NULL, FALSE);
                }
            }
            return 0;
        }
        case 0x0002 /* WM_DESTROY */:
            PostQuitMessage(0);
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

extern "C" void WinMainCRTStartup(void) {
    typedef BOOL (*PFN_SetDpiCtx)(HANDLE);
    HMODULE hU32 = LoadLibraryW(L"user32.dll");
    if (hU32) {
        PFN_SetDpiCtx fnDpi = (PFN_SetDpiCtx)GetProcAddress(hU32, "SetProcessDpiAwarenessContext");
        if (fnDpi) fnDpi((HANDLE)(LONG_PTR)-4);
    }
    g_hInst = GetModuleHandleW(NULL);
    ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Programs\\NoteGlass", g_installDir, 1020);

    // Check if running as Uninstall.exe or with --uninstall / /U
    bool silent = false;
    int32_t argc = 0;
    wchar_t** argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    if (argv && argc >= 1 && WEndsWithI(argv[0], L"Uninstall.exe")) g_isUninstallMode = true;
    for (int32_t i = 1; i < argc; i++) {
        if (WCompareI(argv[i], L"--uninstall") == 0 || WCompareI(argv[i], L"/U") == 0) g_isUninstallMode = true;
        if (WCompareI(argv[i], L"/S") == 0 || WCompareI(argv[i], L"--silent") == 0) silent = true;
    }

    // If uninstalling, read InstallLocation from Control Panel Uninstall key if available
    if (g_isUninstallMode) {
        HKEY hUn = NULL;
        if (RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\NoteGlass", 0, KEY_READ, &hUn) == 0 && hUn) {
            DWORD typ = 0, cb = sizeof(g_installDir) - 4;
            RegQueryValueExW(hUn, L"InstallLocation", NULL, &typ, (BYTE*)g_installDir, &cb);
            RegCloseKey(hUn);
        }
    }

    if (silent) {
        g_chkLaunchNow = false;
        if (g_isUninstallMode) { PerformUninstallation(g_installDir); ScheduleSelfFolderCleanup(); }
        else                   { PerformInstallation(g_installDir); }
        ExitProcess(0);
    }

    g_hIcon = LoadIconW(g_hInst, (const wchar_t*)(uintptr_t)1);
    WNDCLASSEXW wc;
    memset(&wc, 0, sizeof(wc));
    wc.cbSize = sizeof(WNDCLASSEXW);
    wc.lpfnWndProc = InstallerWndProc;
    wc.hInstance = g_hInst;
    wc.hIcon = g_hIcon;
    wc.hIconSm = g_hIcon;
    wc.hCursor = LoadCursorW(NULL, (const wchar_t*)(uintptr_t)32512);
    wc.lpszClassName = L"Notepad2WinUI3SetupClass";
    RegisterClassExW(&wc);

    g_hWnd = CreateWindowExW(
        0, L"Notepad2WinUI3SetupClass", g_isUninstallMode ? L"Uninstall NoteGlass" : L"NoteGlass Setup",
        (0x00CF0000L & ~0x00040000L & ~0x00010000L),
        240, 140, 580, 386,
        NULL, NULL, g_hInst, NULL
    );

    ShowWindow(g_hWnd, 5);
    UpdateWindow(g_hWnd);

    MSG msg;
    while (GetMessageW(&msg, NULL, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    ExitProcess((UINT)msg.wParam);
}
