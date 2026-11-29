// App::PokeList::PokeListSimpleDraw::vfunc_18 @ 0x002ea830 (retail span 0x002ea830..0x002ea868,
// 56 bytes), vtable slot 0x48.
// Installs the system number font unless the layout mode at +0x28 of the work at +0xa8 is 6: it takes
// the heap from the layout work at +0x84, creates the number font, publishes it as the layout's
// system number font and sets the created flag at +0x98.
//
// Image symbol: _ZN3App8PokeList18PokeListSimpleDraw13CreateNumFontEv
//
// Embedded asm: one heap pointer feeds both SystemFont calls from r0/r1 and the flag store after them
// reuses r4, a schedule armcc does not reproduce from the C++ form.
//
// C++ shape: if (mode28 != 6) { SystemFont::CreateNumFont(pHeap, pHeap);
// SystemFont::SetLytSystemNumFont(); bCreated98 = 1; }

extern "C"
{
__asm void _ZN3App8PokeList18PokeListSimpleDraw13CreateNumFontEv()
{
    IMPORT func_003d1938
    IMPORT func_003d1f84
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    ldrb r0, [r0, #40]
    cmp r0, #6
    beq L_002ea864
    ldr r0, [r4, #132]
    ldr r0, [r0, #8]
    mov r1, r0
    bl func_003d1938
    bl func_003d1f84
    mov r0, #1
    strb r0, [r4, #152]
L_002ea864
    pop {r4, pc}
}
}
