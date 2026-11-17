// App::FinderStudio::Static::ParentView::~ParentView @ 0x002ca00c (retail span
// 0x002ca00c..0x002ca03c, 48 bytes).
// Deleting destructor. Republishes the class vptr, copies the signed byte at
// +0xa8 into the owner object it was registered with (+0xa4, field +0x84),
// runs the inherited ViewBase teardown and frees the storage.
//
// Image symbol: _ZN3App12FinderStudio6Static10ParentViewD0Ev
//
// Lane: asm, deleting destructor. The vptr store is a fixed literal
// (0x0064572c, the vtable group plus 8) and the class teardown is a direct call
// to the inherited destructor symbol; `~ParentView()` would put a `_ZTV` pool
// word there and emit the D1/D2 variants too (notes/asm_to_cpp.md, destructors).
#include <App/FinderStudio/Static/ParentView.h>

extern "C"
{
__asm void _ZN3App12FinderStudio6Static10ParentViewD0Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT func_00301810
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064572c
    str r0, [r4]
    ldrsb r1, [r4, #168]
    ldr r0, [r4, #164]
    strb r1, [r0, #132]
    mov r0, r4
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b func_00301810
}
}
