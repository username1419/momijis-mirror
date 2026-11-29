// NetLib::Error::NijiNetworkErrorDetectDefault::ReportResult3 @ 0x003f1b34 (retail
// span 0x003f1b34..0x003f1b58, 36 bytes).
//
// Primary vtable 0x0064b60c slot 0x3c: sets result 3 on the embedded
// NetLib::Error::NijiNetworkError at +0x18 and tail-calls the manager at +0x24
// with that object, the same shape as vfunc5_2 but on the primary object.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault13ReportResult3Ev
//
// Lane: asm. The class has no header in the tree, so there is no declaration
// and no layout to write against; the forwarding call is a tail `b
// func_003f1398` after `pop {r4, lr}`, and the error object address is formed as
// `add r0, r0, #0x18` inline.
//
// C++ equivalent:
//   void NijiNetworkErrorDetectDefault::ReportResult3()
//   {
//       m_error18.SetResult(3);                              // +0x18, 0x003f0bf0
//       m_pErrorManager->SetNetworkError(&m_error18);        // +0x24, 0x003f1398
//   }

extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault13ReportResult3Ev()
{
    IMPORT func_003f0bf0
    IMPORT func_003f1398
    push    {r4, lr}
    mov     r4, r0
    mov     r1, #3
    add     r0, r0, #0x18
    bl      func_003f0bf0
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    b       func_003f1398
}
}
