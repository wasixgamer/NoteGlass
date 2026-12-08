#include <stdint.h>
#include <stddef.h>

// ============================================================================
// Notepad2ShellExt.dll — Windows 11 Native Modern Context Menu (IExplorerCommand)
// CLSID: {e8a4f2b1-9c3d-4e7a-b512-6d8f1a2e3c4b}
// Zero large stack frames (all path buffers allocated via CoTaskMemAlloc)
// ============================================================================
typedef int32_t BOOL, INT, LONG, HRESULT;
typedef uint32_t UINT, DWORD, ULONG;
typedef uint16_t WORD, USHORT;
typedef uint8_t BYTE;
typedef int64_t LONGLONG, LONG_PTR, LRESULT, LPARAM;
typedef uint64_t ULONGLONG, ULONG_PTR, UINT_PTR, WPARAM, SIZE_T;

typedef void* HANDLE;
typedef void* HMODULE;
typedef void* HINSTANCE;

#define TRUE 1
#define FALSE 0
#ifndef NULL
#define NULL 0
#endif

#define S_OK            ((HRESULT)0L)
#define S_FALSE         ((HRESULT)1L)
#define E_NOINTERFACE   ((HRESULT)0x80004002L)
#define E_NOTIMPL       ((HRESULT)0x80004001L)
#define E_OUTOFMEMORY   ((HRESULT)0x8007000EL)
#define E_INVALIDARG    ((HRESULT)0x80070057L)
#define CLASS_E_NOAGGREGATION ((HRESULT)0x80040110L)
#define CLASS_E_CLASSNOTAVAILABLE ((HRESULT)0x80040111L)

struct GUID {
    uint32_t Data1;
    uint16_t Data2;
    uint16_t Data3;
    uint8_t  Data4[8];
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

struct PROCESS_INFORMATION {
    HANDLE hProcess;
    HANDLE hThread;
    uint32_t dwProcessId;
    uint32_t dwThreadId;
};

extern "C" {
    DWORD GetModuleFileNameW(HMODULE, wchar_t*, DWORD);
    BOOL DisableThreadLibraryCalls(HMODULE);
    BOOL CreateProcessW(const wchar_t*, wchar_t*, void*, void*, BOOL, DWORD, void*, const wchar_t*, STARTUPINFOW*, PROCESS_INFORMATION*);
    BOOL CloseHandle(HANDLE);
    void* CoTaskMemAlloc(SIZE_T);
    void CoTaskMemFree(void*);
    void* memset(void*, int32_t, SIZE_T);
}

static HMODULE g_hDllInst = NULL;
static volatile LONG g_dllRefCount = 0;

// {e8a4f2b1-9c3d-4e7a-b512-6d8f1a2e3c4b}
static const GUID CLSID_Notepad2ExplorerCommand = {
    0xE8A4F2B1, 0x9C3D, 0x4E7A, { 0xB5, 0x12, 0x6D, 0x8F, 0x1A, 0x2E, 0x3C, 0x4B }
};
static const GUID IID_IUnknown = {
    0x00000000, 0x0000, 0x0000, { 0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46 }
};
static const GUID IID_IClassFactory = {
    0x00000001, 0x0000, 0x0000, { 0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46 }
};
static const GUID IID_IExplorerCommand = {
    0xA08CE4D0, 0xFA25, 0x44AB, { 0xB5, 0x7C, 0xC7, 0xB1, 0xC3, 0x23, 0xE0, 0xB9 }
};
// IObjectWithSite: {FC4801A3-2BA9-11CF-A229-00AA003D7352}
static const GUID IID_IObjectWithSite = {
    0xFC4801A3, 0x2BA9, 0x11CF, { 0xA2, 0x29, 0x00, 0xAA, 0x00, 0x3D, 0x73, 0x52 }
};

static bool IsEqualGUID_Custom(const GUID* a, const GUID* b) {
    if (!a || !b) return false;
    if (a->Data1 != b->Data1 || a->Data2 != b->Data2 || a->Data3 != b->Data3) return false;
    for (int i = 0; i < 8; i++) {
        if (a->Data4[i] != b->Data4[i]) return false;
    }
    return true;
}

static SIZE_T WLen(const wchar_t* s) {
    if (!s) return 0;
    SIZE_T n = 0;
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

static HRESULT AllocCoString(const wchar_t* str, wchar_t** ppOut) {
    if (!ppOut) return E_INVALIDARG;
    *ppOut = NULL;
    SIZE_T len = WLen(str);
    wchar_t* mem = (wchar_t*)CoTaskMemAlloc((len + 1) * sizeof(wchar_t));
    if (!mem) return E_OUTOFMEMORY;
    for (SIZE_T i = 0; i <= len; i++) mem[i] = str[i];
    *ppOut = mem;
    return S_OK;
}

static void GetSiblingNotepadExePath(wchar_t* outExe, wchar_t* outDir) {
    wchar_t* dllPath = (wchar_t*)CoTaskMemAlloc(1024 * sizeof(wchar_t));
    if (!dllPath) return;
    dllPath[0] = 0;
    GetModuleFileNameW(g_hDllInst, dllPath, 1020);
    int lastSlash = -1;
    for (int i = 0; dllPath[i]; i++) {
        if (dllPath[i] == L'\\' || dllPath[i] == L'/') lastSlash = i;
    }
    if (lastSlash >= 0) {
        dllPath[lastSlash] = 0;
    }
    if (outDir) WCopy(outDir, dllPath);
    if (outExe) {
        WCopy(outExe, dllPath);
        WCat(outExe, L"\\NoteGlass.exe");
    }
    CoTaskMemFree(dllPath);
}

struct IShellItemVtbl {
    HRESULT (*QueryInterface)(void* This, const GUID* riid, void** ppv);
    ULONG   (*AddRef)(void* This);
    ULONG   (*Release)(void* This);
    HRESULT (*BindToHandler)(void* This, void* pbc, const GUID* bhid, const GUID* riid, void** ppv);
    HRESULT (*GetParent)(void* This, void** ppsi);
    HRESULT (*GetDisplayName)(void* This, DWORD sigdnName, wchar_t** ppszName);
    HRESULT (*GetAttributes)(void* This, ULONG sfgaoMask, ULONG* psfgaoAttribs);
    HRESULT (*Compare)(void* This, void* psi, DWORD hint, int* piOrder);
};
struct IShellItem { IShellItemVtbl* lpVtbl; };

struct IShellItemArrayVtbl {
    HRESULT (*QueryInterface)(void* This, const GUID* riid, void** ppv);
    ULONG   (*AddRef)(void* This);
    ULONG   (*Release)(void* This);
    HRESULT (*BindToHandler)(void* This, void* pbc, const GUID* bhid, const GUID* riid, void** ppv);
    HRESULT (*GetPropertyStore)(void* This, int flags, const GUID* riid, void** ppv);
    HRESULT (*GetPropertyDescriptionList)(void* This, const void* keyType, const GUID* riid, void** ppv);
    HRESULT (*GetAttributes)(void* This, int AttribFlags, ULONG sfgaoMask, ULONG* psfgaoAttribs);
    HRESULT (*GetCount)(void* This, DWORD* pdwNumItems);
    HRESULT (*GetItemAt)(void* This, DWORD dwIndex, IShellItem** ppsi);
    HRESULT (*EnumItems)(void* This, void** ppenumShellItems);
};
struct IShellItemArray { IShellItemArrayVtbl* lpVtbl; };

struct IExplorerCommandVtbl {
    HRESULT (*QueryInterface)(void* This, const GUID* riid, void** ppvObject);
    ULONG   (*AddRef)(void* This);
    ULONG   (*Release)(void* This);
    HRESULT (*GetTitle)(void* This, IShellItemArray* psiItemArray, wchar_t** ppszName);
    HRESULT (*GetIcon)(void* This, IShellItemArray* psiItemArray, wchar_t** ppszIcon);
    HRESULT (*GetToolTip)(void* This, IShellItemArray* psiItemArray, wchar_t** ppszInfotip);
    HRESULT (*GetCanonicalName)(void* This, GUID* pguidCommandName);
    HRESULT (*GetState)(void* This, IShellItemArray* psiItemArray, BOOL fOkToBeSlow, DWORD* pCmdState);
    HRESULT (*Invoke)(void* This, IShellItemArray* psiItemArray, void* pbc);
    HRESULT (*GetFlags)(void* This, DWORD* pFlags);
    HRESULT (*EnumSubCommands)(void* This, void** ppEnum);
};

struct IObjectWithSiteVtbl {
    HRESULT (*QueryInterface)(void* This, const GUID* riid, void** ppvObject);
    ULONG   (*AddRef)(void* This);
    ULONG   (*Release)(void* This);
    HRESULT (*SetSite)(void* This, void* pUnkSite);
    HRESULT (*GetSite)(void* This, const GUID* riid, void** ppvSite);
};

struct Notepad2CmdObj {
    IExplorerCommandVtbl* lpVtbl;
    IObjectWithSiteVtbl*  lpSiteVtbl;
    LONG refCount;
};

static HRESULT Cmd_QueryInterface(void* This, const GUID* riid, void** ppvObject) {
    if (!ppvObject) return E_INVALIDARG;
    *ppvObject = NULL;
    Notepad2CmdObj* obj = (Notepad2CmdObj*)This;
    if (IsEqualGUID_Custom(riid, &IID_IUnknown) || IsEqualGUID_Custom(riid, &IID_IExplorerCommand)) {
        *ppvObject = obj;
        obj->lpVtbl->AddRef(obj);
        return S_OK;
    }
    if (IsEqualGUID_Custom(riid, &IID_IObjectWithSite)) {
        *ppvObject = &obj->lpSiteVtbl;
        obj->lpVtbl->AddRef(obj);
        return S_OK;
    }
    return E_NOINTERFACE;
}

static ULONG Cmd_AddRef(void* This) {
    Notepad2CmdObj* obj = (Notepad2CmdObj*)This;
    return (ULONG)__sync_add_and_fetch(&obj->refCount, 1);
}

static ULONG Cmd_Release(void* This) {
    Notepad2CmdObj* obj = (Notepad2CmdObj*)This;
    LONG r = __sync_sub_and_fetch(&obj->refCount, 1);
    if (r <= 0) {
        CoTaskMemFree(obj);
        __sync_sub_and_fetch(&g_dllRefCount, 1);
        return 0;
    }
    return (ULONG)r;
}

static HRESULT Site_QueryInterface(void* This, const GUID* riid, void** ppvObject) {
    Notepad2CmdObj* obj = (Notepad2CmdObj*)((char*)This - offsetof(Notepad2CmdObj, lpSiteVtbl));
    return Cmd_QueryInterface(obj, riid, ppvObject);
}
static ULONG Site_AddRef(void* This) {
    Notepad2CmdObj* obj = (Notepad2CmdObj*)((char*)This - offsetof(Notepad2CmdObj, lpSiteVtbl));
    return Cmd_AddRef(obj);
}
static ULONG Site_Release(void* This) {
    Notepad2CmdObj* obj = (Notepad2CmdObj*)((char*)This - offsetof(Notepad2CmdObj, lpSiteVtbl));
    return Cmd_Release(obj);
}
static HRESULT Site_SetSite(void* This, void* pUnkSite) {
    (void)This; (void)pUnkSite;
    return S_OK;
}
static HRESULT Site_GetSite(void* This, const GUID* riid, void** ppvSite) {
    (void)This; (void)riid;
    if (ppvSite) *ppvSite = NULL;
    return E_NOINTERFACE;
}

static IObjectWithSiteVtbl g_siteVtbl = {
    Site_QueryInterface,
    Site_AddRef,
    Site_Release,
    Site_SetSite,
    Site_GetSite
};

static HRESULT Cmd_GetTitle(void* This, IShellItemArray* psiItemArray, wchar_t** ppszName) {
    (void)This; (void)psiItemArray;
    return AllocCoString(L"Open with NoteGlass", ppszName);
}

static HRESULT Cmd_GetIcon(void* This, IShellItemArray* psiItemArray, wchar_t** ppszIcon) {
    (void)This; (void)psiItemArray;
    wchar_t* buf = (wchar_t*)CoTaskMemAlloc(1200 * sizeof(wchar_t));
    if (!buf) return E_OUTOFMEMORY;
    buf[0] = 0;
    GetSiblingNotepadExePath(buf, NULL);
    WCat(buf, L",0");
    *ppszIcon = buf;
    return S_OK;
}

static HRESULT Cmd_GetToolTip(void* This, IShellItemArray* psiItemArray, wchar_t** ppszInfotip) {
    (void)This; (void)psiItemArray;
    return AllocCoString(L"Open in NoteGlass", ppszInfotip);
}

static HRESULT Cmd_GetCanonicalName(void* This, GUID* pguidCommandName) {
    (void)This;
    if (!pguidCommandName) return E_INVALIDARG;
    *pguidCommandName = CLSID_Notepad2ExplorerCommand;
    return S_OK;
}

static HRESULT Cmd_GetState(void* This, IShellItemArray* psiItemArray, BOOL fOkToBeSlow, DWORD* pCmdState) {
    (void)This; (void)fOkToBeSlow;
    if (!pCmdState) return E_INVALIDARG;
    *pCmdState = 2; // ECS_HIDDEN by default (never show on Desktop, folder background, folders, or virtual items!)
    if (!psiItemArray) return S_OK;
    DWORD count = 0;
    if (psiItemArray->lpVtbl->GetCount(psiItemArray, &count) != S_OK || count == 0) return S_OK;
    IShellItem* psi = NULL;
    if (psiItemArray->lpVtbl->GetItemAt(psiItemArray, 0, &psi) != S_OK || !psi) return S_OK;
    ULONG attrs = 0;
    HRESULT hr = psi->lpVtbl->GetAttributes(psi, 0x60400000UL /* SFGAO_FOLDER | SFGAO_FILESYSTEM | SFGAO_STREAM */, &attrs);
    psi->lpVtbl->Release(psi);
    if (hr == S_OK || hr == 1 /* S_FALSE */) {
        bool isFileSystem = (attrs & 0x40000000UL) != 0;
        bool isFolder     = (attrs & 0x20000000UL) != 0;
        bool isStream     = (attrs & 0x00400000UL) != 0;
        // Show ONLY on real filesystem files (exclude folders, drives, desktop, recycle bin, etc.)
        if (isFileSystem && (!isFolder || isStream)) {
            *pCmdState = 0; // ECS_ENABLED
        }
    }
    return S_OK;
}

static HRESULT Cmd_Invoke(void* This, IShellItemArray* psiItemArray, void* pbc) {
    (void)This; (void)pbc;
    wchar_t* exePath  = (wchar_t*)CoTaskMemAlloc(1024 * sizeof(wchar_t));
    wchar_t* workDir  = (wchar_t*)CoTaskMemAlloc(1024 * sizeof(wchar_t));
    wchar_t* cmdLine  = (wchar_t*)CoTaskMemAlloc(2400 * sizeof(wchar_t));
    if (!exePath || !workDir || !cmdLine) {
        if (exePath) CoTaskMemFree(exePath);
        if (workDir) CoTaskMemFree(workDir);
        if (cmdLine) CoTaskMemFree(cmdLine);
        return E_OUTOFMEMORY;
    }
    exePath[0] = 0;
    workDir[0] = 0;
    GetSiblingNotepadExePath(exePath, workDir);

    WCopy(cmdLine, L"\"");
    WCat(cmdLine, exePath);
    WCat(cmdLine, L"\"");

    if (psiItemArray) {
        DWORD count = 0;
        if (psiItemArray->lpVtbl->GetCount(psiItemArray, &count) == S_OK && count > 0) {
            IShellItem* psi = NULL;
            if (psiItemArray->lpVtbl->GetItemAt(psiItemArray, 0, &psi) == S_OK && psi) {
                wchar_t* pszPath = NULL;
                if (psi->lpVtbl->GetDisplayName(psi, 0x80058000UL /* SIGDN_FILESYSPATH */, &pszPath) == S_OK && pszPath) {
                    WCat(cmdLine, L" \"");
                    WCat(cmdLine, pszPath);
                    WCat(cmdLine, L"\"");
                    CoTaskMemFree(pszPath);
                }
                psi->lpVtbl->Release(psi);
            }
        }
    }

    STARTUPINFOW si;
    PROCESS_INFORMATION pi;
    memset(&si, 0, sizeof(si));
    memset(&pi, 0, sizeof(pi));
    si.cb = sizeof(si);
    if (CreateProcessW(exePath, cmdLine, NULL, NULL, FALSE, 0, NULL, workDir[0] ? workDir : NULL, &si, &pi)) {
        CloseHandle(pi.hThread);
        CloseHandle(pi.hProcess);
    }

    CoTaskMemFree(exePath);
    CoTaskMemFree(workDir);
    CoTaskMemFree(cmdLine);
    return S_OK;
}

static HRESULT Cmd_GetFlags(void* This, DWORD* pFlags) {
    (void)This;
    if (!pFlags) return E_INVALIDARG;
    *pFlags = 0; // ECF_DEFAULT
    return S_OK;
}

static HRESULT Cmd_EnumSubCommands(void* This, void** ppEnum) {
    (void)This;
    if (ppEnum) *ppEnum = NULL;
    return E_NOTIMPL;
}

static IExplorerCommandVtbl g_cmdVtbl = {
    Cmd_QueryInterface,
    Cmd_AddRef,
    Cmd_Release,
    Cmd_GetTitle,
    Cmd_GetIcon,
    Cmd_GetToolTip,
    Cmd_GetCanonicalName,
    Cmd_GetState,
    Cmd_Invoke,
    Cmd_GetFlags,
    Cmd_EnumSubCommands
};

struct IClassFactoryVtbl {
    HRESULT (*QueryInterface)(void* This, const GUID* riid, void** ppvObject);
    ULONG   (*AddRef)(void* This);
    ULONG   (*Release)(void* This);
    HRESULT (*CreateInstance)(void* This, void* pUnkOuter, const GUID* riid, void** ppvObject);
    HRESULT (*LockServer)(void* This, BOOL fLock);
};

struct ClassFactoryObj {
    IClassFactoryVtbl* lpVtbl;
};

static HRESULT CF_QueryInterface(void* This, const GUID* riid, void** ppvObject) {
    if (!ppvObject) return E_INVALIDARG;
    *ppvObject = NULL;
    if (IsEqualGUID_Custom(riid, &IID_IUnknown) || IsEqualGUID_Custom(riid, &IID_IClassFactory)) {
        *ppvObject = This;
        return S_OK;
    }
    return E_NOINTERFACE;
}

static ULONG CF_AddRef(void* This) { (void)This; return 2; }
static ULONG CF_Release(void* This) { (void)This; return 1; }

static HRESULT CF_CreateInstance(void* This, void* pUnkOuter, const GUID* riid, void** ppvObject) {
    (void)This;
    if (!ppvObject) return E_INVALIDARG;
    *ppvObject = NULL;
    if (pUnkOuter) return CLASS_E_NOAGGREGATION;

    Notepad2CmdObj* obj = (Notepad2CmdObj*)CoTaskMemAlloc(sizeof(Notepad2CmdObj));
    if (!obj) return E_OUTOFMEMORY;
    obj->lpVtbl = &g_cmdVtbl;
    obj->lpSiteVtbl = &g_siteVtbl;
    obj->refCount = 1;
    __sync_add_and_fetch(&g_dllRefCount, 1);

    HRESULT hr = Cmd_QueryInterface(obj, riid, ppvObject);
    Cmd_Release(obj);
    return hr;
}

static HRESULT CF_LockServer(void* This, BOOL fLock) {
    (void)This;
    if (fLock) __sync_add_and_fetch(&g_dllRefCount, 1);
    else __sync_sub_and_fetch(&g_dllRefCount, 1);
    return S_OK;
}

static IClassFactoryVtbl g_cfVtbl = {
    CF_QueryInterface,
    CF_AddRef,
    CF_Release,
    CF_CreateInstance,
    CF_LockServer
};

static ClassFactoryObj g_classFactory = { &g_cfVtbl };

extern "C" HRESULT DllGetClassObject(const GUID* rclsid, const GUID* riid, void** ppv) {
    if (!ppv) return E_INVALIDARG;
    *ppv = NULL;
    if (IsEqualGUID_Custom(rclsid, &CLSID_Notepad2ExplorerCommand)) {
        return CF_QueryInterface(&g_classFactory, riid, ppv);
    }
    return CLASS_E_CLASSNOTAVAILABLE;
}

extern "C" HRESULT DllCanUnloadNow(void) {
    return (g_dllRefCount <= 0) ? S_OK : S_FALSE;
}

extern "C" BOOL DllMainCRTStartup(HMODULE hModule, DWORD ul_reason_for_call, void* lpReserved) {
    (void)lpReserved;
    if (ul_reason_for_call == 1 /* DLL_PROCESS_ATTACH */) {
        g_hDllInst = hModule;
        DisableThreadLibraryCalls(hModule);
    }
    return TRUE;
}
