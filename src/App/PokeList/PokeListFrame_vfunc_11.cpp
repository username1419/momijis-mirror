// App::PokeList::PokeListFrame::vfunc_11 @ 0x002e5fec (retail span 0x002e5fec..0x002e6000,
// 20 bytes), vtable slot 0x2c.
// Draws the UI view tree held at +0x68 when there is one and returns straight away otherwise.
//
// Image symbol: _ZN3App8PokeList13PokeListFrame9DrawDrawsEv
//
// Embedded asm: the null test and the draw are one `beq` past a `b`, so the draw returns through
// this frame instead of making its own.
//
// C++ shape: if (pView68 != NULL) pView68->DrawTree();

#include <App/PokeList/PokeListFrame.h>

extern "C"
{
__asm void _ZN3App8PokeList13PokeListFrame9DrawDrawsEv()
{
    IMPORT func_002eecfc
    ldr r0, [r0, #104]
    cmp r0, #0
    beq L_002e5ffc
    b func_002eecfc
L_002e5ffc
    bx lr
}
}
