// NetLib::Error::NijiNetworkErrorDetectDefault vtable 0x0064b60c slot 0x0: re-run the network error detection on the error object at this+0x18
// and hand it to the network error manager.
// C++ equivalent:
//   void NetLib::Error::NijiNetworkErrorDetectDefault::ReportErrorType9(u32 what)
//   { func_003f0bc4(&m_err, what); m_pManager->SetNetworkError(&m_err); }
extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault16ReportErrorType9Ej()
{
    IMPORT func_003f0bc4
    IMPORT func_003f1398
    push    {r4, lr}
    mov     r4, r0
    add     r0, r0, #24
    bl      func_003f0bc4
    ldr     r0, [r4, #0x24]
    add     r1, r4, #24
    pop     {r4, lr}
    b       func_003f1398
}
}
