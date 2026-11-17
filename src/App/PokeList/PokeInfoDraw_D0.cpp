// App::PokeList::PokeInfoDraw::~PokeInfoDraw @ 0x002e459c (retail span
// 0x002e459c..0x002e45d8, 60 bytes, plus the 4-byte vptr literal at
// 0x002e45d4).
//
// Deleting destructor, vtable slot 0x4. It republishes the class vptr, releases
// the UI view held at +0x8 through that object's deleting destructor (its
// vtable slot +0x4), and tail-branches to operator delete.
//
// Image symbol: _ZN3App8PokeList12PokeInfoDrawD0Ev
//
// Lane: asm. It is a destructor and stores the fixed vptr literal 0x00645f90
// (the address point of the table at 0x00645f88) at +0x0.
//
// C++ equivalent:
//   PokeInfoDraw::~PokeInfoDraw()      // deleting variant, slot 0x4
//   {
//       vptr = 0x00645f90;             // +0x00
//       if (pUnk8 != NULL)             // +0x08, app::ui::UIView
//           pUnk8->vfunc_1();          // that object's vtable slot +0x4
//       operator delete(this);
//   }
#include <App/PokeList/PokeInfoDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeInfoDrawD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #44]
    ldr r1, [r0, #8]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_002e45c8
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
L_002e45c8
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645f90
}
}
