// gflnet2::boss::BossImmediateTaskThread complete-object destructor.
extern "C"
{
__asm void _ZN7gflnet24boss23BossImmediateTaskThreadD1Ev()
{
    IMPORT _ZN2nn4boss10FgOnlyTaskD1Ev
    IMPORT _ZN2nn4boss17NsaDownloadActionD1Ev
    IMPORT func_00264e10
    IMPORT _ZdaPv
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r1, [r0, #2088]
    ldr	r0, [pc, #128]
    cmp	r1, #0
    str	r0, [r4]
    bne |L0041d5b4|
    add	r0, r4, #1024
    mov	r1, #0
    add	r0, r0, #1020
    bl func_00264e10
|L0041d5b4|
    ldr	r0, [r4, #4]
    mov	r5, #0
    cmp	r0, #0
    beq |L0041d5cc|
    bl _ZdaPv
    str	r5, [r4, #4]
|L0041d5cc|
    ldr	r0, [r4, #2112]
    cmp	r0, #0
    beq |L0041d5e8|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    str	r5, [r4, #2112]
|L0041d5e8|
    add	r0, r4, #2064
    mov r0, r0
    sub	r0, r0, #20
    nop
    bl _ZN2nn4boss10FgOnlyTaskD1Ev
    sub	r0, r0, #1024
    sub	r0, r0, #984
    bl _ZN2nn4boss17NsaDownloadActionD1Ev
    sub	r0, r0, #20
    nop
    mov r0, r0
    sub	r0, r0, #16
    pop	{r4, r5, r6, pc}
    dcd 0x0064c1f4
}
}
