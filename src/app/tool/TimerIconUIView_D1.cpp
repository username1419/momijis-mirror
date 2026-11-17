// app::tool::TimerIconUIView complete-object destructor (vtable slot 0x14).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   app::tool::TimerIconUIView::~TimerIconUIView()
//   {
//     this->vptr = &TimerIconUIView_vtbl;    // literal 0x00646b7c = vtable+8
//     UIResponder::ReleaseButtonManager(this);
//     UIView::Delete2D(this);
//     UIView::~UIView(this);
//   }
//
// Retail span 0x002f8f18..0x002f8f48 (48 bytes, 4 of them the vptr literal).
extern "C"
{
__asm void _ZN3app4tool15TimerIconUIViewD1Ev()
{
    IMPORT func_002edd88
    IMPORT func_002eec24
    IMPORT _ZN3app2ui6UIViewD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00646b7c
    str r0, [r4]
    mov r0, r4
    bl func_002edd88
    mov r0, r4
    bl func_002eec24
    mov r0, r4
    pop {r4, lr}
    b _ZN3app2ui6UIViewD1Ev
}
}
