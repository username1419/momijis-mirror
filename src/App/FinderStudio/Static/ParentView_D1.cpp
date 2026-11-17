// App::FinderStudio::Static::ParentView complete-object destructor, vtable slot
// 0x0 @ 0x002ca03c (44-byte retail span, 0x002ca03c..0x002ca068; the vptr
// literal is the last word).
// Stores m_unkA8 back into the owner's byte at +0x84, restores the ParentView
// vtable and tail-calls the app::ui::UIView base destructor at 0x002eeea4.
//
// Image symbol: _ZN3App12FinderStudio6Static10ParentViewD1Ev
//
// Embedded asm: the vptr store is a fixed literal (0x0064572c, vtable + 8) and a
// C++ destructor definition would emit the D0/D2 variants and reference
// _ZTVN3App12FinderStudio6Static10ParentViewE, which has no scatter region.
//
// C++ shape: *(u8*)((u8*)m_pOwner + 0x84) = m_unkA8; ~ViewBase();
#include <App/FinderStudio/Static/ParentView.h>

extern "C"
{
__asm void _ZN3App12FinderStudio6Static10ParentViewD1Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064572c
    str r0, [r4]
    ldrsb r1, [r4, #168]
    ldr r0, [r4, #164]
    strb r1, [r0, #132]
    mov r0, r4
    pop {r4, lr}
    b _ZN3app2ui6UIViewD1Ev
}
}
