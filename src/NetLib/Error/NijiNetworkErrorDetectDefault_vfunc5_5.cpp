// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc5_5 @ 0x004cb2f8 (36-byte
// retail span, 0x004cb2f8..0x004cb31c).
// The "result 3" copy that belongs to the detector's fourth secondary vtable
// group at 0x0064b690 (offset-to-top -16): it stamps result 3 on the embedded
// NijiNetworkError at primary +0x18 and hands that object to the network error
// manager at primary +0x24.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_5Ev
//
// The incoming `this` is a sub-object 16 bytes into the primary object, so the
// body rewinds it with `sub r4, r0, #16` and drives both views (source_style.md
// section 4, the adjustor-thunk exception). It is not a member of the primary
// vtable, so it is declared with C linkage rather than added to the class body.
#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C"
{
    void func_003f0bf0(void* pError, u32 result);     // NijiNetworkError::SetResult
    void func_003f1398(void* pManager, void* pError); // NijiNetworkErrorManager::SetNetworkError

    void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_5Ev(void* pThis);
}

void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_5Ev(void* pThis)
{
    u8* pPrimary = (u8*)pThis - 16;

    func_003f0bf0((u8*)pThis + 0x8, 3); // primary +0x18, the embedded NijiNetworkError
    func_003f1398(*(void**)(pPrimary + 0x24), pPrimary + 0x18);
}
