// Field::EventGimmickEncount::Update @ 0x003a0a8c (976-byte retail span,
// 0x003a0a8c..0x003a0e5c), vtable slot 0x10.
// The overworld-encounter state machine: it waits for the update object it
// created in vfunc_3, starts the wild battle through the encounter system and
// keeps the reported result in the step word at +0x08.
//
// Image symbol: _ZN5Field19EventGimmickEncount6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pinned symbol declares no parameter while the body reads r1 as
// the GameManager* it forwards to every step, so a matching C++ declaration
// cannot name the argument. The ten-step dispatch is a jump table of absolute
// addresses and the step tails carry `0xe320f000` barriers.
//
// C++ equivalent:
//   void Field::EventGimmickEncount::Update(void* pGameManager)
//   {
//       switch (m_step8)   // +0x08, 0..10
//       {
//       case 0: /* poll the update object's completion slot */ ...
//       case 9: /* create the battle object and start it */
//       }
//   }

#include <Field/EventGimmickEncount.h>

extern "C"
{
__asm void _ZN5Field19EventGimmickEncount6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0010f904
    IMPORT func_00398e7c
    IMPORT func_00398c38
    IMPORT func_003a8e6c
    IMPORT func_003a8a7c
    IMPORT _ZN5Field8LocationC1Ev
    IMPORT func_00402e30
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0039c54c
    IMPORT func_00402e80
    IMPORT func_0010f90c
    IMPORT func_003bde0c
    IMPORT func_0035fe70
    IMPORT func_0035fa8c
    IMPORT func_0035f81c
    IMPORT func_0039a044
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #8]
    sub	sp, sp, #40
    mov	r5, r1
    cmp	r0, #10
    ldrcc	pc, [pc, r0, lsl #2]
    b L_003a0e40
    DCD 0x003a0ad4
    DCD 0x003a0af8
    DCD 0x003a0b34
    DCD 0x003a0ba4
    DCD 0x003a0c38
    DCD 0x003a0d38
    DCD 0x003a0dc0
    DCD 0x003a0de8
    DCD 0x003a0e0c
    DCD 0x003a0e4c
    ldr	r0, [r4, #140]
    ldr	r1, [r0]
    ldr	r1, [r1, #12]
    blx	r1
    cmp	r0, #0
    beq L_003a0e40
L_003a0aec
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    b L_003a0da8
    ldr	r0, [r4, #140]
    ldr	r1, [r0]
    ldr	r1, [r1, #16]
    blx	r1
    cmp	r0, #0
    beq L_003a0e40
    ldr	r0, [r4, #140]
    cmp	r0, #0
    beq L_003a0aec
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx	r1
    mov	r0, #0
    str	r0, [r4, #140]
    b L_003a0aec
    ldr	r0, [r4, #156]
    orr	r6, r0, #256
    ldr	r0, [r5, #36]
    orr	r6, r6, #25
    ldr	r0, [r0, #216]
    add	r0, r0, #16
    ldrb	r1, [r4, #160]
    ldr	ip, [r5, #32]
    cmp	r1, #0
    beq L_003a0b7c
    ldr	r1, [r4, #76]
    mvn	r3, #0
    mov	r2, r6
    mov	r0, r5
    bl func_0010f904
    nop
    nop
    b L_003a0aec
L_003a0b7c
    mov	r1, #0
    mov	r2, r0
    str	r1, [sp]
    mov	r3, r6
    mov	r1, r5
    mov	r0, ip
    bl func_00398e7c
    nop
    nop
    b L_003a0aec
    ldr	r0, [r5, #36]
    ldrb	r0, [r0, #220]
    bl func_00398c38
    cmp	r0, #2
    str	r0, [r4, #88]
    beq L_003a0aec
    cmp	r0, #0
    beq L_003a0c10
    ldr	r0, [r4, #104]
    cmp	r0, #0
    beq L_003a0aec
    ldr	r1, [r5, #36]
    uxth	r0, r0
    ldr	r1, [r1, #4]
    add	r5, r1, #5120
    add	r5, r5, #472
    bl func_003a8e6c
    cmp	r0, #0
    nop
    beq L_003a0c18
    ldr	r0, [r4, #104]
    uxth	r1, r0
    mov	r0, r5
    bl func_003a8a7c
    nop
    nop
    b L_003a0aec
L_003a0c10
    mov	r0, #9
    b L_003a0da8
L_003a0c18
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
    nop
    nop
    b L_003a0aec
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
    ldr	r6, [r5, #32]
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, #164
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r5, r0
    nop
    beq L_003a0cc0
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, r5
    bl func_0039c54c
L_003a0cc0
    mov	r5, r0
    mov	r1, r0
    mov	r0, r6
    bl func_00402e80
    ldrb	r0, [sp]
    add	lr, sp, #20
    strb	r0, [r5, #124]
    ldrh	r1, [sp, #4]
    strh	r1, [r5, #128]
    ldrh	r1, [sp, #6]
    strh	r1, [r5, #130]
    ldr	r2, [sp, #8]
    str	r2, [r5, #132]
    ldr	r2, [sp, #12]
    str	r2, [r5, #136]
    ldr	r2, [sp, #16]
    str	r2, [r5, #140]
    ldm	lr, {r1, r2, r3, ip}
    add	lr, r5, #144
    stm	lr, {r1, r2, r3, ip}
    mov	r3, #0
    mov	r2, r3
    ldr	r1, [sp, #36]
    str	r1, [r5, #160]
    ldr	r0, [r5]
    mov	r1, r3
    ldr	ip, [r0, #28]
    mov	r0, r5
    blx	ip
    b L_003a0aec
    ldr	r0, [r4, #88]
    cmp	r0, #1
    cmpne	r0, #4
    bne L_003a0d84
    ldr	r0, [r1, #44]
    ldr	r2, [r4, #176]
    ldr	r1, [r4, #80]
    and	r3, r2, #255
    ldr	r0, [r0, #296]
    add	r2, r4, #164
    bl func_0010f90c
    cmp	r0, #0
    nop
    beq L_003a0d84
    mov	r3, #0
    ldr	r0, [pc, #220]
    mvn	r2, #0
    mov	r1, r3
    bl func_003bde0c
L_003a0d84
    ldr	r0, [r4, #84]
    cmp	r0, #0
    ldrne	r0, [r4, #88]
    cmpne	r0, #0
    beq L_003a0aec
    ldrb	r1, [r4, #160]
    cmp	r1, #0
    beq L_003a0db0
L_003a0da4
    mov	r0, #8
L_003a0da8
    str	r0, [r4, #8]
    b L_003a0e40
L_003a0db0
    cmp	r0, #2
    cmpne	r0, #3
    bne L_003a0da4
    b L_003a0aec
    nop
    bl func_0035fe70
    mov	r3, #2
    mov	r2, #1
    mov	r1, #4
    bl func_0035fa8c
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
    b L_003a0e40
    nop
    bl func_0035fe70
    mov	r1, #4
    nop
    bl func_0035f81c
    cmp	r0, #0
    nop
    bne L_003a0c10
    b L_003a0e40
    mov	r0, #0
    str	r0, [sp]
    str	r0, [sp, #4]
    str	r0, [sp, #8]
    str	r0, [sp, #12]
    mov	r3, r0
    mov	r2, r0
    ldr	r1, [r4, #84]
    mov	r0, r5
    bl func_0039a044
    ldr	r0, [r4, #8]
    add	r0, r0, #1
    str	r0, [r4, #8]
L_003a0e40
    add	sp, sp, #40
    mov	r0, #0
    pop	{r4, r5, r6, pc}
    add	sp, sp, #40
    mov	r0, #1
    pop	{r4, r5, r6, pc}
    DCD 0x0009000f
}
}
