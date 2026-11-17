// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase slot +0x68:
// write one player-list row -- name, friend/mark badge, list state and icon --
// then publish the pane's user data.
//
// Retail span 0x0046e6e8 (828 bytes). The trailing 32 bytes of the span are
// the pane user-data word 0x00006425 and the small user-data initialiser at
// 0x0046ea08 that the callback pointer passed to FUN_002896d8 refers to.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_ListWriteEPvPKvjj()
{
    IMPORT func_0046ea84
    IMPORT func_003171bc
    IMPORT func_0035ca70
    IMPORT func_003188d0
    IMPORT func_004c7c5c
    IMPORT func_003181e8
    IMPORT func_0047c770
    IMPORT func_00318b74
    IMPORT func_004c758c
    IMPORT func_0046d7f0
    IMPORT func_0046ece4
    IMPORT func_002f66dc
    IMPORT func_0046e2c4
    IMPORT func_002896d8
    IMPORT func_002a2188
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #0x4c
    mov r4, r0
    mov r9, r3
    ldr r8, [sp, #128]
    ldr r0, [r0, #0x60]
    str r0, [sp, #8]
    ldr r0, [r4, #0x104]
    ldr r2, [r4, #0xa0]
    rsb r7, r9, r9, lsl #3
    mov r1, #8
    add r3, r1, r7, lsl #2
    ldr r2, [r2, #0x30]
    ldr r0, [r0, r3]
    ldrb r1, [r4, #0x11c]
    str r2, [sp, #72]
    add sl, r4, #256
    ldrb r2, [r0, #0x44]
    and r2, r2, #0xfe
    orr r1, r1, r2
    strb r1, [r0, #0x44]
    mov r1, r8
    mov r0, r4
    bl func_0046ea84
    mov r1, #4
    movs r5, r0
    add r6, r1, r7, lsl #2
    beq |L46e9d4|
    ldr r0, [sp, #8]
    mov r1, #0
    bl func_003171bc
    mov fp, r0
    ldrb r0, [r5, #0x2c0]
    cmp r0, #2
    beq |L46e82c|
    mov r0, r5
    add r0, r0, #16
    mov r1, r0
    mov r0, fp
    bl func_0035ca70
|L46e788|
    ldr r0, [r4, #0x104]
    mov r2, fp
    ldr r1, [r0, r7, lsl #2]
    ldr r0, [sp, #8]
    bl func_003188d0
    ldrb r0, [r5, #0x2c0]
    mov fp, #0
    cmp r0, #2
    beq |L46e844|
    ldrb r0, [sl, #42]
    cmp r0, #0
    beq |L46e864|
    ldr r0, [r5, #0x2c4]
    add r1, sp, #24
    adds sl, r0, #0
    movne sl, #1
    mov r0, r5
    bl func_004c7c5c
    tst r0, sl
    nop
    beq |L46e844|
    mov r0, #1
    str r0, [sp, #4]
    ldrb r2, [sp, #64]
    ldr r0, [sp, #8]
    mov r3, #2
    mov r1, #0
    str fp, [sp]
    bl func_003181e8
    ldr r0, [sp, #72]
    mov r2, #0xc9
    mov r1, #0x2f
    bl func_0047c770
    ldr r1, [r4, #0x104]
    mov r2, r0
    ldr r0, [sp, #8]
    ldr r1, [r1, r6]
    bl func_00318b74
    nop
    nop
    b |L46e89c|
|L46e82c|
    add r1, r5, #584
    mov r0, fp
    bl func_0035ca70
    nop
    nop
    b |L46e788|
|L46e844|
    ldr r0, [r4, #0x104]
    add r2, r4, #264
    ldr r1, [r0, r6]
    ldr r0, [sp, #8]
    bl func_003188d0
    nop
    nop
    b |L46e89c|
|L46e864|
    mov r0, r5
    bl func_004c758c
    cmp r0, #0
    nop
    beq |L46e844|
    ldr r0, [sp, #72]
    mov r2, #1
    mov r1, #0x2f
    bl func_0047c770
    ldr r1, [r4, #0x104]
    mov r2, r0
    ldr r0, [sp, #8]
    ldr r1, [r1, r6]
    bl func_003188d0
|L46e89c|
    ldrb r0, [r5, #0x2c2]
    add r6, r5, #512
    mov r1, r9
    cmp r0, #0
    mov r0, r4
    beq |L46e8c4|
    bl func_0046d7f0
    nop
    nop
    b |L46e8cc|
|L46e8c4|
    nop
    bl func_0046ece4
|L46e8cc|
    ldr r0, [r4, #0x104]
    mov r1, #12
    add r2, r1, r7, lsl #2
    ldrb r1, [r6, #193]
    ldr r0, [r0, r2]
    ldrb r2, [r0, #0x44]
    and r2, r2, #0xfe
    orr r1, r1, r2
    strb r1, [r0, #0x44]
    ldr r0, [r4, #0x104]
    mov r1, #16
    add r2, r1, r7, lsl #2
    ldr r1, [r4, #0x120]
    ldr r6, [r0, r2]
    cmp r1, #0
    cmpne r6, #0
    beq |L46e988|
    ldr r0, [r5, #0x2c4]
    cmp r0, #0
    beq |L46e978|
    ldrb r0, [r4, #0xf4]
    cmp r0, #1
    cmpne r0, #0
    bne |L46e950|
    cmp r8, #0x32
    bcs |L46e950|
    cmp r0, #1
    movne r0, #1
    moveq r0, #0
    add r1, r0, r0, lsl #3
    add r1, r1, r0, lsl #4
    add r1, r8, r1, lsl #1
    b |L46e968|
|L46e950|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r1, fp
|L46e968|
    ldr r0, [r4, #0x120]
    mov r2, r6
    bl func_002f66dc
    mov r0, #1
|L46e978|
    ldrb r1, [r6, #0x44]
    and r1, r1, #0xfe
    orr r0, r0, r1
    strb r0, [r6, #0x44]
|L46e988|
    mov r2, r5
    mov r1, r9
    mov r0, r4
    bl func_0046e2c4
    add r3, pc, #100
    mov r2, #8
    mov r1, #9
    add r0, sp, #4
    str fp, [sp, #4]
    str fp, [sp, #8]
    str r8, [sp]
    str fp, [sp, #12]
    bl func_002896d8
    ldr r0, [sp, #84]
    add r1, sp, #4
    ldr r0, [r0, r9, lsl #5]
    bl func_002a2188
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
|L46e9d4|
    ldr r0, [r4, #0x104]
    add r2, r4, #264
    ldr r1, [r0, r7, lsl #2]
    ldr r0, [sp, #8]
    bl func_003188d0
    ldr r0, [r4, #0x104]
    add r2, r4, #264
    ldr r1, [r0, r6]
    ldr r0, [sp, #8]
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b func_003188d0
    dcd 0x00006425
    vldr s0, [pc, #16]
    mov r1, #0
    vstr s0, [r0, #4]
    str r1, [r0]
    str r1, [r0, #8]
    bx lr
    dcd 0x00000000
}
}
