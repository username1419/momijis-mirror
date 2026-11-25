// App::PokeList::PokeListFrame::vfunc2_1 @ 0x004cca74 (52-byte retail span,
// 0x004cca74..0x004ccaa8).
//
// Secondary-table slot 1 for the +0x18 subobject: on command 3 it copies the
// 16-bit value at +0x5c of the object held at frame +0x40 into +0xe8 of the
// view at frame +0x30, then asks the frame's helper at +0x68 for action 5.
//
// Image symbol: _ZN3App8PokeList13PokeListFrame8vfunc2_1Ei
//
// Lane: asm. `this` is the +0x18 subobject (retail subtracts 24), and the pin
// declares no parameter although the body tests r1 against 3.
//
// C++ equivalent:
//   void PokeListFrame::vfunc2_1(UNK_TYPE cmd)   // secondary slot 1
//   {
//       if (cmd == 3)
//       {
//           *(u16*)(m_pUnk30 + 0xe8) = *(u16*)(m_pUnk40 + 0x5c);
//           func_002e7f1c(m_pUnk68, 5);
//       }
//   }

#include <App/PokeList/PokeListFrame.h>

extern "C"
{
__asm void _ZN3App8PokeList13PokeListFrame8vfunc2_1Ei()
{
    IMPORT func_002e7f1c
    push {r4, lr}
    cmp r1, #3
    sub r4, r0, #24
    bne L_004ccaa4
    ldr r0, [r4, #64]
    ldrh r0, [r0, #92]
    ldr r1, [r4, #48]
    strh r0, [r1, #232]
    ldr r0, [r4, #104]
    pop {r4, lr}
    mov r1, #5
    b func_002e7f1c
L_004ccaa4
    pop {r4, pc}
}
}
