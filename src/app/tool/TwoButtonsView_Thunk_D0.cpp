// app::tool::TwoButtonsView deleting-destructor thunk @ 0x004ca280 (136-byte
// retail span, 0x004ca280..0x004ca308), the CursorController::IEventHandler
// sub-object at +0x84.
//
// Steps `this` back by 0x84 onto the primary TwoButtonsView, restores the three
// vptrs the class installs (0x00646ab8 at +0x00, 0x00646b24 at +0x80 and
// 0x00646b48 at +0x84), runs the class teardown at 0x002eec24, releases the two
// +0x94..+0x98 pointer slots through their deleting virtuals, destroys the
// CursorController at +0xa4 and the UIView base, and finally frees the object
// with operator delete.
//
// Image symbol: _ZThn132_N3app4tool14TwoButtonsViewD0Ev
//
// Embedded asm: adjustor thunk to a deleting destructor. C++ cannot write the
// `sub r5, r0, #0x84` entry, the fixed sub-object vtable literals, or the two
// `nop` interworking pads retail keeps before the UIView destructor call and the
// `b _ZdlPv` tail call (notes/asm_to_cpp.md).
extern "C"
{
// C++ shape: step this back by 0x84, restore the sub-object vtables, run the
// TwoButtonsView teardown, then operator delete(this).
__asm void _ZThn132_N3app4tool14TwoButtonsViewD0Ev()
{
    IMPORT func_002eec24
    IMPORT func_002ee650
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    ldr r2, =0x00646ab8
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #0x84
    add r4, r5, #0x80
    add r1, r2, #0x6c
    add r3, r2, #0x90
    str r2, [r5]
    mov r0, r5
    stm r4, {r1, r3}
    bl func_002eec24
    mov r0, r5
    bl func_002ee650
    mov r4, #0
    mov r7, r4
L_4ca2b8
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #0x94]
    cmp r0, #0
    beq L_4ca2d8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #0x94]
L_4ca2d8
    add r4, r4, #1
    cmp r4, #2
    bcc L_4ca2b8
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
