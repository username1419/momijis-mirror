// App::Tool::NewPaneListPartsH::vfunc_7 @ 0x002d53d4 (retail span
// 0x002d53d4..0x002d5478, 164 bytes).
// Works out which rows of the item table are reachable right now - the pane must
// be live and its X offset must sit between the table's base X and the base X
// plus one row pitch per visible column - and passes each row's flag to the
// button manager.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH23UpdateButtonInputEnableEv
//
// Lane: register allocation. Retail keeps the item table in r0 and reloads
// `[r5, #4]` inside the enable test, so the index computation lands in r1 and the
// pane pointer ends up in r0; armcc -Otime given the same loop (a `while` over
// the item count, the same three-part enable test, the same call) keeps the table
// in r1 for the whole body and puts the index and the pane in r0, which turns
// `rsb r1, r4, r4, lsl #3` into `rsb r0, ...` and drops the reload. The bound
// comparison also canonicalises the other way: retail emits `vcmpe.f32 s0, s16`
// with `movls` (translateX <= bound) while this spelling emits `vcmpe.f32 s16,
// s0` with `movge`. The guard and the loop shape (`cmp #0; bls`, `bhi` back) do
// match, so only the operand assignment differs.
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH23UpdateButtonInputEnableEv()
{
    IMPORT func_002f3468
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
    vpush {d8}
    ldr r0, [r0, #4]
    ldrh r1, [r0, #18]
    vldr s16, [r0, #28]
    vldr s1, [r0, #36]
    vmov s0, r1
    ldr r0, [r0, #12]
    cmp r0, #0
    vcvt.f32.u32 s0, s0
    vmla.f32 s16, s1, s0
    bls L_002d5470
L_002d540c
    ldr r0, [r5, #4]
    rsb r1, r4, r4, lsl #3
    mov r2, #0
    ldr r0, [r0, #8]
    ldr r0, [r0, r1, lsl #2]
    ldrb r1, [r0, #68]
    tst r1, #1
    beq L_002d5450
    ldr r1, [r5, #4]
    vldr s0, [r0, #28]
    vldr s1, [r1, #28]
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    bhi L_002d5450
    vcmpe.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    movls r2, #1
L_002d5450
    ldr r0, [r5, #12]
    mov r1, r4
    bl func_002f3468
    ldr r0, [r5, #4]
    add r4, r4, #1
    ldr r0, [r0, #12]
    cmp r0, r4
    bhi L_002d540c
L_002d5470
    vpop {d8}
    pop {r4, r5, r6, pc}
}
}
