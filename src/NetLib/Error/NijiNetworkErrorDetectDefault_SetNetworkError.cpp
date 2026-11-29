// NetLib::Error::NijiNetworkErrorDetectDefault slot 0x2c (ReportErrorCode) @ 0x003f1a84
// (retail span 0x003f1a84..0x003f1aa4, 32 bytes), primary vtable 0x0064b60c.
// Stores the raw result code it received on the error object at +0x18 and tail-calls
// NetLib::Error::NijiNetworkErrorManager::SetNetworkError (0x003f1398) with it.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault15ReportErrorCodeEj
//
// Embedded asm: both calls address the error object as `r4 + 0x18` after `this` has moved into
// a callee-saved register, and the second is a `b` that keeps the first call's frame.

extern "C"
{
// C++ shape: m_err18.SetResultErrorCode(code); m_pManager24->SetNetworkError(&m_err18);
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault15ReportErrorCodeEj()
{
    IMPORT func_003f07f8
    IMPORT func_003f1398
    push    {r4, lr}
    mov     r4, r0
    add     r0, r0, #0x18
    bl      func_003f07f8
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    b       func_003f1398
}
}
