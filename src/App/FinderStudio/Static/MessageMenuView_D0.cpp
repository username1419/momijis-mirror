// App::FinderStudio::Static::MessageMenuView::~MessageMenuView @ 0x002cade0
// (retail span 0x002cade0..0x002cae24, 68 bytes).
// Deleting destructor. Republishes the class vptr, releases the child view held
// at +0x14 through its vtable slot 1 and clears the slot, then frees the
// storage through the project's operator delete helper.
//
// Image symbol: _ZN3App12FinderStudio6Static15MessageMenuViewD0Ev
//
// Lane: asm, deleting destructor. The vptr store is a fixed literal
// (0x006457ac, the vtable group plus 8) that only an `__asm` body can place, and
// `~MessageMenuView()` would additionally emit the D1 and D2 bodies that retail
// keeps as separate pinned symbols (notes/asm_to_cpp.md, destructors).
#include <App/FinderStudio/Static/MessageMenuView.h>

extern "C"
{
__asm void _ZN3App12FinderStudio6Static15MessageMenuViewD0Ev()
{
    IMPORT func_00301810
    push {r4, lr}
    ldr r2, =0x006457ac
    ldr r1, [r0, #20]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq done
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #20]
done
    mov r0, r4
    pop {r4, lr}
    b func_00301810
}
}
