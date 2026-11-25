// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::vfunc_23 @ 0x004cb7fc
// (292-byte retail span, 0x004cb7fc..0x004cb920).
//
// Key and mask button dispatch for the +0xc4 sub-object: it first asks a
// predicate through slot +0x20 of the primary vtable, then maps the key and mask
// bits onto StartSelectedAct values 0..4, setting the flag byte at +0xe5 for the
// key 4 and key 8 cases. Returns 0 when a case took the button, 1 otherwise.
//
// Image symbol: _ZThn196_N9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView16OnKeyActionThunkEP6ButtonPvS4_
//
// Lane: adjustor thunk with a hand-scheduled dispatch. Three constructs have no
// source form: the `sub r4,r0,#196` rewind of a compiler-placed thunk, the
// virtual call entered as a bare `ldr r1,[r0,#0x20]; blx r1` on the thunked
// vptr, and the `nop` words left in the compare delay slots. The pin also spells
// the slot `Ev` while the body reads r1/r2 as pKey and pMask.
extern "C"
{
__asm void _ZThn196_N9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView16OnKeyActionThunkEP6ButtonPvS4_()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    IMPORT func_004b47e0
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #196
    mov r6, r1
    ldr r0, [r0, #-196]
    mov r7, r2
    mov r5, #1
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    movne r5, #0
    bne |L4cb918|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq |L4cb858|
    ldr r0, [r4, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r5, #0
    b |L4cb918|
|L4cb858|
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4cb888|
    ldr r0, [r4, #0x10]
    mov r1, #1
    bl func_002f326c
    mov r5, #0
    nop
    b |L4cb918|
|L4cb888|
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4cb8b8|
    ldr r0, [r4, #0x10]
    mov r1, #2
    bl func_002f326c
    mov r5, #0
    nop
    b |L4cb918|
|L4cb8b8|
    mov r1, #4
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    mov r6, #1
    beq |L4cb8ec|
    strb r6, [r4, #0xe5]
    ldr r0, [r4, #0x10]
    mov r1, #3
    bl func_002f326c
    mov r5, #0
    nop
    b |L4cb918|
|L4cb8ec|
    mov r1, #8
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4cb918|
    strb r6, [r4, #0xe5]
    ldr r0, [r4, #0x10]
    mov r1, #4
    bl func_002f326c
    mov r5, #0
|L4cb918|
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
}
}
