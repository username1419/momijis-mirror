// NetLib::P2P::P2pConnectionManager::vfunc_2 @ 0x003e877c (retail span
// 0x003e877c..0x003e87c8, 76 bytes).
//
// Primary vtable slot 0x08: forwards to vtable slot 0x00 of the object at +0x84
// with no arguments. When that pointer is clear the body zeroes r0..r3, tests
// +0x84 a second time and returns.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager7vfunc_2Ev
//
// Lane: asm. Dispatch is hand-rolled (`ldr r1, [r0]; ldr r1, [r1]; bx r1`), the
// null arm is the zeroed-argument fill with its `mov r0, r0` barrier before the
// repeated +0x84 load, and the header has no field at +0x84 (`m_unk80` is eight
// opaque bytes at +0x80), so the pointee type is unknown.
//
// C++ equivalent:
//   void P2pConnectionManager::vfunc_2()
//   {
//       void* pTarget = pUnk84;          // +0x84, header has no field
//       if (pTarget == NULL) return;
//       // vtable slot 0x00 of *pTarget; pointee type unknown
//   }

#include <NetLib/P2P/P2pConnectionManager.h>

extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager7vfunc_2Ev()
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
    ldr     r1, [r1]
    pop     {r4, lr}
    bx      r1
L_ret
    pop     {r4, pc}
}
}
