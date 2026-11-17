// NetLib::Error::NijiNetworkErrorDetectDefault slot 0x00 of the secondary vtable 0x0064b690
// (offset-to-top -16) @ 0x004cb2d4 (retail span 0x004cb2d4..0x004cb2f8, 36 bytes).
// Sets result 1 on the error object at primary +0x18 (sub-object +8) and reports it through
// NetLib::Error::NijiNetworkErrorManager::SetNetworkError (0x003f1398).
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_0Ev
//
// Embedded asm: the entry recovers the primary object with `sub r4, r0, #16` while the error
// object is addressed as `r0 + 8` from the unadjusted pointer, an offset pair C++ cannot name
// from one `this`.

extern "C"
{
// C++ shape: m_err18.SetResult(1); m_pManager24->SetNetworkError(&m_err18);
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_0Ev()
{
    IMPORT func_003f0bf0
    IMPORT func_003f1398
    push    {r4, lr}
    sub     r4, r0, #16
    mov     r1, #1
    add     r0, r0, #0x8
    bl      func_003f0bf0
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    b       func_003f1398
}
}
