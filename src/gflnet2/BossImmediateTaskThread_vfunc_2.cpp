// gflnet2::boss::BossImmediateTaskThread::vfunc_2: thread main - wait for a task, dispatch it
// and sleep.
extern "C"
{
__asm void _ZN7gflnet24boss23BossImmediateTaskThread7vfunc_2Ev()
{
    IMPORT func_00107650
    IMPORT func_00165f04
    IMPORT func_00265790
    IMPORT func_0026581c
    IMPORT func_002659cc
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT func_00367acc
    IMPORT func_0041cf3c
    push	{r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov	r4, r0
    ldr	r1, [r0, #2104]
    ldr	r0, [r0, #2108]
    orrs	r0, r0, r1
    bne |L0041d100|
    mov	r0, r4
    bl func_0041cf3c
    cmp	r0, #0
    beq |L0041d248|
|L0041d100|
    ldr	r0, [r4, #2088]
    cmp	r0, #0
    addeq	r0, r4, #1024
    addeq	r0, r0, #1020
    addne	r0, r4, #2064
    str	r0, [sp]
    ldr	r1, [r4, #2092]
    add	r2, r1, #1
    cmp	r1, #15
    str	r2, [r4, #2092]
    bhi |L0041d140|
    add	r0, r4, #2096
    bl func_00107650
    cmp	r0, #0
    nop
    beq |L0041d298|
|L0041d140|
    nop
    svc	0x00000028
    ldr	r2, [pc, #484]
    mov	r3, #3
    mov	ip, #0
    asr	r6, r1, #31
    umull	r8, r7, r0, r2
    umull	r8, r9, r1, r3
    adds	r5, ip, r7
    adc	lr, r8, ip
    umull	r7, r8, r1, r2
    ldr	r9, [pc, #456]
    mla	r2, r6, r2, r8
    mla	r1, r1, ip, r2
    ldr	ip, [pc, #440]
    umlal	r7, r1, r3, r0
    mov	r3, #0
    adds	r0, r7, r5
    adc	r1, r1, lr
    umull	r8, r7, r0, ip
    umull	r8, fp, r1, ip
    mla	r7, r3, ip, r7
    asr	r2, r1, #31
    mov	lr, r3
    mla	ip, r2, ip, fp
    mla	r7, r0, lr, r7
    mla	lr, r1, r3, ip
    adds	ip, r8, r7
    umull	r6, r7, r0, r9
    adc	lr, lr, r3
    mov	sl, r3
    mov	r5, r3
    mla	r3, r3, r9, r7
    adds	ip, ip, r6
    mla	r0, r0, sl, r3
    umull	r3, r7, r1, r9
    adc	r0, r0, r5
    mla	r2, r2, r9, r7
    asr	ip, r0, #31
    mla	r7, r1, sl, r2
    adds	r0, r0, lr
    adc	r2, ip, lr, asr #31
    adds	r0, r0, r3
    adc	ip, r7, r2
    lsr	lr, r0, #18
    add	r3, r4, #2048
    lsr	r2, r1, #31
    orr	r0, lr, ip, lsl #14
    add	r3, r3, #56
    adds	r2, r2, r0
    ldm	r3, {r3, lr}
    asr	r1, ip, #18
    adc	r0, r1, #0
    ldr	r1, [pc, #292]
    subs	r2, r2, r3
    sbc	r0, r0, lr
    subs	r1, r1, r2
    rscs	r0, r0, #0
    movcc	r5, #1
    movcs	r5, #0
    add	r0, r4, #2096
    bl func_00107650
    cmp	r0, #0
    nop
    bne |L0041d270|
    b |L0041d254|
|L0041d248|
    ldr	r0, [r4, #2112]
    pop	{r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b func_00367acc
|L0041d254|
    nop
    bl func_00165f04
    cmp	r0, #0
    nop
    beq |L0041d270|
    cmp	r5, #0
    beq |L0041d290|
|L0041d270|
    ldr	r0, [sp]
    bl func_00265790
    add	r0, r4, #2096
    nop
    bl func_00107650
    cmp	r0, #0
    ldreq	r0, [pc, #180]
    streq	r0, [r4, #12]
|L0041d290|
    mov	r0, #0
    str	r0, [r4, #2092]
|L0041d298|
    mov	r3, #0
    ldr	r0, [sp]
    mov	r2, r3
    mov	r1, r3
    bl func_0026581c
    cmp	r0, #9
    ldrcc	pc, [pc, r0, lsl #2]
    b |L0041d2dc|
    dcd 0x0041d2dc
    dcd 0x0041d2dc
    dcd 0x0041d328
    dcd 0x0041d328
    dcd 0x0041d328
    dcd 0x0041d2dc
    dcd 0x0041d2f0
    dcd 0x0041d30c
    dcd 0x0041d328
|L0041d2dc|
    ldr	r0, [r4, #2112]
    bl func_00367acc
    nop
    nop
    b |L0041d328|
    mov	r0, #1
    strb	r0, [r4, #8]
    ldr	r0, [r4, #2112]
    bl func_00367acc
    nop
    nop
    b |L0041d328|
    mov	r2, #0
    ldr	r0, [sp]
    mov	r1, r2
    bl func_002659cc
    strb	r0, [r4, #2084]
    ldr	r0, [r4, #2112]
    bl func_00367acc
|L0041d328|
    pop	{r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov	r0, #16
    b _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    dcd 0xbad34aee
    dcd 0xd7b634db
    dcd 0x431bde82
    dcd 0x0000ea60
    dcd 0xd840f829
}
}
