// App::PokeList::PokeListJoinDraw vtable slot 0x64: loads the layout, creates the pane
// set and the sub views and hooks them into the view tree.
extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDraw11CreateDrawsEv()
{
    IMPORT func_004a8b54
    IMPORT func_004a8ea4
    IMPORT func_002e0330
    IMPORT func_002dffbc
    IMPORT func_002dff54
    IMPORT func_002e8040
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002ecec0
    IMPORT func_002ecc74
    IMPORT func_004a8be0
    IMPORT func_002ea2bc
    IMPORT func_002ec850
    IMPORT func_004a8b9c
    IMPORT func_002f3468
    IMPORT func_002dfd70
    IMPORT func_002df5a4
    IMPORT func_002df7ac
    IMPORT func_002df758
    IMPORT func_002e0284
    IMPORT func_002dfee0
    IMPORT func_002e024c
    IMPORT func_002e020c
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #16
    ldr r0, [r0, #164]
    bl func_004a8b54
    mov r7, r0
    ldr r0, [r4, #168]
    bl func_004a8ea4
    mov r3, #1
    strb r0, [r4, #161]
    ldr r0, [r4, #164]
    mov r2, r3
    mov r1, r3
    bl func_002e0330
    mov r6, #0
    bic r0, r0, #255
    orr r0, r0, r6
    lsl r1, r6, #8
    bic r0, r0, #65280
    and r1, r1, #65280
    orr r0, r0, r1
    ldr r2, [r4, #132]
    mov r8, #1
    mov r1, #6
    bic r0, r0, #255
    orr r0, r0, r8
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r6, [sp]
    ldr r0, [r4, #164]
    mov r3, r6
    mov r1, r4
    bl func_002dffbc
    bic r0, r5, #255
    lsl r1, r6, #8
    orr r0, r0, r6
    and r1, r1, #65280
    bic r0, r0, #65280
    orr r0, r0, r1
    ldr r2, [r4, #132]
    mov r1, #7
    bic r0, r0, #255
    orr r0, r0, r8
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r6, [sp]
    ldr r0, [r4, #164]
    mov r3, r6
    mov r1, r4
    bl func_002dff54
    mov r0, r4
    bl func_002e8040
    mov r5, #0
L_002e8fd0
    mov r1, r7
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e8ff4
    ldr r1, [r4, #164]
    mov r2, r5
    bl func_002ecec0
L_002e8ff4
    add r6, r4, r5, lsl #2
    cmp r0, #0
    str r0, [r6, #176]
    bne L_002e9018
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e9018
    ldrb r0, [r4, #161]
    mov r1, #0
    cmp r0, r5
    ldr r0, [r6, #176]
    bls L_002e9068
    bl func_002ecc74
    ldr r0, [r4, #168]
    mov r1, r5
    bl func_004a8be0
    cmp r0, #0
    nop
    beq L_002e9088
    ldr r0, [r6, #176]
    ldr r0, [r0, #24]
    mov r1, #2
    nop
    bl func_002ea2bc
    nop
    nop
    b L_002e9088
L_002e9068
    nop
    bl func_002ec850
    ldr r0, [r4, #164]
    nop
    bl func_004a8b9c
    mov r2, #0
    mov r1, r5
    bl func_002f3468
L_002e9088
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #6
    bcc L_002e8fd0
    mov r1, r7
    mov r0, #56
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e90c0
    ldrb r3, [r4, #161]
    ldr r1, [r4, #164]
    ldr r2, [r4, #144]
    bl func_002dfd70
L_002e90c0
    cmp r0, #0
    str r0, [r4, #200]
    bne L_002e90e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e90e0
    ldr r0, [r4, #200]
    mov r2, #8
    mov r1, #2
    bl func_002df5a4
    ldr r0, [r4, #200]
    nop
    bl func_002df7ac
    mov r5, #0
L_002e9100
    add r0, r4, r5
    mov r1, r5
    ldrsb r2, [r0, #241]
    ldr r0, [r4, #200]
    bl func_002df758
    add r5, r5, #1
    cmp r5, #6
    bcc L_002e9100
    ldr r0, [r4, #164]
    mov r2, #0
    mov r1, #190
    bl func_002e0284
    str r0, [r4, #248]
    ldr r0, [r4, #164]
    mov r2, #0
    mov r1, #187
    bl func_002dfee0
    ldr r1, [pc, #104]
    str r0, [r4, #252]
    mov r5, #0
    mov r6, sp
    ldrd r0, [r1]
    strd r0, [sp]
L_002e915c
    ldr r0, [r4, #164]
    ldr r1, [r6, r5, lsl #2]
    mov r2, #0
    bl func_002e024c
    ldr r3, [r4, #164]
    cmp r5, #1
    mov r1, r0
    moveq r2, #1
    movne r2, #0
    mov r0, r3
    bl func_002e020c
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #2
    bcc L_002e915c
    mov r3, #1
    ldr r0, [r4, #164]
    mov r2, r3
    mov r1, #13
    bl func_002e0330
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0061ceb8
}
}
