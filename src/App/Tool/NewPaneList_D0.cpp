// App::Tool::NewPaneList::~NewPaneList (deleting variant) @ 0x002d30a8 (retail
// span 0x002d30a8..0x002d3144, 156 bytes), vtable slot 0x18.
// Stores the two vtable literals (primary 0x006458f4 and the +0x80
// app::ui::UIInputListener sub-vtable at 0x00645964), releases the three owned
// objects at +0xec, +0xe8 and +0xe4, deletes the array at +0xe0, runs
// app::ui::UIView's destructor and passes the object to operator delete.
//
// Image symbol: _ZN3App4Tool11NewPaneListD0Ev
//
// Lane: asm-dtor. Both vptr stores are fixed literals, one of them for the
// secondary base; C++ only emits `_ZTV<Class> + 8` references, and the class's
// D1/D2 plus that _ZTV live in other spans.
//
// C++ shape:
//   NewPaneList::~NewPaneList()
//   {
//       delete m_pObjEc; delete m_pObjE8; delete m_pObjE4; delete[] m_pArray;
//       app::ui::UIView::~UIView();
//   }
#include <App/Tool/NewPaneList.h>

extern "C"
{
__asm void _ZN3App4Tool11NewPaneListD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT func_00301810
    ldr r2, =0x006458f4
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, r2, #112
    str r1, [r0, #128]
    str r2, [r0]
    ldr r0, [r0, #236]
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
    beq del
    bl _ZdaPv
    str r5, [r4, #224]
del
    mov r0, r4
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, r5, r6, lr}
    nop
    b func_00301810
}
}
