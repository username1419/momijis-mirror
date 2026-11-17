// app::tool::TwoButtonsView non-virtual thunk to the complete-object destructor,
// for the CursorController::IEventHandler sub-object at +0x84 @ 0x004ca308
// (124-byte retail span, 0x004ca308..0x004ca384).
// Destroys the view through the private event-handler base: it rewrites the three
// vptrs (0x00646ab8, 0x00646b24 at +0x80, 0x00646b48 at +0x84), releases the 2D
// resources, deletes the two objects at +0x94 and +0x98 through their vtable
// slot 1, destroys the embedded CursorController at +0xa4 and tail calls
// app::ui::UIView's complete-object destructor.
//
// Image symbol: _ZThn132_N3app4tool14TwoButtonsViewD1Ev
//
// Lane: asm. The `_ZThn132_` spelling is armcc's artifact of the private
// CursorController::IEventHandler base, which include/app/tool/TwoButtonsView.h
// lists in its typeinfo comment but never declares as a base. Retail stores the
// three vptrs as literals rather than _ZTV references, releases the two owned
// objects through a raw `ldr r1,[r1,#4]; blx r1` on an undeclared type, and takes
// `this` for the tail call from the CursorController destructor's r0.
#include <app/tool/TwoButtonsView.h>

extern "C"
{
__asm void _ZThn132_N3app4tool14TwoButtonsViewD1Ev()
{
    IMPORT func_002eec24
    IMPORT func_002ee650
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN3app2ui6UIViewD1Ev
    ldr r3, =0x00646ab8
    push {r4, r5, r6, r7, r8, lr}
    sub r0, r0, #0x84
    add r4, r0, #0x80
    add r1, r3, #0x6c
    add r2, r3, #0x90
    str r3, [r0]
    mov r5, r0
    stm r4, {r1, r2}
    bl func_002eec24
    mov r0, r5
    bl func_002ee650
    mov r4, #0
    mov r7, r4
L_4ca340
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #0x94]
    cmp r0, #0
    beq L_4ca360
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #0x94]
L_4ca360
    add r4, r4, #1
    cmp r4, #2
    bcc L_4ca340
    add r0, r5, #0xa4
    bl _ZN3app4tool16CursorControllerD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    sub r0, r0, #0xa4
    b _ZN3app2ui6UIViewD1Ev
}
}
