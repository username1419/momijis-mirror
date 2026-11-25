// // NetApp::BattleVideo::BattleVideoUploadRequestSequence vfunc_5
// //
// // primary vtable slot 0x14: fill in the upload record header - stamps the
// caller-supplied id pair at +0x2ba8/+0x2bac and, when the manager has no server
// time yet (+0x7c == 0), asks RendezVous for the game server time and stores
// Y/M/D/h/m/s at +0x2bb8..0x2bbe.

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence16OnRecordUploadedEPvjj()
{
    IMPORT func_00243528
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_003da218
    IMPORT func_003da370
    IMPORT func_00494cf8
    IMPORT func_0049fffc
    IMPORT func_004a0018
    IMPORT func_004a0034
    IMPORT func_004a0050
    IMPORT func_004a006c
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #16
    ldr r0, [r0, #44]
    mov r5, r2
    mov r6, r3
    add r0, r0, #10240
    add r0, r0, #936
    mov r8, #1
    stm r0, {r5, r6}
    ldr r0, [r4, #48]
    ldr r0, [r0, #124]
    cmp r0, #0
    strbne r8, [r4, #56]
    bne L_003dd3b8
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    mov r7, r0
    ldr r0, [r4, #44]
    add r0, r0, #8192
    add r0, r0, #2976
    strb r8, [r0]
    add r0, sp, #8
    bl func_00243528
    mov r0, r7
    ldr r0, [r0, #312]
    add r1, sp, #8
    bl func_00494cf8
    cmp r0, #0
    beq L_003dd394
    add r0, sp, #8
    bl func_004a0034
    ldr r1, [r4, #44]
    add r1, r1, #11008
    strh r0, [r1, #184]
    add r0, sp, #8
    bl func_004a0050
    ldr r1, [r4, #44]
    add r1, r1, #11008
    add r1, r1, #186
    strb r0, [r1]
    add r0, sp, #8
    bl func_0049fffc
    ldr r1, [r4, #44]
    add r1, r1, #11008
    add r1, r1, #187
    strb r0, [r1]
    add r0, sp, #8
    bl func_004a0018
    ldr r1, [r4, #44]
    add r1, r1, #10240
    add r1, r1, #956
    strb r0, [r1]
    add r0, sp, #8
    bl func_004a006c
    ldr r1, [r4, #44]
    add r1, r1, #11008
    add r1, r1, #189
    strb r0, [r1]
L_003dd394
    ldr r0, [r4, #48]
    bl func_003da370
    stm sp, {r5, r6}
    ldr r3, [r4, #48]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl func_003da218
    strb r8, [r4, #56]
L_003dd3b8
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}
}
}
