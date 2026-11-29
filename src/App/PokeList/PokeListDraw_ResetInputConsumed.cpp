// App::PokeList::PokeListDraw::ResetInputConsumed @ 0x002e4f8c (48-byte retail span,
// 0x002e4f8c..0x002e4fbc).
// vtable slot 0x74: clears the +0x111 flag when button 7 is pressed while the
// mode byte at +0xe of the work at +0xac is 1 or 2.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw18ResetInputConsumedEi
//
// Embedded asm: the pin spells the symbol `...8ResetInputConsumedEv`, but retail reads r1
// as the button id (`mov r5, r1` at entry, compared with 7). Declaring the
// parameter in C++ renames the symbol, which the scatter pin does not allow; the
// respelled body also compiles to 36 bytes against retail's 48, which keeps the
// value in r5 behind a `push {r4, r5, r6, lr}` frame no C++ form produces here.
//
// C++ shape:
//   void PokeListDraw::ResetInputConsumed(int nButton)
//   {
//       u8 mode = *(u8*)(*(u32*)((u8*)this + 0xac) + 0xe);
//       if ((mode == 1 || mode == 2) && nButton == 7) *(u8*)((u8*)this + 0x111) = 0;
//   }
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw18ResetInputConsumedEi()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    mov r5, r1
    ldrb r0, [r0, #14]
    cmp r0, #1
    cmpne r0, #2
    bne L_002e4fb8
    cmp r5, #7
    moveq r0, #0
    strbeq r0, [r4, #273]
L_002e4fb8
    pop {r4, r5, r6, pc}
}
}
