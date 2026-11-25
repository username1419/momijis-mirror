// App::PokeList::PokeListWazaSodateyaFrame::vfunc_12 @ 0x002ec24c (retail span
// 0x002ec24c..0x002ec260, 20 bytes), vtable slot 0x30.
// Marks the frame dirty: it sets the byte at +0xe4 of the object held at +0x30 and the flag word at
// +0x4.
//
// Image symbol: _ZN3App8PokeList25PokeListWazaSodateyaFrame16NotifyDrawClosedEv
//
// Embedded asm: a pointer load followed by two stores off one shared constant, with the slot's
// address and signature pinned by the class vtable.
//
// C++ shape: pUnk30->bUnkE4 = true; dwUnk4 = 1;

extern "C"
{
__asm void _ZN3App8PokeList25PokeListWazaSodateyaFrame16NotifyDrawClosedEv()
{
    ldr r2, [r0, #0x30]
    mov r1, #1
    strb r1, [r2, #0xe4]
    str r1, [r0, #4]
    bx lr
}
}
