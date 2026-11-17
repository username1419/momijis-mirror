// App::FinderStudio::Static::MessageMenuView::~MessageMenuView @ 0x002cae24 (retail span
// 0x002cae24..0x002cae60, 60 bytes: code plus the literal pool word at 0x002cae5c), vtable slot 0x0.
// Publishes the MessageMenuView vtable and deletes the child view held at +0x14 through its own
// deleting destructor (vtable slot 1), then clears the pointer.
//
// Image symbol: _ZN3App12FinderStudio6Static15MessageMenuViewD1Ev
//
// Embedded asm: the vtable pointer is a fixed literal instead of a relocatable _ZTV reference, and
// the child is released through a vtable slot rather than a typed delete.
//
// C++ shape: ~MessageMenuView() { delete pChild14; pChild14 = NULL; }

#include <App/FinderStudio/Static/MessageMenuView.h>

extern "C"
{
__asm void _ZN3App12FinderStudio6Static15MessageMenuViewD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, =0x006457ac
    cmp r0, #0
    str r1, [r4]
    beq done
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #20]
done
    mov r0, r4
    pop {r4, pc}
}
}
