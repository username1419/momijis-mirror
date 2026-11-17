// NetLib::P2P::P2pConnectionManager::vfunc_6 @ 0x003e8ec4 (76-byte retail span,
// 0x003e8ec4..0x003e8f10).
// Primary vtable slot 0x18: forwards to virtual slot 0x04 of the object at +0x84,
// and does nothing when that object has not been registered.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager7vfunc_6Ev
//
// Lane: asm. The empty arm is armcc's four-zero-argument assert setup (`mov
// r3,#0; mov r2,r3; mov r1,r3; mov r0,r3`) closed by the `mov r0, r0` barrier,
// after which retail re-loads and re-tests the pointer; the barrier has no source
// form (notes/asm_to_cpp.md, "mov r0, r0 / fall-through bodies").
//
// C++ equivalent:
//   void P2pConnectionManager::vfunc_6()
//   {
//       if (m_p84 == NULL) { /* assert with zeroed arguments, compiled out */ }
//       if (m_p84 == NULL) return;
//       m_p84->vfunc_4();
//   }
#include <NetLib/P2P/P2pConnectionManager.h>

extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager7vfunc_6Ev()
{
    push    {r4, lr}
    mov     r4, r0
    ldr     r0, [r0, #0x84]
    cmp     r0, #0
    bne     L_call
    mov     r3, #0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    ldr     r0, [r4, #0x84]
    cmp     r0, #0
    beq     L_ret
L_call
    ldr     r0, [r4, #0x84]
    ldr     r1, [r0]
    ldr     r1, [r1, #0x10]
    pop     {r4, lr}
    bx      r1
L_ret
    pop     {r4, pc}
}
}
