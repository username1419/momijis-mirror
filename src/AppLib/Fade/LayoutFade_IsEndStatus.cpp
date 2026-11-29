// AppLib::Fade::LayoutFade::IsEndStatus (CanStart) @ 0x003d42a8
// (retail span 0x003d42a8..0x003d42dc, 52 bytes), vtable slot 0x1c.
// CanStart: false while the fade state at +0x1c is 2 or 3, otherwise the inverse of the virtual at
// vtable offset +0x34, so a fade can start only while that flag is clear.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade11IsEndStatusEv
//
// Embedded asm: the two state compares fold into one `cmp`/`cmpne` pair feeding a single `beq`, and
// the slot result is inverted in place before the one shared epilogue.

#include <AppLib/Fade/LayoutFade.h>

extern "C"
{
// C++ shape: false while the state at +0x1c is 2 or 3, otherwise the inverse of the virtual at slot
// +0x34 (the getter for the flag at +0x70).
__asm void _ZN6AppLib4Fade10LayoutFade11IsEndStatusEv()
{
    push     {r4, lr}
    ldr      r1, [r0, #28]
    cmp      r1, #2
    cmpne    r1, #3
    beq      l_003d42d4
    ldr      r1, [r0]
    ldr      r1, [r1, #52]
    blx      r1
    cmp      r0, #0
    moveq    r0, #1
    beq      l_003d42d8
l_003d42d4
    mov      r0, #0
l_003d42d8
    pop      {r4, pc}
}
}
