// app::tool::MenuWindow::~MenuWindow @ 0x002f1f80 (retail span
// 0x002f1f80..0x002f2044, 196 bytes).
// Complete-object destructor of the menu window: it republishes both vtables, lets
// the menu cursor delete its layout work and resource when it was initialized,
// releases the button manager and the 2D util, frees the pane block, walks the
// eight button records at +0xd8 releasing each through its vtable slot 1, and
// chains into app::ui::UIView::~UIView.
//
// Image symbol: _ZN3app4tool10MenuWindowD1Ev
//
// Lane: asm. It belongs to the destructor group (one `~MenuWindow()` definition
// also emits D0 and D2, which have no scatter region), stores the vptr pair as the
// literals 0x00646794 / 0x006467fc, and its tail is the `mov r0, r0` barrier.
extern "C"
{
__asm void _ZN3app4tool10MenuWindowD1Ev()
{
    IMPORT func_002f09fc
    IMPORT func_002f087c
    IMPORT func_002edd88
    IMPORT func_002eec24
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN3app2ui6UIViewD1Ev
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, =0x00646794
    add r1, r0, #0x68
    str r0, [r6]
    str r1, [r6, #0x80]
    ldr r0, [r6, #0xcc]
    ldrsb r0, [r0, #0x21]
    cmp r0, #0
    beq L_2f1fbc
    ldr r0, [r6, #0xcc]
    bl func_002f09fc
    cmp r0, #0
    ldrne r0, [r6, #0xcc]
    blne func_002f087c
L_2f1fbc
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
L_2f1fe8
    add r5, r6, r4, lsl #4
    ldr r0, [r5, #0xd8]
    cmp r0, #0
    beq L_2f2008
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #0xd8]
L_2f2008
    add r4, r4, #1
    cmp r4, #8
    bcc L_2f1fe8
    ldr r0, [r6, #0xcc]
    cmp r0, #0
    beq L_2f202c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_2f202c
    add r0, r6, #0xc8
    mov r0, r0
    pop {r4, r5, r6, r7, r8, lr}
    sub r0, r0, #0xc8
    b _ZN3app2ui6UIViewD1Ev
}
}
