// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_6 @ 0x004cbbf0
// (240-byte retail span, 0x004cbbf0..0x004cbce0; adjustor thunk at +0xc4,
// secondary vtable 0x0064db20 slot 0x18).
// Input dispatch for the attraction-select screen: it rewinds `this` to the
// primary object, leaves early through primary slot +0x20 and otherwise maps the
// incoming trigger to one of four selection actions, StartSelectedAct 0x002f326c
// with 0..3, testing the triggers through 0x004b5064 and 0x004b47e0.
//
// Image symbol: _ZThn196_N9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView11OnKeyActionEPvPvPv
//
// Lane: asm. The pin is a `_ZThn196_` adjustor thunk spelling but the span holds
// the whole dispatch: retail rewinds `this` with `sub r5, r0, #0xc4` and then
// reads the primary vtable slot +0x20 and the field at +0x10 by hand, where
// armcc's thunk is a fixed this-adjust plus a branch into the member body. The
// `nop` pads after three of the comparisons are asm-only as well.
extern "C"
{
__asm void _ZThn196_N9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView11OnKeyActionEPvPvPv()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    IMPORT func_004b47e0
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #0xc4
    mov r6, r1
    ldr r0, [r0, #-0xc4]
    mov r7, r2
    mov r4, #1
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne |L4cbcd8|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq |L4cbc4c|
    ldr r0, [r5, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r4, #0
    b |L4cbcd8|
|L4cbc4c|
    mov r2, #0
    mov r1, #0x40
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq |L4cbc80|
    ldr r0, [r5, #0x10]
    mov r1, #1
    bl func_002f326c
    mov r4, #0
    nop
    b |L4cbcd8|
|L4cbc80|
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4cbcb0|
    ldr r0, [r5, #0x10]
    mov r1, #2
    bl func_002f326c
    mov r4, #0
    nop
    b |L4cbcd8|
|L4cbcb0|
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4cbcd8|
    ldr r0, [r5, #0x10]
    mov r1, #3
    bl func_002f326c
    mov r4, #0
|L4cbcd8|
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
}
}
