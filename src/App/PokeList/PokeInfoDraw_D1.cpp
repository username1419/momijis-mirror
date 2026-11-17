// App::PokeList::PokeInfoDraw::~PokeInfoDraw @ 0x002e45d8 (retail span
// 0x002e45d8..0x002e460c, 52 bytes).
// Complete-object destructor. Republishes the class vptr and releases the view
// held at +0x8 through its vtable slot 1.
//
// Image symbol: _ZN3App8PokeList12PokeInfoDrawD1Ev
//
// Lane: asm, destructor. The vptr is a fixed literal (0x00645f90, the vtable
// group plus 8) placed by a `DCD`, and `~PokeInfoDraw()` would reference
// `_ZTVN3App8PokeList12PokeInfoDrawE` and emit the D0 and D2 bodies, which
// retail pins as separate symbols with their own regions
// (notes/asm_to_cpp.md, destructors).
#include <App/PokeList/PokeInfoDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeInfoDrawD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, [pc, #28]
    cmp r0, #0
    str r1, [r4]
    beq L_002e4600
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_002e4600
    mov r0, r4
    pop {r4, pc}
    DCD 0x00645f90
}
}
