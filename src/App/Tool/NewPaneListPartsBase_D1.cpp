// App::Tool::NewPaneListPartsBase::~NewPaneListPartsBase @ 0x002d7378 (retail
// span 0x002d7378..0x002d73ac, 52 bytes), vtable slot 0.
// Stores the fixed vptr literal 0x00645a94, deletes the owned array at +0x30 and
// clears the pointer.
//
// Image symbol: _ZN3App4Tool20NewPaneListPartsBaseD1Ev
//
// Lane: asm-dtor. The vptr is a literal pool word inside the span (0x00645a94,
// the DCD at +0x30) with no `_ZTV` to reference, and a C++ destructor definition
// also emits the D0 that this TU must not own.
//
// C++ shape: `~NewPaneListPartsBase() { delete[] m_pUnk30; m_pUnk30 = NULL; }`
extern "C"
{
__asm void _ZN3App4Tool20NewPaneListPartsBaseD1Ev()
{
    IMPORT _ZdaPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #32]
    str r0, [r4]
    ldr r0, [r4, #48]
    cmp r0, #0
    beq L_002d73a0
    bl _ZdaPv
    mov r0, #0
    str r0, [r4, #48]
L_002d73a0
    mov r0, r4
    pop {r4, pc}
    DCD 0x00645a94
}
}
