// NetLib::Error::NijiNetworkErrorDetectDefault::ReportFatalError @ 0x003f1a1c (retail
// span 0x003f1a1c..0x003f1a3c, 32 bytes).
//
// Primary vtable 0x0064b60c slot 0x40: refreshes the embedded
// NetLib::Error::NijiNetworkError at +0x18 through an unproven helper at
// 0x003f04c8 and tail-calls the manager at +0x24 with that object.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault16ReportFatalErrorEv
//
// Lane: asm. The class has no header in the tree, so there is no declaration
// and no layout to write against; the forwarding call is a tail `b
// func_003f1398` after `pop {r4, lr}`, and the refresh target at +0x18 is formed
// inline with `add r0, r0, #0x18`.
//
// C++ equivalent:
//   void NijiNetworkErrorDetectDefault::ReportFatalError()
//   {
//       func_003f04c8(&m_error18);                           // +0x18, unproven callee
//       m_pErrorManager->SetNetworkError(&m_error18);        // +0x24, 0x003f1398
//   }

extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault16ReportFatalErrorEv()
{
    IMPORT func_003f04c8
    IMPORT func_003f1398
    push    {r4, lr}
    mov     r4, r0
    add     r0, r0, #0x18
    bl      func_003f04c8
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    b       func_003f1398
}
}
