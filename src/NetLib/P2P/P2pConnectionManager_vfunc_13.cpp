// NetLib::P2P::P2pConnectionManager::vfunc_13 @ 0x003e8c4c (retail span
// 0x003e8c4c..0x003e8ca0, 84 bytes).
//
// Primary vtable slot 0x34: when the pointer at +0x84 is set, the second
// argument is forwarded to that object's vtable slot 0x04; when it is clear the
// body zeroes r0..r3, retests +0x84 and returns without a call.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager8vfunc_13EPvS2_
//
// Lane: asm. Dispatch is hand-rolled (`ldr r1, [r0]; ldr r2, [r1, #4]; bx r2`),
// the null arm is the zeroed-argument fill with its `mov r0, r0` barrier before
// the +0x84 load is repeated, and the header has no field at +0x84 (`m_unk80` is
// eight opaque bytes at +0x80), so the pointee type is unknown.
//
// C++ equivalent:
//   void P2pConnectionManager::vfunc_13(u32 a, u32 b)
//   {
//       void* pTarget = pUnk84;          // +0x84, header has no field
//       if (pTarget == NULL) return;
//       // vtable slot 0x04 of *pTarget with (b); pointee type unknown
//   }

#include <NetLib/P2P/P2pConnectionManager.h>

extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager8vfunc_13EPvS2_()
{
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldr     r0, [r0, #0x84]
    mov     r5, r2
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
    ldr     r2, [r1, #4]
    mov     r1, r5
    pop     {r4, r5, r6, lr}
    bx      r2
L_ret
    pop     {r4, r5, r6, pc}
}
}
