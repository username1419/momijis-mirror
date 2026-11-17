// App::Tool::NewPaneList::~NewPaneList @ 0x002d3144 (148-byte retail span,
// 0x002d3144..0x002d31d8; the trailing pool word is the primary vptr literal).
// Complete-object destructor at vtable slot 0x14: it stamps both vptrs (primary at
// +0x0, the app::ui::UIInputListener sub-object at +0x80), releases the three
// ref-counted helpers at +0xec, +0xe8 and +0xe4 through their second virtual,
// frees the array at +0xe0 with operator delete[] and chains to
// app::ui::UIView's complete-object destructor.
//
// Image symbol: _ZN3App4Tool11NewPaneListD1Ev
//
// Lane: assembly. Both vptr stores use fixed literals (0x006458f4, and its +0x70
// for the sub-object); C++ writes `_ZTV<NewPaneList>` and `_ZTV`-relative
// sub-object addresses instead, and neither table has a scatter region
// (notes/asm_to_cpp.md). The definition would also emit the D0/D2 aliases.
#include <App/Tool/NewPaneList.h>

// C++ shape:
//   NewPaneList::~NewPaneList()
//   {
//       m_pObjEc->vfunc_1();          // +0xec, vtable +0x4
//       m_pObjE8->vfunc_1();          // +0xe8
//       m_pObjE4->vfunc_1();          // +0xe4
//       delete[] m_pArray;            // +0xe0
//       UIView::~UIView();
//   }
extern "C"
{
__asm void _ZN3App4Tool11NewPaneListD1Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZN3app2ui6UIViewD1Ev
    ldr r1, =0x006458f4
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r1, #112
    str r0, [r4, #128]
    str r1, [r4]
    ldr r0, [r4, #236]
    mov r5, #0
    cmp r0, #0
    beq a
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #236]
a
    ldr r0, [r4, #232]
    cmp r0, #0
    beq b
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #232]
b
    ldr r0, [r4, #228]
    cmp r0, #0
    beq c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #228]
c
    ldr r0, [r4, #224]
    cmp r0, #0
    beq done
    bl _ZdaPv
    str r5, [r4, #224]
done
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN3app2ui6UIViewD1Ev
}
}
