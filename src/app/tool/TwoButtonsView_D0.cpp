// app::tool::TwoButtonsView::~TwoButtonsView @ 0x002f7f5c (132-byte retail span,
// 0x002f7f5c..0x002f7fe0; the first word holds the vptr pool literal).
// Deleting destructor, vtable slot 0x18: publishes the primary vptr and both
// sub-object vtables at +0x80/+0x84, tears down the two owned objects at
// +0x94/+0x98 through their slot 1, destroys the embedded CursorController at
// +0xa4, then runs app::ui::UIView's destructor and frees the object.
//
// Image symbol: _ZN3app4tool14TwoButtonsViewD0Ev
//
// Embedded asm: the body stores the fixed vptr literal 0x00646ab8 and its two
// sub-table literals; C++ would reference _ZTV<Class>, which has no scatter
// region. The trailing `nop` pads and the `sub r0, r0, #0xa4` adjustment that
// returns to the primary object cannot be written in source either.
extern "C"
{
// C++ shape: vptr = 0x00646ab8; sub-vptrs = vptr + 0x6c / vptr + 0x90;
//            Delete2D(this); DeleteGraphicsSystem(this);
//            for (i = 0; i < 2; i++) { owned[i]->~(); owned[i] = NULL; }
//            cursor.~CursorController(); app::ui::UIView::~UIView(); delete this;
__asm void _ZN3app4tool14TwoButtonsViewD0Ev()
{
    IMPORT func_002eec24
    IMPORT func_002ee650
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    ldr r2, =0x00646ab8
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    add r0, r2, #0x6c
    add r1, r2, #0x90
    str r2, [r5]
    strd r0, [r5, #0x80]
    mov r0, r5
    bl func_002eec24
    mov r0, r5
    bl func_002ee650
    mov r4, #0
    mov r7, r4
L_2f7f90
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #0x94]
    cmp r0, #0
    beq L_2f7fb0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #0x94]
L_2f7fb0
    add r4, r4, #1
    cmp r4, #2
    bcc L_2f7f90
    add r0, r5, #0xa4
    bl _ZN3app4tool16CursorControllerD1Ev
    sub r0, r0, #0xa4
    nop
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    nop
    b _ZdlPv
}
}
