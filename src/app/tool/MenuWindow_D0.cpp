// app::tool::MenuWindow::~MenuWindow @ 0x002f1eb0 (retail span
// 0x002f1eb0..0x002f1f80, 208 bytes).
// Deleting destructor of the menu window: it republishes both vtables (the primary
// at +0x00 and the UIInputListener one at +0x80), releases the menu cursor, the
// button manager and the 2D util, frees the pane block and the eight button records
// at +0xd8, runs app::ui::UIView::~UIView and hands the block to operator delete.
//
// Image symbol: _ZN3app4tool10MenuWindowD0Ev
//
// Lane: asm. A deleting destructor cannot be written in C++ (one
// `~MenuWindow()` definition emits D0/D1/D2 together), it stores the vptr pair as
// the literals 0x00646794 / 0x006467fc, and the body carries armcc `nop` padding
// around the UIView destructor call.
extern "C"
{
__asm void _ZN3app4tool10MenuWindowD0Ev()
{
    IMPORT func_002f09fc
    IMPORT func_002f087c
    IMPORT func_002edd88
    IMPORT func_002eec24
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, =0x00646794
    add r1, r0, #0x68
    str r0, [r6]
    str r1, [r6, #0x80]
    ldr r0, [r6, #0xcc]
    ldrsb r0, [r0, #0x21]
    cmp r0, #0
    beq L_2f1eec
    ldr r0, [r6, #0xcc]
    bl func_002f09fc
    cmp r0, #0
    ldrne r0, [r6, #0xcc]
    blne func_002f087c
L_2f1eec
    mov r0, r6
    bl func_002edd88
    mov r0, r6
    nop
    bl func_002eec24
    ldrb r0, [r6, #0xc1]
    cmp r0, #0
    ldrne r0, [r6, #0x90]
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r4, #0
    mov r7, r4
L_2f1f18
    add r5, r6, r4, lsl #4
    ldr r0, [r5, #0xd8]
    cmp r0, #0
    beq L_2f1f38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #0xd8]
L_2f1f38
    add r4, r4, #1
    cmp r4, #8
    bcc L_2f1f18
    ldr r0, [r6, #0xcc]
    cmp r0, #0
    beq L_2f1f5c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_2f1f5c
    add r0, r6, #0xc8
    mov r0, r0
    sub r0, r0, #0xc8
    nop
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    nop
    b _ZdlPv
}
}
