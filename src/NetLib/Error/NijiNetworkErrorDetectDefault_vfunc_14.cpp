// NetLib::Error::NijiNetworkErrorDetectDefault slot 0x38 (ReportResult2) @ 0x003f1b7c
// (retail span 0x003f1b7c..0x003f1ba0, 36 bytes), primary vtable 0x0064b60c.
// Sets result 2 on the error object at +0x18 and tail-calls
// NetLib::Error::NijiNetworkErrorManager::SetNetworkError (0x003f1398) with it.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault13ReportResult2Ev
//
// Embedded asm: the setter takes the literal 2 in r1 and the second call is a `b` that keeps
// the first call's frame, with the error object still addressed as `r4 + 0x18`.

extern "C"
{
// C++ shape: m_err18.SetResult(2); m_pManager24->SetNetworkError(&m_err18);
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault13ReportResult2Ev()
{
    IMPORT func_003f0bf0
    IMPORT func_003f1398
    push    {r4, lr}
    mov     r4, r0
    mov     r1, #2
    add     r0, r0, #0x18
    bl      func_003f0bf0
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    b       func_003f1398
}
}
