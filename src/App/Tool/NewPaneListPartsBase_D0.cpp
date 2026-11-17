// App::Tool::NewPaneListPartsBase::~NewPaneListPartsBase @ 0x002d733c (56-byte
// retail span, 0x002d733c..0x002d7374; the trailing pool word is the vptr literal).
// Deleting destructor at vtable slot 0x4: it stamps the class vptr, frees the array
// at +0x30 with operator delete[] and then frees itself through operator delete.
//
// Image symbol: _ZN3App4Tool20NewPaneListPartsBaseD0Ev
//
// Lane: assembly. The vptr store is the fixed literal 0x00645a94 and the final free
// is a tail branch into `_ZdlPv`; C++ writes a `_ZTV<NewPaneListPartsBase>`
// reference instead, which has no scatter region, and would emit the D1/D2 aliases
// plus its own `operator delete(this)` call (notes/asm_to_cpp.md). The class has no
// header in include/App/Tool, so the slot is spelled as the image symbol.

// C++ shape:
//   NewPaneListPartsBase::~NewPaneListPartsBase()
//   {
//       delete[] m_pArray30;   // +0x30
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN3App4Tool20NewPaneListPartsBaseD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    ldr r1, [pc, #44]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #48]
    cmp r0, #0
    beq L_002d7364
    bl _ZdaPv
    mov r0, #0
    str r0, [r4, #48]
L_002d7364
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645a94
}
}
