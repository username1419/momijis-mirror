// Field::Event::EventPokeFinderForPlacement::vfunc_4 @ 0x003a3958 (1956-byte
// retail span, 0x003a3958..0x003a40fc).
//
// Poke-finder placement state machine: places the target model at the captured
// spot, waits for the photo the player takes, then reports the result back to
// the event owner. It runs from the field event update until the last state
// returns 1.
//
// Image symbol: _ZN5Field5Event27EventPokeFinderForPlacement6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The span is retail's words verbatim: the thirty-six imports below
// are reached from DCD-encoded state bodies, and the body takes the game
// manager in r1, which the `Ev` pin cannot spell (recorded as repin-needed).

#include <Field/EventPokeFinderForPlacement.h>

extern "C"
{
// C++ equivalent: switch on the placement state; each arm advances the target
// placement and waits on the photo result.
__asm void _ZN5Field5Event27EventPokeFinderForPlacement6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0010f944
    IMPORT func_0035fe50
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT func_0034cec8
    IMPORT func_0034d010
    IMPORT func_0035fe70
    IMPORT func_0035f81c
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0010f94c
    IMPORT func_0010f954
    IMPORT func_0010f95c
    IMPORT func_003a37c4
    IMPORT func_0010f964
    IMPORT func_0035fa8c
    IMPORT func_0035ef4c
    IMPORT func_0010f96c
    IMPORT func_0010f974
    IMPORT _ZdlPv
    IMPORT func_0034d104
    IMPORT func_00402e30
    IMPORT func_0039ce5c
    IMPORT func_00402e80
    IMPORT func_0039ccac
    IMPORT func_004036b8
    IMPORT func_0010f97c
    IMPORT func_004bf518
    IMPORT func_0039c54c
    IMPORT func_0045bcac
    IMPORT func_0045be38
    IMPORT func_0010f984
    IMPORT func_004b9498
    IMPORT func_0039b444
    IMPORT func_004b98e8
    IMPORT func_0045bb0c
    IMPORT func_00490060
    push	{r4, r5, r6, r7, r8, lr}
    mov	r4, r0
    sub	sp, sp, #48
    ldr	r0, [r0, #40]
    mov	r7, r1
    cmp	r0, #0
    blne func_0010f944
    ldr	r0, [r4, #8]
    cmp	r0, #18
    ldrcc	pc, [pc, r0, lsl #2]
    b L_003a3be4
    DCD 0x003a39cc
    DCD 0x003a39d4
    DCD 0x003a3a30
    DCD 0x003a3afc
    DCD 0x003a3b50
    DCD 0x003a3b74
    DCD 0x003a3c04
    DCD 0x003a3c5c
    DCD 0x003a3c98
    DCD 0x003a3cbc
    DCD 0x003a3d38
    DCD 0x003a3e3c
    DCD 0x003a3e5c
    DCD 0x003a3e74
    DCD 0x003a3f24
    DCD 0x003a40a4
    DCD 0x003a40c8
    DCD 0x003a40ec
    mov	r0, #1
    b L_003a3be0
    nop
    bl func_0035fe50
    mov	r5, r0
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    nop
    nop
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    mov	r2, #1
    mov	r1, r0
    str	r2, [sp]
    mov	r3, #0
    add	r2, pc, #780
    mov	r0, r5
    bl func_0034cec8
    mov	r1, r0
    str	r0, [r4, #32]
    mov	r2, #1
    mov	r0, r5
    bl func_0034d010
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    nop
    bl func_0035fe70
    mov	r1, #4
    nop
    bl func_0035f81c
    cmp	r0, #0
    nop
    beq L_003a3be4
    ldr	r0, [r7, #36]
    ldr	r1, [pc, #712]
    ldr	r0, [r0, #4]
    add	r0, r0, r1
    ldr	r0, [r0, #16]
    ldr	r6, [pc, #700]
    mov	r5, #0
    str	r0, [r4, #128]
L_003a3a70
    ldr	r1, [r4, #24]
    mov	r0, r6
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    add	r1, r4, r5, lsl #2
    add	r5, r5, #1
    cmp	r5, #6
    str	r0, [r1, #52]
    bcc L_003a3a70
    ldr	r1, [r4, #24]
    ldr	r0, [pc, #656]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    blne func_0010f94c
    ldr	r1, [r4, #24]
    str	r0, [r4, #40]
    add	r3, sp, #8
    str	r1, [sp]
    ldr	r1, [r4, #28]
    mov	r0, #0
    add	r2, r4, #48
    str	r1, [sp, #4]
    stm	r3, {r0, r2}
    mov	r1, sp
    ldr	r0, [r4, #116]
    str	r0, [sp, #16]
    ldr	r0, [r4, #120]
    str	r0, [sp, #20]
    ldr	r0, [r4, #124]
    str	r0, [sp, #24]
    ldr	r0, [r4, #40]
    bl func_0010f954
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    ldr	r0, [r4, #40]
    bl func_0010f95c
    cmp	r0, #0
    nop
    beq L_003a3be4
    mov	r1, #0
    mov	r0, r4
    bl func_003a37c4
    ldr	r0, [r4, #40]
    nop
    bl func_0010f964
    nop
    nop
    bl func_0035fe70
    mov	r3, #2
    mov	r2, #1
    mov	r1, #4
    bl func_0035fa8c
    nop
    nop
    b L_003a3bd8
    nop
    bl func_0035fe70
    mov	r1, #4
    nop
    bl func_0035f81c
    cmp	r0, #0
    nop
    beq L_003a3be4
    b L_003a3bd8
    ldr	r0, [r4, #40]
    ldrb	r0, [r0, #2086]
    cmp	r0, #3
    beq L_003a3b98
    cmp	r0, #2
    beq L_003a3bb8
    cmp	r0, #1
    beq L_003a3bf0
    b L_003a3be4
L_003a3b98
    ldr	r0, [r4, #44]
    cmp	r0, #0
    movne	r1, #2
    beq L_003a3bac
L_003a3ba8
    strb	r1, [r0]
L_003a3bac
    mov	r0, #0
L_003a3bb0
    strb	r0, [r4, #171]
    b L_003a3bd8
L_003a3bb8
    ldr	r0, [r4, #44]
    cmp	r0, #0
    moveq	r0, #1
    beq L_003a3bb0
    mov	r2, #1
    mov	r1, #0
    strb	r2, [r0]
    strb	r1, [r4, #171]
L_003a3bd8
    ldr	r0, [r4, #8]
    add	r0, r0, #1
L_003a3be0
    str	r0, [r4, #8]
L_003a3be4
    add	sp, sp, #48
    mov	r0, #0
    pop	{r4, r5, r6, r7, r8, pc}
L_003a3bf0
    ldr	r0, [r4, #44]
    cmp	r0, #0
    movne	r1, #0
    beq L_003a3bac
    b L_003a3ba8
    vldr	s0, [pc, #292]
    vldr	s1, [pc, #292]
    vstr	s0, [sp, #16]
    vstr	s0, [sp, #20]
    vstr	s0, [sp, #24]
    vstr	s0, [sp, #28]
    vstr	s0, [sp, #32]
    vstr	s0, [sp, #36]
    add	r0, sp, #40
    vstmia	r0, {s0-s1}
    bl func_0035fe70
    mov	r3, #0
    mov	r2, #2
    add	r1, sp, #32
    stm	sp, {r1, r2, r3}
    add	r3, sp, #16
    mov	r2, #1
    mov	r1, #4
    bl func_0035ef4c
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    nop
    bl func_0035fe70
    mov	r1, #4
    nop
    bl func_0035f81c
    cmp	r0, #0
    nop
    beq L_003a3be4
    ldr	r0, [r4, #132]
    cmp	r0, #2
    addcc	r0, r0, #1
    movcs	r0, #0
    str	r0, [r4, #132]
    bcc L_003a3be4
    b L_003a3bd8
    mov	r1, #1
    mov	r0, r4
    bl func_003a37c4
    ldr	r0, [r4, #40]
    nop
    bl func_0010f96c
    nop
    nop
    b L_003a3bd8
    ldr	r0, [r4, #40]
    bl func_0010f974
    cmp	r0, #0
    nop
    beq L_003a3be4
    ldr	r0, [r4, #40]
    cmp	r0, #0
    beq L_003a3ce8
    bl _ZdlPv
    mov	r0, #0
    str	r0, [r4, #40]
L_003a3ce8
    nop
    bl func_0035fe50
    ldr	r1, [r4, #32]
    nop
    bl func_0034d104
    ldrb	r1, [r4, #171]
    mov	r0, #0
    str	r0, [r4, #32]
    cmp	r1, #0
    movne	r0, #10
    moveq	r0, #14
    b L_003a3be0
    DCD 0x646e6946
    DCD 0x632e7265
    DCD 0x00006f72
    DCD 0x00063664
    DCD 0x00010028
    DCD 0x00000854
    DCD 0x00000000
    DCD 0x437f0000
    ldr	r0, [r4, #36]
    add	r5, r4, #84
    ldrh	r1, [r0, #8]
    strh	r1, [r4, #80]
    ldrh	r0, [r0, #124]
    strh	r0, [r4, #82]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #204]
    ldr	r0, [r0, #12]
    ldr	r1, [r0]
    ldr	r1, [r1, #32]
    blx	r1
    ldr	r1, [r0]
    str	r1, [r5]
    ldr	r1, [r0, #4]
    str	r1, [r5, #4]
    ldr	r0, [r0, #8]
    str	r0, [r5, #8]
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
    add	r5, r4, #96
    str	r0, [r4, #108]
    stm	r5, {r1, r2, r3}
    ldr	r6, [r7, #32]
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, #80
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r5, r0
    nop
    beq L_003a3df4
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, r5
    bl func_0039ce5c
    mov	r5, r0
L_003a3df4
    mov	r1, r5
    mov	r0, r6
    bl func_00402e80
    mov	r6, #0
    strb	r6, [sp, #1]
    mov	r1, sp
    mov	r0, r5
    strb	r6, [sp]
    bl func_0039ccac
    ldr	r0, [r5]
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    ldr	ip, [r0, #28]
    mov	r0, r5
    blx	ip
    str	r6, [r4, #36]
    b L_003a3bd8
    nop
    bl func_004036b8
    add	r1, r4, #48
    nop
    bl func_0010f97c
    nop
    nop
    b L_003a3bd8
    mov	r0, r7
    bl func_004bf518
    cmp	r0, #0
    nop
    beq L_003a3bd8
    b L_003a3be4
    ldr	r6, [r7, #32]
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, #164
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r5, r0
    nop
    beq L_003a3eac
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, r5
    bl func_0039c54c
L_003a3eac
    mov	r5, r0
    mov	r1, r0
    mov	r0, r6
    bl func_00402e80
    mov	r1, #1
    strb	r1, [r5, #124]
    ldrh	r1, [r4, #80]
    mov	r0, r5
    strh	r1, [r5, #128]!
    ldrh	r1, [r4, #82]
    add	r7, r5, #16
    strh	r1, [r5, #2]
    ldr	r2, [r4, #84]
    add	r1, r4, #96
    str	r2, [r5, #4]
    ldr	r2, [r4, #88]
    str	r2, [r5, #8]
    ldr	r2, [r4, #92]
    str	r2, [r5, #12]
    ldm	r1, {r1, r2, r3, ip}
    stm	r7, {r1, r2, r3, ip}
    mov	r3, #2
    mov	r2, #0
    ldr	r1, [r4, #112]
    str	r1, [r5, #32]
    ldr	r1, [r0]
    ldr	ip, [r1, #40]
    mov	r1, #4
    blx	ip
    b L_003a3bd8
    ldr	r0, [r7, #44]
    mov	r5, #0
    mov	r8, r5
    str	r0, [r4, #36]
L_003a3f34
    add	r6, r4, r5, lsl #2
    ldr	r0, [r6, #52]
    cmp	r0, #0
    beq L_003a3f4c
    bl _ZdlPv
    str	r8, [r6, #52]
L_003a3f4c
    add	r5, r5, #1
    cmp	r5, #6
    bcc L_003a3f34
    ldr	r0, [r7, #36]
    ldrb	r1, [r4, #171]
    ldr	r2, [pc, #-580]
    ldr	r0, [r0, #4]
    cmp	r1, #0
    add	r5, r0, r2
    movne	r0, #119
    blne func_0045bcac
    mov	r0, r5
    nop
    ldr	r0, [r0, #20]
    mov	r1, r0
    mov	r0, #52
    bl func_0045be38
    mov	r0, r5
    nop
    ldr	r0, [r0, #16]
    mov	r1, r0
    mov	r0, #50
    bl func_0045be38
    ldrb	r0, [r4, #76]
    cmp	r0, #0
    beq L_003a408c
    mov	r0, #1
    str	r0, [r4, #8]
    strb	r8, [r4, #76]
    strb	r8, [r4, #172]
    ldr	r0, [r4, #120]
    cmp	r0, #0
    blt L_003a3be4
    lsls	r0, r0, #1
    bne L_003a3be4
    ldr	r0, [r7, #48]
    mov	r1, #1
    ldr	r0, [r0, #124]
    bl func_0010f984
    cmp	r0, #0
    nop
    beq L_003a4004
    ldr	r1, [r0, #36]
    str	r1, [r4, #116]
    ldr	r0, [r0, #40]
    str	r0, [r4, #120]
L_003a4004
    ldr	r0, [r4, #8]
    cmp	r0, #1
    beq L_003a3be4
L_003a4010
    ldrb	r0, [r4, #172]
    cmp	r0, #0
    beq L_003a4028
    ldrb	r0, [r4, #171]
    cmp	r0, #0
    beq L_003a3be4
L_003a4028
    ldr	r0, [r4, #36]
    ldr	r2, [r7, #36]
    ldrh	r1, [r0, #124]
    ldr	r0, [r2, #84]
    bl func_004b9498
    mov	r1, r0
    mov	r0, sp
    bl func_0039b444
    mov	r0, sp
    nop
    bl func_004b98e8
    mov	r4, r0
    mov	r0, #119
    bl func_0045bb0c
    uxth	r2, r0
    ldr	r0, [pc, #140]
    mov	r1, r4
    mov	r3, #0
    bl func_00490060
    mov	r0, sp
    nop
    mov r0, r0
    nop
    nop
    b L_003a3be4
L_003a408c
    ldr	r0, [r4, #44]
    cmp	r0, #0
    movne	r0, #17
    moveq	r0, #15
    str	r0, [r4, #8]
    b L_003a4010
    nop
    bl func_0035fe70
    mov	r3, #2
    mov	r2, #1
    mov	r1, #4
    bl func_0035fa8c
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    nop
    bl func_0035fe70
    mov	r1, #4
    nop
    bl func_0035f81c
    cmp	r0, #0
    movne	r0, #17
    beq L_003a3be4
    b L_003a3be0
    add	sp, sp, #48
    mov	r0, #1
    pop	{r4, r5, r6, r7, r8, pc}
    DCD 0x00000207
}
}
