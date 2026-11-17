// Thunk: app::tool::GeneralLowerView deleting destructor for the
// CursorController::IEventHandler sub-object @ 0x004ca3ac (136-byte retail span,
// 0x004ca3ac..0x004ca434).
//
// Adjusts `this` back by 0x84 to the primary object and then runs the same
// teardown as the primary deleting destructor: vptrs, 2D and graphics resources,
// the two owned objects, the embedded cursor destructor, UIView::~UIView and
// operator delete.
//
// Image symbol: _ZThn132_N3app4tool16GeneralLowerViewD0Ev
//
// Lane: asm. Pointer-adjustor thunk: the body folds the 0x84 adjustment into the
// teardown instead of branching to the primary destructor, and stores the fixed
// vptr literals derived from 0x00646c20.
//
// C++ equivalent:
//   // `this` is the CursorController::IEventHandler sub-object at +0x84 of the
//   // primary app::tool::GeneralLowerView.
//   app::tool::GeneralLowerView::~GeneralLowerView()   // deleting form

extern "C"
{
__asm void _ZThn132_N3app4tool16GeneralLowerViewD0Ev()
{
    IMPORT func_002eec24
    IMPORT func_002ee650
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    ldr r2, =0x00646c20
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
L_4ca3e4
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #0x9c]
    cmp r0, #0
    beq L_4ca404
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #0x9c]
L_4ca404
    add r4, r4, #1
    cmp r4, #2
    bcc L_4ca3e4
    add r0, r5, #0xac
    bl _ZN3app4tool16CursorControllerD1Ev
    sub r0, r0, #0xac
    nop
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    nop
    b _ZdlPv
}
}
