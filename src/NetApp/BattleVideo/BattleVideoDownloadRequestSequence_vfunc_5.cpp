// NetApp::BattleVideo::BattleVideoDownloadRequestSequence vfunc_5
//
// primary vtable slot 0x14: builds the list of requested video entries from the
// record slots.

#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence15RequestDownloadEv()
{
    IMPORT func_0019220c
    IMPORT func_00192234
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_0040da40
    push {r4, r5, r6, r7, lr}
    mov r6, r0
    sub sp, sp, #12
    mov r0, #0
    mov r5, r0
    str r0, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    mov r7, #32
    mov r0, #256
    bl func_00192234
    ldr r1, [sp]
    mov r4, r0
    cmp r1, #0
    beq L_003ddf28
L_003ddf08
    cmp r0, #0
    beq L_003ddf18
    ldm r1, {r3, ip}
    stm r0, {r3, ip}
L_003ddf18
    add r1, r1, #8
    cmp r1, r5
    add r0, r0, #8
    bne L_003ddf08
L_003ddf28
    ldr r0, [sp]
    sub r0, r5, r0
    bic r0, r0, #7
    adds r0, r0, r4
    beq L_003ddf48
    add r1, r6, #32
    ldm r1, {r1, r2}
    stm r0, {r1, r2}
L_003ddf48
    ldr r0, [sp]
    ldr r1, [sp, #4]
    sub r0, r5, r0
    bic r0, r0, #7
    add r0, r0, r4
    cmp r5, r1
    add r0, r0, #8
    beq L_003ddf8c
L_003ddf68
    cmp r0, #0
    beq L_003ddf7c
    vldmia r5, {s0-s1}
    vstr s0, [r0]
    vstr s1, [r0, #4]
L_003ddf7c
    add r5, r5, #8
    cmp r5, r1
    add r0, r0, #8
    bne L_003ddf68
L_003ddf8c
    ldr r0, [sp, #4]
    ldr r1, [sp]
    sub r0, r0, r1
    asr r1, r0, #3
    cmp r1, #0
    asr r5, r0, #3
    ble L_003ddfb8
    asrs r0, r0, #4
    beq L_003ddfb8
L_003ddfb0
    subs r0, r0, #1
    bne L_003ddfb0
L_003ddfb8
    ldr r0, [sp]
    bl func_0019220c
    add r0, r4, r5, lsl #3
    add r1, r4, r7, lsl #3
    str r4, [sp]
    add r0, r0, #8
    strd r0, [sp, #4]
    mov r4, sp
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    nop
    nop
    ldr r0, [r0, #416]
    cmp r0, #0
    nop
    beq L_003de00c
    mov r2, #2
    mov r1, r4
    bl func_0040da40
    cmp r0, #0
    nop
    bne L_003de014
L_003de00c
    mov r0, #2
    str r0, [r6, #20]
L_003de014
    ldrd r0, [sp]
    sub r0, r1, r0
    asr r1, r0, #3
    cmp r1, #0
    ble L_003de038
    asrs r0, r0, #4
    beq L_003de038
L_003de030
    subs r0, r0, #1
    bne L_003de030
L_003de038
    ldr r0, [sp]
    bl func_0019220c
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}
}
}
