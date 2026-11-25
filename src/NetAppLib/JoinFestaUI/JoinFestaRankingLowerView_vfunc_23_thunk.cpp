// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::vfunc_23 @ 0x004cb920,
// non-virtual thunk for the base at +0xc4 (188-byte retail span,
// 0x004cb920..0x004cb9dc).
// Button dispatch reached through the offset subobject: it first asks the
// primary view's vtable +0x20 whether the view is busy, then tests the button
// against the two key masks and forwards the accepted one to the list manager at
// +0x10, which finally decides whether the press is consumed.
//
// Image symbol: _ZThn196_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView16OnKeyActionThunkEPN4gfl22ui6ButtonEPvS6_
//
// C++ equivalent: the same body with `this` rebased by 0xc4 at entry, the
// subobject fields then read at 0xc4-relative offsets.
//
// Lane: asm. `_ZThn196_` is a compiler-generated non-virtual thunk: the adjustor
// prologue, and with it the subobject-relative addressing of the whole body, is
// emitted only by armcc (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZThn196_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView16OnKeyActionThunkEPN4gfl22ui6ButtonEPvS6_()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    IMPORT func_004b47e0
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #196
    mov r6, r1
    ldr r0, [r0, #-196]
    mov r7, r2
    mov r4, #1
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne |L4cb9d4|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq |L4cb97c|
    ldr r0, [r5, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r4, #0
    b |L4cb9d4|
|L4cb97c|
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4cb9ac|
    ldr r0, [r5, #0x10]
    mov r1, #1
    bl func_002f326c
    mov r4, #0
    nop
    b |L4cb9d4|
|L4cb9ac|
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4cb9d4|
    ldr r0, [r5, #0x10]
    mov r1, #2
    bl func_002f326c
    mov r4, #0
|L4cb9d4|
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
}
}
