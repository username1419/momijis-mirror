// App::PokeList::PokeListDraw::vfunc2_4 @ 0x004c95fc (48-byte retail span,
// 0x004c95fc..0x004c962c).
//
// Secondary-table slot 4 for the +0x80 subobject: clears the byte at +0x111 of
// the primary object when the cursor state is 1 or 2 and the caller reports
// command 7.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw8vfunc2_4Ev
//
// Lane: asm. `this` is the +0x80 subobject (retail subtracts 128), and the pin
// declares no parameter although the body compares r1 against 7.
//
// C++ equivalent:
//   void PokeListDraw::vfunc2_4(UNK_TYPE cmd)   // secondary slot 4
//   {
//       u8 state = *(u8*)(*(void**)((u8*)this + 0xac) + 0x0e);
//       if ((state == 1 || state == 2) && cmd == 7)
//           *(u8*)((u8*)this + 0x91) = 0;
//   }

#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw8vfunc2_4Ev()
{
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldr r0, [r0, #44]
    mov r5, r1
    ldrb r0, [r0, #14]
    cmp r0, #1
    cmpne r0, #2
    bne L_004c9628
    cmp r5, #7
    moveq r0, #0
    strbeq r0, [r4, #273]
L_004c9628
    pop {r4, r5, r6, pc}
}
}
