// NetEvent::BattleVideoPlayer::Event::vfunc_4 @ 0x00437454 (retail span
// 0x00437454..0x00437984, 1328 bytes).
// The battle-video player event's frame driver. It is a six-state machine: state 0
// starts the replay process, state 1 waits for it and sets the movie player up from the
// saved battle video, state 2 builds the recorded party and checks it against the
// player's own, states 3/4 wind the replay down, and state 6 finishes. Runs once per
// frame from the event manager; the state word is at +0x8.
//
// Image symbol: _ZN8NetEvent17BattleVideoPlayer5Event6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly. The body contains two copies of armcc's four-zero-argument
// assert stub (`mov r3,#0; mov r2,r3; mov r1,r3; mov r0,r3`) each followed by the
// `mov r0, r0` interworking barrier - a real `bl gfl2::debug::GFLassert` that the
// armlink --inline link folded over the call word (notes/gfl_assert_inline.md;
// the shape itself is reproducible from C++). What keeps this port asm is the
// literal pool read in the middle of the stream (`ldr r7,[pc,#1288]`) and the
// retired registers r8/fp across the whole state machine.

extern "C"
{
__asm void _ZN8NetEvent17BattleVideoPlayer5Event6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004bf518
    IMPORT func_004b78e4
    IMPORT func_004bf02c
    IMPORT func_004328b0
    IMPORT func_004bf090
    IMPORT func_00437984
    IMPORT func_0015dfe0
    IMPORT func_0015dab8
    IMPORT func_0015e034
    IMPORT func_0015e004
    IMPORT func_00364688
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_00327338
    IMPORT func_0043e6d8
    IMPORT func_00326bf4
    IMPORT func_0015cd78
    IMPORT func_003270e0
    IMPORT func_003238c0
    IMPORT func_00327534
    IMPORT _ZdlPv
    IMPORT func_0016081c
    IMPORT func_0015dca0
    IMPORT func_00155df0
    IMPORT func_00327368
    IMPORT func_004364b8
    IMPORT func_0045bcac
    IMPORT func_0015dc3c
    IMPORT func_00472e84
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov sl, r1
    ldr r5, [r0, #8]
    cmp r5, #0
    beq L_004374a0
    ldr r7, [pc, #1288]
    cmp r5, #1
    mov r6, #0
    beq L_004374b8
    cmp r5, #2
    mov r9, #1
    beq L_00437644
    cmp r5, #4
    cmpne r5, #3
    beq L_004378c8
    cmp r5, #6
    beq L_00437944
    b L_00437954
L_004374a0
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    beq L_00437928
    b L_0043795c
L_004374b8
    ldr r1, [r4, #32]
    ldr r0, [sl, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_0043795c
    ldrb r0, [r4, #72]
    cmp r0, #2
    beq L_004374f0
    mov r0, r4
    bl func_004bf02c
    cmp r0, #0
    nop
    beq L_00437510
L_004374f0
    add r1, r4, #1024
    add r1, r1, #440
    mov r0, sl
    strb r6, [r4, #1464]
    bl func_004328b0
    nop
    nop
    b L_0043790c
L_00437510
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne L_0043790c
    ldrb r0, [r4, #72]
    cmp r0, #1
    beq L_0043753c
    cmp r0, #3
    cmpne r0, #4
    beq L_00437558
L_0043753c
    mov r2, sl
    mov r1, #7
    mov r0, r4
    bl func_00437984
    mov r5, r0
    nop
    b L_00437954
L_00437558
    ldr r0, [r4, #68]
    cmp r0, #0
    bne L_00437578
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00437578
    ldr r0, [r4, #60]
    ldr r6, [r0, r7]
    ldr r0, [r4, #68]
    add r1, r0, #208
    mov r0, r6
    bl func_0015dfe0
    ldr r0, [r4, #68]
    add r0, r0, #11264
    add r0, r0, #120
    ldrd r2, [r0]
    mov r0, r6
    bl func_0015dab8
    ldr r0, [r4, #68]
    ldr r1, [pc, #972]
    ldrsb r1, [r0, r1]
    mov r0, r6
    bl func_0015e034
    ldr r0, [r4, #68]
    add r0, r0, #11264
    add r0, r0, #116
    ldr r1, [r0]
    mov r0, r6
    bl func_0015e004
    ldr r0, [r4, #68]
    add r1, r0, #11264
    add r1, r1, #152
    mov r0, r6
    bl func_00364688
    ldr r0, [r4, #68]
    ldr r0, [r0, #748]
    str r0, [r4, #1456]
    ldrb r0, [r4, #72]
    cmp r0, #3
    beq L_0043760c
    cmp r0, #4
    beq L_00437628
    b L_0043795c
L_0043760c
    mov r2, sl
    mov r1, #2
    mov r0, r4
    bl func_00437984
    mov r5, r0
    nop
    b L_00437954
L_00437628
    mov r2, sl
    mov r1, #4
    mov r0, r4
    bl func_00437984
    mov r5, r0
    nop
    b L_00437954
L_00437644
    nop
    bl func_004bf090
    cmp r0, #0
    nop
    bne L_0043790c
    ldrb r0, [r4, #88]
    cmp r0, #1
    beq L_00437670
    cmp r0, #0
    beq L_004378a4
    b L_0043795c
L_00437670
    ldr r0, [r4, #80]
    cmp r0, #0
    beq L_0043768c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #80]
L_0043768c
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #14336
    add r5, r5, #920
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r1, [r4, #100]
    ldr r0, [r0, #4]
    add r6, r0, #16384
    ldr r0, [r1, #4]
    add r6, r6, #388
    bl func_00327338
    ldr r0, [r4, #104]
    mov r2, r6
    mov r1, r5
    str r0, [sp]
    ldr r0, [r4, #100]
    ldr r3, [r4, #92]
    bl func_0043e6d8
    ldr r0, [r4, #100]
    ldr fp, [r0, #4]
    cmp fp, #0
    beq L_004377dc
    mov r0, fp
    bl func_00326bf4
    ldr r0, [r4, #104]
    mov r6, #0
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r1, [r4, #60]
    ldr r2, [pc, #612]
    ldr r3, [r4, #76]
    add r2, r2, r1
    and r1, r3, #255
    ldr r3, [r2]
    mov r2, r0
    mov r0, r3
    bl func_0015cd78
    movs r8, r0
    nop
    beq L_004377a4
    ldrb r0, [r0, #24]
    subs r7, r0, #0
    mov r5, #0
    bls L_00437790
L_0043774c
    mov r1, r5
    mov r0, r8
    bl func_003270e0
    str r0, [sp]
    nop
    bl func_003238c0
    cmp r0, r6
    nop
    bls L_0043777c
    ldr r0, [sp]
    bl func_003238c0
    mov r6, r0
L_0043777c
    add r5, r5, #1
    cmp r7, r5
    bhi L_0043774c
    cmp r8, #0
    beq L_004377a4
L_00437790
    mov r0, r8
    bl func_00327534
    nop
    nop
    bl _ZdlPv
L_004377a4
    mov r1, r6
    mov r0, fp
    bl func_0016081c
    ldr r0, [r4, #100]
    mov r5, sl
    mov r2, sl
    mov r1, #3
    ldr r7, [r0, #4]
    mov r0, r4
    bl func_00437984
    cmp r0, #3
    mov r6, r0
    beq L_004377fc
    b L_0043789c
L_004377dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_004378c0
L_004377fc
    ldr r2, [r5, #36]
    ldr r0, [r4, #60]
    ldr r3, [pc, #368]
    add r1, r4, #112
    ldr r2, [r2, #4]
    ldr r0, [r0, r3]
    add r2, r2, #12288
    add r2, r2, #2864
    bl func_0015dca0
    cmp r0, #0
    nop
    beq L_00437884
    ldr r1, [r4, #76]
    ldr r2, [r5, #36]
    ldr r3, [r4, #104]
    and r1, r1, #255
    add r0, r4, #112
    bl func_00155df0
    cmp r0, #0
    nop
    beq L_00437884
    mov r2, #0
    mov r1, r7
    add r0, r4, #112
    bl func_00327368
    add r1, r4, #112
    mov r0, r5
    bl func_004364b8
    mov r0, #64
    nop
    bl func_0045bcac
    nop
    nop
    b L_0043789c
L_00437884
    mov r0, r4
    mov r2, r5
    mov r1, #1
    strb r9, [r4, #64]
    bl func_00437984
    mov r6, r0
L_0043789c
    mov r5, r6
    b L_00437954
L_004378a4
    ldr r0, [r4, #80]
    cmp r0, #0
    beq L_004378c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #80]
L_004378c0
    strb r9, [r4, #64]
    b L_00437928
L_004378c8
    ldrb r1, [r4, #1461]
    add r0, r4, #1280
    cmp r1, #1
    bne L_00437954
    strb r9, [r4, #64]
    ldrb r0, [r0, #180]
    add r1, r4, #112
    strb r0, [r4, #65]
    ldr r0, [r4, #60]
    ldr r0, [r0, r7]
    bl func_0015dc3c
    mov r0, r4
    nop
    bl func_004bf090
    cmp r0, #0
    nop
    beq L_00437928
L_0043790c
    mov r2, sl
    mov r1, #6
    mov r0, r4
    bl func_00437984
    mov r5, r0
    nop
    b L_00437954
L_00437928
    mov r2, sl
    mov r1, #1
    mov r0, r4
    bl func_00437984
    mov r5, r0
    nop
    b L_00437954
L_00437944
    mov r2, r1
    mov r1, #7
    bl func_00437984
    mov r5, r0
L_00437954
    cmp r5, #7
    beq L_00437968
L_0043795c
    mov r0, #0
    str r5, [r4, #8]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_00437968
    ldr r0, [r4, #60]
    bl func_00472e84
    cmp r0, #0
    movne r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
    dcd 0x00119cc8
    dcd 0x00002c70
}
}
