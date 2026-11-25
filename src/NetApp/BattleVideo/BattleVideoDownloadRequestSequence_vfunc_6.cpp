// NetApp::BattleVideo::BattleVideoDownloadRequestSequence vfunc_6
//
// primary vtable slot 0x18: fills the downloaded battle record (query result
// copy, date/time stamp, writer + length) and advances the state.

#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence16OnDownloadResultEPvS2_()
{
    IMPORT func_0019220c
    IMPORT func_00192234
    IMPORT func_0024342c
    IMPORT func_0049fffc
    IMPORT func_004a0018
    IMPORT func_004a0034
    IMPORT func_004a0050
    IMPORT func_004a006c
    IMPORT func_004a0088
    IMPORT func_0058f5d4
    IMPORT func_0058fedc
    IMPORT func_005ae0f8
    push {r0, r1, r2, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #104
    ldr r0, [sp, #112]
    ldr r1, [r0, #4]
    ldr r5, [r0]
    cmp r1, r5
    beq L_003de464
    ldr r6, [pc, #1036]
    ldr r8, [pc, #1036]
L_003de074
    ldr r0, [r5, #12]
    ldr r1, [r5, #8]
    orrs r0, r0, r1
    beq L_003de450
    add r1, r5, #112
    add r0, sp, #80
    bl func_0024342c
    mov r9, #0
    str r9, [sp, #4]
    strb r9, [sp, #28]
    mov r7, #32
    mov r0, #12
    str r9, [sp, #20]
    str r9, [sp, #24]
    str r9, [sp, #16]
    str r9, [sp, #12]
    str r9, [sp, #8]
    bl func_00192234
    mov r4, r0
    mov r0, #1792
    bl func_00192234
    str r0, [r4, #8]
    ldr r0, [sp, #4]
    add r3, sp, #32
    mov r2, sp
    stm r4, {r0, r7}
    add r7, sp, #4
    str r4, [sp, #4]
    ldr r0, [r4, #8]
    str r0, [sp, #12]
    ldr r1, [sp, #12]
    add r0, r0, #1792
    str r0, [sp, #16]
    mov r0, r1
    add r1, r1, #56
    str r1, [sp, #12]
    mov r1, #0
    str r1, [r0, #8]
    str r1, [r0, #12]
    strb r1, [r0]
    str r0, [sp, #20]
    str r1, [r0, #4]
    ldr r1, [sp, #20]
    str r1, [r1, #8]
    ldr r1, [sp, #20]
    str r1, [r1, #12]
    ldr r0, [sp, #20]
    mov r1, r7
    vldr s0, [r0, #8]
    str r0, [sp, #32]
    vstr s0, [sp]
    add r0, sp, #36
    bl func_0058f5d4
    ldr r0, [r5, #176]
    ldr r4, [r5, #172]
    cmp r0, r4
    beq L_003de308
L_003de158
    ldrb r0, [r4, #5]
    str r8, [sp, #40]
    add r3, sp, #48
    strb r0, [sp, #32]
    ldrb r0, [r4, #12]
    add ip, sp, #32
    add r9, sp, #72
    strb r0, [sp, #44]
    add r0, r4, #16
    mov r1, r7
    ldm r0, {r0, r2}
    mov sl, #1
    stm r3, {r0, r2}
    add r3, sp, #64
    ldr r0, [r4, #24]
    str r0, [sp, #56]
    add r0, r4, #32
    ldm r0, {r0, r2}
    str r6, [sp, #40]
    stm r3, {r0, r2}
    ldr r3, [sp, #20]
    mov fp, r3
    ldr r2, [r3, #4]
    cmp r2, #0
    ldrsbne r0, [ip]
    beq L_003de1e4
L_003de1c0
    ldrsb sl, [r2, #16]
    mov r3, r2
    cmp r0, sl
    ldrlt r2, [r3, #8]
    ldrge r2, [r3, #12]
    movlt sl, #1
    movge sl, #0
    cmp r2, #0
    bne L_003de1c0
L_003de1e4
    ldrb r0, [r1, #24]
    cmp r0, #0
    beq L_003de210
    add r0, sp, #88
    str ip, [sp]
    bl func_0058fedc
    ldr r1, [sp, #88]
    mov r0, #1
    str r1, [sp, #72]
    strb r0, [r9, #4]
    b L_003de2f8
L_003de210
    cmp sl, #0
    mov r0, r3
    beq L_003de2bc
    ldr sl, [fp, #8]
    cmp r0, sl
    bne L_003de248
    add r0, sp, #92
    str ip, [sp]
    bl func_0058fedc
    ldr r1, [sp, #92]
    mov r0, #1
    str r1, [sp, #72]
    strb r0, [r9, #4]
    b L_003de2f8
L_003de248
    ldrb sl, [r0]
    cmp sl, #0
    bne L_003de268
    ldr sl, [r0, #4]
    ldr sl, [sl, #4]
    cmp sl, r0
    ldreq r0, [r3, #12]
    beq L_003de2bc
L_003de268
    ldr sl, [r0, #8]
    cmp sl, #0
    beq L_003de298
    ldr r0, [sl, #12]
    cmp r0, #0
    beq L_003de290
L_003de280
    mov sl, r0
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_003de280
L_003de290
    mov r0, sl
    b L_003de2bc
L_003de298
    ldr r0, [r3, #4]
    ldr fp, [r0, #8]
    cmp r3, fp
    bne L_003de2bc
L_003de2a8
    mov sl, r0
    ldr r0, [r0, #4]
    ldr fp, [r0, #8]
    cmp sl, fp
    beq L_003de2a8
L_003de2bc
    ldrsb fp, [ip]
    ldrsb sl, [r0, #16]
    cmp sl, fp
    bge L_003de2ec
    add r0, sp, #96
    str ip, [sp]
    bl func_0058fedc
    ldr r1, [sp, #96]
    mov r0, #1
    str r1, [sp, #72]
    strb r0, [r9, #4]
    b L_003de2f8
L_003de2ec
    mov r1, #0
    str r0, [sp, #72]
    strb r1, [r9, #4]
L_003de2f8
    ldr r0, [r5, #176]
    add r4, r4, #40
    cmp r0, r4
    bne L_003de158
L_003de308
    mov r4, #0
    add fp, sp, #48
    strb r4, [sp, #44]
    strb r4, [sp, #32]
    str r6, [sp, #40]
    str r7, [sp, #68]
    str ip, [sp, #64]
    stm fp, {r0, r3, r9}
    add r1, sp, #4
    add r2, sp, #32
    add r0, sp, #72
    bl func_005ae0f8
    mov r0, #1
    strb r0, [sp, #32]
    strb r4, [sp, #44]
    str r6, [sp, #40]
    str sl, [sp, #56]
    add r4, sp, #64
    stm fp, {r3, ip}
    add r1, sp, #4
    add r2, sp, #32
    add r0, sp, #72
    stm r4, {r7, r9}
    bl func_005ae0f8
    ldr r0, [sp, #72]
    ldr r4, [r0, #32]
    add r0, sp, #80
    bl func_004a0034
    ldr r1, [sp, #104]
    strh r0, [r1, #60]
    add r0, sp, #80
    bl func_004a0050
    ldr r1, [sp, #104]
    strb r0, [r1, #62]
    add r0, sp, #80
    bl func_0049fffc
    ldr r1, [sp, #104]
    strb r0, [r1, #63]
    add r0, sp, #80
    bl func_004a0018
    ldr r1, [sp, #104]
    strb r0, [r1, #64]
    add r0, sp, #80
    bl func_004a006c
    ldr r1, [sp, #104]
    strb r0, [r1, #65]
    add r0, sp, #80
    bl func_004a0088
    ldr r1, [sp, #104]
    strb r0, [r1, #66]
    ldr r0, [sp, #104]
    add r1, sp, #4
    str r4, [r0, #56]
    ldr r0, [sp, #20]
    cmp r0, #0
    beq L_003de450
    str r0, [sp, #32]
    ldr r0, [sp, #20]
    add r3, sp, #32
    mov r2, sp
    ldr r0, [r0, #8]
    str r0, [sp]
    add r0, sp, #36
    bl func_0058f5d4
    ldr r0, [sp, #20]
    ldr r1, [sp, #8]
    str r1, [r0, #12]
    str r0, [sp, #8]
    ldr r0, [sp, #4]
    cmp r0, #0
    beq L_003de450
L_003de424
    mov r4, r0
    ldr r0, [r0]
    str r0, [sp, #4]
    ldr r0, [r4, #8]
    bl func_0019220c
    mov r0, r4
    nop
    bl func_0019220c
    ldr r0, [sp, #4]
    cmp r0, #0
    bne L_003de424
L_003de450
    ldr r0, [sp, #112]
    add r5, r5, #184
    ldr r0, [r0, #4]
    cmp r0, r5
    bne L_003de074
L_003de464
    ldr r1, [sp, #104]
    mov r0, #1
    strb r0, [r1, #52]
    ldr r1, [sp, #104]
    strb r0, [r1, #53]
    add sp, sp, #116
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x00640970
    DCD 0x00642894
}
}
