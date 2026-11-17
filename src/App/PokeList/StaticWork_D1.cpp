// App::PokeList::StaticWork::~StaticWork @ 0x002e17d8 (60-byte retail span,
// 0x002e17d8..0x002e1814; vtable slot 0).
// Installs the class vptr and releases the object held at +0x80 through its
// vtable slot 1 (the deleting destructor), clearing the slot afterwards; the DCD
// word that closes the span is the vptr literal.
//
// Image symbol: _ZN3App8PokeList10StaticWorkD1Ev
//
// C++ equivalent: `~StaticWork() { delete m_unk80; }` - one owned object at
// +0x80, nothing else.
//
// Lane: asm. Retail stores the vptr literal 0x00645f70 (the 0x00645f68 table
// plus 8) where C++ emits a _ZTVN3App8PokeList10StaticWorkE reference, and the
// header declares this destructor as the class's only virtual, so a C++
// definition would also place the deleting sibling 0x002e1798; neither the D0
// nor the table has a scatter region.
#include <App/PokeList/StaticWork.h>

extern "C"
{
__asm void _ZN3App8PokeList10StaticWorkD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    str r0, [r4]
    ldr r0, [r4, #128]
    cmp r0, #0
    beq L_002e1808
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #128]
L_002e1808
    mov r0, r4
    pop {r4, pc}
    DCD 0x00645f70
}
}
