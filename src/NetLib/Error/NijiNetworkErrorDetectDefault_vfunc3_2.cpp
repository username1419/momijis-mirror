// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc3_2 @ 0x004d0e04 (36-byte
// retail span, 0x004d0e04..0x004d0e28).
// The "result 5" copy that belongs to the detector's secondary vtable group at
// 0x0064b668 (offset-to-top -8): it stamps result 5 on the embedded
// NijiNetworkError at primary +0x18 and hands that object to the network error
// manager at primary +0x24.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc3_2Ev
//
// The incoming `this` is a sub-object 8 bytes into the primary object, so the
// body rewinds it with `sub r4, r0, #8` and drives both views (source_style.md
// section 4, the adjustor-thunk exception). It is not a member of the primary
// vtable, so it is declared with C linkage rather than added to the class body.
#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C"
{
    void func_003f0bf0(void* pError, u32 result);     // NijiNetworkError::SetResult
    void func_003f1398(void* pManager, void* pError); // NijiNetworkErrorManager::SetNetworkError

    void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc3_2Ev(void* pThis);
}

void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc3_2Ev(void* pThis)
{
    u8* pPrimary = (u8*)pThis - 8;

    func_003f0bf0((u8*)pThis + 0x10, 5); // primary +0x18, the embedded NijiNetworkError
    func_003f1398(*(void**)(pPrimary + 0x24), pPrimary + 0x18);
}
