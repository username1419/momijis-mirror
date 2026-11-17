// app::tool::TwoButtonsView complete-object destructor (vtable slot 0x14).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   app::tool::TwoButtonsView::~TwoButtonsView()
//   {
//     this->vptr = &TwoButtonsView_vtbl;             // literal 0x00646ab8 = vtable+8
//     *(void**)(this + 0x80) = this->vptr + 0x6c;    // UIInputListener sub-vtable
//     *(void**)(this + 0x84) = this->vptr + 0x90;    // IEventHandler sub-vtable
//     UIView::Delete2D(this);
//     UIView::DeleteGraphicsSystem(this);
//     for (u32 i = 0; i < 2; i++)                    // +0x94, +0x98
//       if (this->objects[i] != NULL) { this->objects[i]->vfunc_1(); this->objects[i] = NULL; }
//     this->cursor.~CursorController();              // +0xa4
//     UIView::~UIView(this);
//   }
//
// Retail span 0x002f7fe0..0x002f805c (124 bytes, 4 of them the vptr literal).
extern "C"
{
__asm void _ZN3app4tool14TwoButtonsViewD1Ev()
{
    IMPORT func_002eec24
    IMPORT func_002ee650
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN3app2ui6UIViewD1Ev
    ldr r1, =0x00646ab8
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    add r3, r5, #0x80
    add r0, r1, #0x6c
    add r2, r1, #0x90
    str r1, [r5]
    stm r3, {r0, r2}
    mov r0, r5
    bl func_002eec24
    mov r0, r5
    bl func_002ee650
    mov r4, #0
    mov r7, r4
L_2f8018
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #0x94]
    cmp r0, #0
    beq L_2f8038
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #0x94]
L_2f8038
    add r4, r4, #1
    cmp r4, #2
    bcc L_2f8018
    add r0, r5, #0xa4
    bl _ZN3app4tool16CursorControllerD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    sub r0, r0, #0xa4
    b _ZN3app2ui6UIViewD1Ev
}
}
