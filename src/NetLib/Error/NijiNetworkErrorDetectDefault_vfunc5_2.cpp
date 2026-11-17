// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc5_2 @ 0x004cb340 (retail
// span 0x004cb340..0x004cb364, 36 bytes).
//
// Secondary vtable 0x0064b690 (offset-to-top -16) slot 0x08. The slot is
// entered with `this` pointing at the -16 sub-object, so the body rebases to the
// primary object, sets result 4 on the embedded NetLib::Error::NijiNetworkError
// at +0x18, and tail-calls the manager at +0x24 with that object.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_2Ev
//
// Lane: asm. The body is an offset-to-top thunk: it opens with `sub r4, r0, #16`
// and reaches the error object through `add r0, r0, #0x8` on the sub-object
// pointer, and the class has no header in the tree
// (include/NetLib/Error/NijiNetworkErrorDetectDefault.h does not exist), so
// there is no declaration for a C++ definition and no member layout to use.
// The forwarding call is also a tail `b func_003f1398`, not a call.
//
// C++ equivalent:
//   void NijiNetworkErrorDetectDefault::vfunc5_2()   // this = sub-object at -0x10
//   {
//       m_error18.SetResult(4);                              // +0x18, 0x003f0bf0
//       m_pErrorManager->SetNetworkError(&m_error18);        // +0x24, 0x003f1398
//   }

extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_2Ev()
{
    IMPORT func_003f0bf0
    IMPORT func_003f1398
    push    {r4, lr}
    sub     r4, r0, #16
    mov     r1, #4
    add     r0, r0, #0x8
    bl      func_003f0bf0
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    b       func_003f1398
}
}
