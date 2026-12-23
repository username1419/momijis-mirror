// Field::EventBattleFesBattleCall::vfunc_4 @ 0x003a1a00
// (retail span 0x003a1a00..0x003a20c0, 1728 bytes, ending in a literal pool), vtable slot 0x10.
// Festival-battle state machine on the word at +0x1c (values 0..9). It builds the battle parameters
// from the event owner's data, records the trainer and zone ids in the event, creates the battle
// object together with its Regulation object and the two helper objects at +0x48/+0x4c, starts the
// battle and then tracks it to the result, which the last state returns.
//
// Image symbol: _ZN5Field24EventBattleFesBattleCall6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: ten states over one DCD jump table, a 52-byte frame with a `vpush {d8}`, and six
// pooled literals, two of them vtable pointers; armcc lays none of that out from the C++ switch.

#include <Field/EventBattleFesBattleCall.h>

extern "C"
{
// C++ shape: switch on the state at +0x1c; build the battle, fill in the ids, create the battle,
// Regulation and helper objects, then wait for the battle result and return it.
__asm void _ZN5Field24EventBattleFesBattleCall6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003bcd84
    IMPORT func_0035fe70
    IMPORT func_0035ef4c
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_00402e30
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0039ce5c
    IMPORT func_00402e80
    IMPORT func_0039ccac
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_0040702c
    IMPORT func_0045bcac
    IMPORT func_0035f1ac
    IMPORT func_004bb1f0
    IMPORT func_004c339c
    IMPORT _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0015b480
    IMPORT func_0015e6d4
    IMPORT func_0015cdf4
    IMPORT func_004c38e8
    IMPORT func_0015da8c
    IMPORT func_0043898c
    IMPORT func_0037cf18
    IMPORT func_0015ae9c
    IMPORT _ZN5Field8LocationC1Ev
    IMPORT func_0039c54c
    push	{r4, r5, r6, r7, r8, r9, lr}
    mov	r4, r0
    mov	r5, r1
    vpush	{d8}
    sub	sp, sp, #52
    ldr	r0, [r0, #28]
    cmp	r0, #10
    ldrcc	pc, [pc, r0, lsl #2]
    b L_003a20a0
    DCD 0x003a1a4c
    DCD 0x003a1ac4
    DCD 0x003a1bd0
    DCD 0x003a1c94
    DCD 0x003a1d04
    DCD 0x003a1dd0
    DCD 0x003a1f0c
    DCD 0x003a1f50
    DCD 0x003a20a0
    DCD 0x003a20b0
    ldr	r0, [r1, #36]
    ldr	r1, [r4, #32]
    mov	r3, #0
    mov	r2, #10
    ldr	r0, [r0, #88]
    ldr	r1, [r1, #52]
    bl func_003bcd84
    vldr	s0, [pc, #840]
    vldr	s1, [pc, #840]
    vstr	s0, [sp, #16]
    vstr	s0, [sp, #20]
    vstr	s0, [sp, #24]
    vstr	s0, [sp, #28]
    vstr	s0, [sp, #32]
    vstr	s0, [sp, #36]
    add	r0, sp, #40
    vstmia	r0, {s0-s1}
    bl func_0035fe70
    add	r2, sp, #32
    add	r6, sp, #4
    str	r2, [sp]
    mov	r5, #1
    mov	r1, #4
    add	r3, sp, #16
    mov	r2, #7
    stm	r6, {r1, r5}
    bl func_0035ef4c
    str	r5, [r4, #28]
    nop
    b L_003a20a0
    ldr	r0, [r5, #44]
    add	r6, r4, #40
    ldrh	r0, [r0, #8]
    strh	r0, [r4, #36]
    ldr	r0, [r5, #44]
    ldrh	r0, [r0, #124]
    strh	r0, [r4, #38]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #204]
    ldr	r0, [r0, #12]
    ldr	r1, [r0]
    ldr	r1, [r1, #32]
    blx	r1
    ldr	r1, [r0]
    str	r1, [r6]
    ldr	r1, [r0, #4]
    str	r1, [r6, #4]
    ldr	r0, [r0, #8]
    str	r0, [r6, #8]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #204]
    ldr	r0, [r0, #12]
    ldr	r1, [r0]
    ldr	r1, [r1, #32]
    blx	r1
    add	r1, r0, #24
    ldr	r0, [r0, #36]
    ldm	r1, {r1, r2, r3}
    add	r6, r4, #52
    str	r0, [r4, #64]
    stm	r6, {r1, r2, r3}
    ldr	r6, [r5, #32]
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, #80
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r5, r0
    nop
    beq L_003a1b84
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, r5
    bl func_0039ce5c
    mov	r5, r0
L_003a1b84
    mov	r1, r5
    mov	r0, r6
    bl func_00402e80
    mov	r0, #0
    strb	r0, [sp]
    mov	r1, #1
    strb	r1, [sp, #1]
    mov	r1, sp
    mov	r0, r5
    bl func_0039ccac
    ldr	r0, [r5]
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    ldr	ip, [r0, #28]
    mov	r0, r5
    blx	ip
    mov	r0, #2
    b L_003a1f04
    mov	r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r9, r0
    mov	r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr	r8, [r5, #32]
    mov	r7, r0
    mov	r6, r5
    vldr	s16, [r4, #32]
    mov	r0, r8
    bl func_00402e30
    mov	r1, r0
    mov	r0, #52
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    moveq	r5, #0
    beq L_003a1c44
    mov	r5, r0
    mov	r0, r8
    bl func_00402e30
    mov	r1, r0
    mov	r0, r5
    bl func_0040702c
    ldr	r2, [pc, #396]
    mov	r1, #0
    str	r1, [r0, #24]
    str	r2, [r0]
    mov	r5, r0
    strb	r1, [r0, #48]
L_003a1c44
    mov	r1, r5
    mov	r0, r8
    bl func_00402e80
    str	r6, [r5, #40]
    str	r7, [r5, #36]
    str	r9, [r5, #32]
    vstr	s16, [r5, #44]
    mov	r0, #1
    strb	r0, [r5, #48]
    mov	r0, #5
    bl func_0045bcac
    mov	r0, #115
    nop
    bl func_0045bcac
    mov	r0, #191
    nop
    bl func_0045bcac
    mov	r0, #3
    nop
    b L_003a1f04
    nop
    mov	r0, #1
    cmp	r0, #0
    nop
    beq L_003a20a0
    ldr	r6, [r5, #32]
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, #24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    beq L_003a1cec
    mov	r5, r0
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, r5
    bl func_0040702c
    ldr	r1, [pc, #216]
    str	r1, [r0]
L_003a1cec
    mov	r1, r0
    mov	r0, r6
    bl func_00402e80
    mov	r0, #4
    nop
    b L_003a1f04
    nop
    bl func_0035fe70
    mov	r1, #4
    nop
    bl func_0035f1ac
    ldr	r0, [r5, #36]
    ldr	r1, [pc, #164]
    ldr	r0, [r0, #4]
    add	r0, r0, #5120
    add	r0, r0, #472
    bl func_004bb1f0
    mov	r6, r0
    ldr	r0, [r4, #32]
    ldrb	r0, [r0, #980]
    cmp	r0, #1
    bne L_003a1d94
    mov	r0, #74
    bl func_0045bcac
    ldr	r0, [r4, #32]
    ldrb	r0, [r0, #980]
    cmp	r0, #1
    bne L_003a1d94
    ldr	r0, [r5, #36]
    ldr	r1, [pc, #100]
    ldr	r0, [r0, #4]
    sub	r0, r0, r1
    bl func_004c339c
    cmp	r0, #2
    cmpeq	r6, #0
    moveq	r0, #5
    streq	r0, [r4, #28]
    beq L_003a1da8
    ldr	r0, [r4, #32]
    ldrb	r0, [r0, #980]
    cmp	r0, #1
    beq L_003a1da0
L_003a1d94
    cmp	r6, #0
    moveq	r0, #5
    beq L_003a1da4
L_003a1da0
    mov	r0, #7
L_003a1da4
    str	r0, [r4, #28]
L_003a1da8
    add	sp, sp, #52
    mov	r0, #33
    vpop	{d8}
    pop	{r4, r5, r6, r7, r8, r9, pc}
    DCD 0x00000000
    DCD 0x437f0000
    DCD 0x00649cbc
    DCD 0x00649eac
    DCD 0x0000114b
    DCD 0xfff9621c
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r7, r0
    mov	r1, r0
    mov	r0, #20
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    moveq	r6, #0
    beq L_003a1e00
    mov	r1, r7
    bl _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE
    mov	r6, r0
L_003a1e00
    mov	r1, #24
    mov	r0, r6
    bl func_0015b480
    ldr	r0, [r5, #36]
    mov	r1, r7
    ldr	r0, [r0, #268]
    str	r6, [r0, #16]
    mov	r0, #40
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    beq L_003a1e3c
    mov	r2, r5
    mov	r1, r7
    bl func_0015e6d4
L_003a1e3c
    str	r0, [r4, #76]
    ldr	r1, [r4, #32]
    mov	r2, r6
    bl func_0015cdf4
    ldr	r0, [r5, #36]
    ldr	r1, [pc, #-144]
    ldr	r0, [r0, #4]
    add	r0, r0, #5120
    add	r0, r0, #472
    bl func_004bb1f0
    cmp	r0, #0
    ldr	r0, [r5, #36]
    ldreq	r1, [pc, #-168]
    ldrne	r0, [r0, #268]
    ldrne	r0, [r0, #20]
    ldreq	r0, [r0, #4]
    subeq	r0, r0, r1
    bl func_004c38e8
    ldr	r2, [r4, #76]
    mov	r1, r0
    mov	r0, r2
    bl func_0015da8c
    mov	r1, r7
    mov	r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    beq L_003a1ed0
    mov	r1, #0
    str	r1, [r0]
    str	r1, [r0, #4]
    str	r1, [r0, #8]
    mov	r2, #110
    str	r1, [r0, #12]
    stm	r0, {r1, r2}
    strb	r1, [r0, #8]
    strb	r1, [r0, #12]
L_003a1ed0
    str	r0, [r4, #72]
    ldr	r1, [r4, #76]
    str	r1, [r0]
    ldr	r1, [r4, #72]
    mov	r0, r5
    bl func_0043898c
    ldr	r0, [r5, #36]
    mvn	r1, #0
    ldr	r0, [r0, #88]
    bl func_0037cf18
    mov	r1, #1
    mov	r0, #6
    strb	r1, [r4, #80]
L_003a1f04
    str	r0, [r4, #28]
    b L_003a20a0
    ldr	r0, [r5, #36]
    ldr	r0, [r0, #268]
    ldr	r0, [r0, #16]
    movs	r6, r0
    nop
    beq L_003a205c
    bl func_0015ae9c
    ldr	r0, [r6]
    ldr	r1, [r0, #4]
    mov	r0, r6
    blx	r1
L_003a1f38
    ldr	r0, [r5, #36]
    mov	r2, #0
    mov	r1, #7
    ldr	r0, [r0, #268]
    str	r2, [r0, #16]
    str	r1, [r4, #28]
    add	r0, sp, #4
    bl _ZN5Field8LocationC1Ev
    mov	r0, #1
    strb	r0, [sp]
    ldrh	r0, [r4, #36]
    add	r6, sp, #20
    strh	r0, [sp, #4]
    ldrh	r0, [r4, #38]
    strh	r0, [sp, #6]
    ldr	r0, [r4, #40]
    str	r0, [sp, #8]
    ldr	r0, [r4, #44]
    str	r0, [sp, #12]
    ldr	r0, [r4, #48]
    str	r0, [sp, #16]
    add	r0, r4, #52
    ldm	r0, {r0, r1, r2, r3}
    stm	r6, {r0, r1, r2, r3}
    ldr	r0, [r4, #68]
    str	r0, [sp, #36]
    ldr	r7, [r5, #32]
    mov	r0, r7
    bl func_00402e30
    mov	r1, r0
    mov	r0, #164
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r6, r0
    nop
    beq L_003a1fd8
    mov	r0, r7
    bl func_00402e30
    mov	r1, r0
    mov	r0, r6
    bl func_0039c54c
L_003a1fd8
    mov	r6, r0
    mov	r1, r0
    mov	r0, r7
    bl func_00402e80
    ldrb	r0, [sp]
    add	r8, sp, #20
    strb	r0, [r6, #124]
    ldrh	r1, [sp, #4]
    strh	r1, [r6, #128]
    ldrh	r1, [sp, #6]
    strh	r1, [r6, #130]
    ldr	r2, [sp, #8]
    str	r2, [r6, #132]
    ldr	r2, [sp, #12]
    str	r2, [r6, #136]
    ldr	r2, [sp, #16]
    str	r2, [r6, #140]
    ldm	r8, {r1, r2, r3, ip}
    add	r8, r6, #144
    stm	r8, {r1, r2, r3, ip}
    mov	r3, #0
    mov	r2, r3
    ldr	r1, [sp, #36]
    str	r1, [r6, #160]
    ldr	r0, [r6]
    mov	r1, r3
    ldr	ip, [r0, #28]
    mov	r0, r6
    blx	ip
    ldrb	r0, [r4, #80]
    cmp	r0, #0
    bne L_003a2098
    b L_003a2088
L_003a205c
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
    mov	r0, r6
    nop
    bl func_0015ae9c
    nop
    nop
    b L_003a1f38
L_003a2088
    ldr	r0, [r5, #36]
    mvn	r1, #0
    ldr	r0, [r0, #88]
    bl func_0037cf18
L_003a2098
    mov	r0, #9
    str	r0, [r4, #28]
L_003a20a0
    add	sp, sp, #52
    mov	r0, #0
    vpop	{d8}
    pop	{r4, r5, r6, r7, r8, r9, pc}
    add	sp, sp, #52
    mov	r0, #1
    vpop	{d8}
    pop	{r4, r5, r6, r7, r8, r9, pc}
}
}
