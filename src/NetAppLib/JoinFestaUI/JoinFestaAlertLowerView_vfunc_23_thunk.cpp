// NetAppLib::JoinFestaUI::JoinFestaAlertLowerView::vfunc_23, +0xa0-adjusted copy
// @ 0x004ca4cc (retail span 0x004ca4cc..0x004ca588, 188 bytes).
// Turns one frame of UI input into a button action: once the primary object's
// virtual at slot +0x20 reports the view is ready, gfl2::ui::Button::IsTrigger(0x20, 0)
// and gfl2::ui::VectorDevice::IsTrigger(1) and (2) start the selected-action modes 0,
// 1 and 2 through ButtonManager::StartSelectedAct at +0x10. Returns 1 while the event
// is left for the next handler and 0 once a mode has been started.
//
// Image symbol: _ZThn160_N9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView11OnKeyActionEPvPvPv
//
// Embedded asm: adjustor thunk; the body runs on `this - 0xa0` and calls back into
// the primary object's vtable, so it cannot be written in C++ without emitting the
// primary symbol.
//
// C++ shape: vfunc_23 written against the enclosing object.
extern "C"
{
__asm void _ZThn160_N9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView11OnKeyActionEPvPvPv()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    IMPORT func_004b47e0
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #0xa0
    mov r6, r1
    ldr r0, [r0, #-0xa0]
    mov r7, r2
    mov r4, #1
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne |L4ca580|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq |L4ca528|
    ldr r0, [r5, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r4, #0
    b |L4ca580|
|L4ca528|
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4ca558|
    ldr r0, [r5, #0x10]
    mov r1, #1
    bl func_002f326c
    mov r4, #0
    nop
    b |L4ca580|
|L4ca558|
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4ca580|
    ldr r0, [r5, #0x10]
    mov r1, #2
    bl func_002f326c
    mov r4, #0
|L4ca580|
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
}
}
