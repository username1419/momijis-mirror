// NetApp::BattleVideo::BattleVideoSyncRequestSequence::vfunc_7 @ 0x003db220
// (retail span 0x003db220..0x003db774, 1364 bytes).
// Primary vtable slot 0x1c: the request builder and send step of the sync sequence.
// Merges the new records into the two 8-byte-element vectors at +0x40 and +0x34,
// posts them through the Niji request object at +0x28 and then drives the Nex
// manager, moving the sequence to its next state.
//
// Image symbol: _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence11SendRequestEPv
//
// Lane: assembly, register allocation. The vector inserts are the armlib container
// helpers handwritten in place (`ldmdb`/`stm`, the `lsls r3, r2, #28` overlap test,
// the 16-byte VFP copy loop) and the Nex calls are separated by hand-placed `nop`
// and `mov r0,r0` filler; armcc cannot reproduce that schedule or the inlined
// `std::vector` growth shape from source (notes/asm_to_cpp.md).
//
// C++ shape:
//   void ...::vfunc_7()
//   {
//       ... merge records into the +0x34 and +0x40 vectors, post each through
//       func_003da218, then either report state 3 or call the Nex manager ...;
//   }
extern "C"
{
__asm void _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence11SendRequestEPv()
{
    IMPORT func_005b72d4
    IMPORT func_003da218
    IMPORT func_00192234
    IMPORT func_0019220c
    IMPORT func_003da3b8
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_0040d374
    IMPORT func_0040da40
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r8, r1
    add r0, r0, #64
    vpush {d8}
    sub sp, sp, #12
    bl func_005b72d4
    add r0, r4, #52
    bl func_005b72d4
    ldr r0, [r8, #4]
    ldr r5, [r8]
    mov r7, #0
    cmp r0, r5
    beq |L_003db664|
|L_003db258|
    ldrd sl, [r5, #16]
    orrs r0, sl, fp
    beq |L_003db650|
    add r0, r4, #36
    mov r2, #0
    ldm r0, {r0, ip}
    cmp ip, #0
    bls |L_003db2e8|
|L_003db278|
    ldr r1, [r0]
    add r3, r1, #11264
    add r3, r3, #120
    ldm r3, {r1, r3}
    eor r1, r1, sl
    eor r3, r3, fp
    orrs r1, r1, r3
    bne |L_003db2d8|
    strd sl, [sp]
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, r7
    bl func_003da218
    add r0, r5, #16
    add r6, r4, #52
    vldmia r0, {s16-s17}
    ldrd r0, [r6, #4]
    cmp r0, r1
    beq |L_003db4b8|
    add r1, r0, #8
    str r1, [r6, #4]
    cmp r0, #0
    vstmiane r0, {s16-s17}
    b |L_003db650|
|L_003db2d8|
    add r2, r2, #1
    cmp ip, r2
    add r0, r0, #4
    bhi |L_003db278|
|L_003db2e8|
    add r0, r4, #68
    add r6, r4, #64
    ldm r0, {r0, r2}
    cmp r0, r2
    beq |L_003db310|
    add r1, r0, #8
    cmp r0, #0
    str r1, [r6, #4]
    strdne sl, [r0]
    b |L_003db650|
|L_003db310|
    ldr r1, [r6]
    mov r9, r0
    sub r2, r2, r1
    sub r1, r0, r1
    asr r2, r2, #3
    cmp r2, r1, asr #3
    bls |L_003db3ac|
    add r1, r0, #8
    cmp r0, #0
    str r1, [r6, #4]
    beq |L_003db344|
    ldmdb r0, {r1, r2}
    stm r0, {r1, r2}
|L_003db344|
    sub r1, r0, #8
    sub r2, r1, r9
    asr r3, r2, #3
    cmp r3, #0
    ble |L_003db3a4|
    lsls r3, r2, #28
    bpl |L_003db370|
    sub r1, r1, #8
    sub r0, r0, #8
    ldm r1, {r3, ip}
    stm r0, {r3, ip}
|L_003db370|
    asrs r2, r2, #4
    beq |L_003db3a4|
|L_003db378|
    sub r3, r1, #8
    sub r1, r1, #16
    vldmia r3, {s0-s1}
    mov r3, r0
    sub r0, r0, #8
    subs r2, r2, #1
    vstmia r0, {s0-s1}
    sub r0, r3, #16
    ldm r1, {r3, ip}
    stm r0, {r3, ip}
    bne |L_003db378|
|L_003db3a4|
    strd sl, [r9]
    b |L_003db650|
|L_003db3ac|
    asr r1, r1, #3
    add r0, r1, r1, lsr #1
    add r0, r0, r1, lsr #3
    add r1, r1, #32
    cmp r0, r1
    movcc r0, r1
    str r0, [sp, #4]
    lsl r0, r0, #3
    bl func_00192234
    str r0, [sp]
    ldr r1, [r6]
    cmp r1, r9
    beq |L_003db408|
|L_003db3e0|
    movs r2, r0
    beq |L_003db3f8|
    ldr r3, [r1]
    vldr s0, [r1, #4]
    str r3, [r2]
    vstr s0, [r0, #4]
|L_003db3f8|
    add r1, r1, #8
    cmp r1, r9
    add r0, r2, #8
    bne |L_003db3e0|
|L_003db408|
    ldr r0, [r6]
    sub r0, r9, r0
    bic r1, r0, #7
    ldr r0, [sp]
    adds r0, r0, r1
    strdne sl, [r0]
    ldr r0, [r6]
    ldr r2, [r6, #4]
    sub r0, r9, r0
    bic r1, r0, #7
    ldr r0, [sp]
    cmp r9, r2
    add r0, r0, r1
    add r0, r0, #8
    beq |L_003db464|
|L_003db444|
    cmp r0, #0
    beq |L_003db454|
    ldm r9, {r1, r3}
    stm r0, {r1, r3}
|L_003db454|
    add r9, r9, #8
    cmp r9, r2
    add r0, r0, #8
    bne |L_003db444|
|L_003db464|
    ldr r0, [r6, #4]
    ldr r1, [r6]
    sub r0, r0, r1
    asr r2, r0, #3
    cmp r2, #0
    asr r9, r0, #3
    ble |L_003db490|
    asrs r0, r0, #4
    beq |L_003db490|
|L_003db488|
    subs r0, r0, #1
    bne |L_003db488|
|L_003db490|
    mov r0, r1
    bl func_0019220c
    ldr r0, [sp]
    ldr r1, [sp, #4]
    add r2, r0, r9, lsl #3
    add r2, r2, #8
    add r1, r0, r1, lsl #3
    str r1, [r6, #8]
    stm r6, {r0, r2}
    b |L_003db650|
|L_003db4b8|
    ldr r2, [r6]
    mov r9, r0
    sub r3, r1, r2
    sub r1, r0, r2
    asr r2, r3, #3
    cmp r2, r1, asr #3
    bls |L_003db55c|
    add r1, r0, #8
    cmp r0, #0
    str r1, [r6, #4]
    beq |L_003db4ec|
    ldrd r2, [r0, #-8]
    strd r2, [r0]
|L_003db4ec|
    sub r1, r0, #8
    sub r2, r1, r9
    asr r3, r2, #3
    cmp r3, #0
    ble |L_003db554|
    lsls r3, r2, #28
    bpl |L_003db518|
    sub r1, r1, #8
    sub r0, r0, #8
    ldm r1, {r3, ip}
    stm r0, {r3, ip}
|L_003db518|
    asrs r2, r2, #4
    beq |L_003db554|
|L_003db520|
    sub ip, r1, #8
    mov r6, r0
    ldm ip, {r3, ip}
    sub r0, r0, #8
    sub r1, r1, #16
    subs r2, r2, #1
    stm r0, {r3, ip}
    sub r0, r6, #16
    ldr r3, [r1, #4]
    vldr s0, [r1]
    vstr s0, [r6, #-16]
    str r3, [r6, #-12]
    bne |L_003db520|
|L_003db554|
    vstmia r9, {s16-s17}
    b |L_003db650|
|L_003db55c|
    asr r0, r1, #3
    add fp, r0, #32
    add r1, r0, r0, lsr #1
    add r1, r1, r0, lsr #3
    cmp fp, r1
    movls fp, r1
    lsl r0, fp, #3
    bl func_00192234
    ldr r1, [r6]
    mov sl, r0
    cmp r1, r9
    beq |L_003db5b0|
|L_003db58c|
    movs r2, r0
    beq |L_003db5a0|
    vldmia r1, {s0-s1}
    vstr s0, [r2]
    vstr s1, [r0, #4]
|L_003db5a0|
    add r1, r1, #8
    cmp r1, r9
    add r0, r2, #8
    bne |L_003db58c|
|L_003db5b0|
    ldr r0, [r6]
    sub r0, r9, r0
    bic r0, r0, #7
    adds r0, r0, sl
    vstmiane r0, {s16-s17}
    ldr r0, [r6]
    ldr r1, [r6, #4]
    sub r0, r9, r0
    bic r0, r0, #7
    add r0, r0, sl
    cmp r9, r1
    add r0, r0, #8
    beq |L_003db604|
|L_003db5e4|
    cmp r0, #0
    beq |L_003db5f4|
    ldrd r2, [r9]
    strd r2, [r0]
|L_003db5f4|
    add r9, r9, #8
    cmp r9, r1
    add r0, r0, #8
    bne |L_003db5e4|
|L_003db604|
    ldr r0, [r6, #4]
    ldr r1, [r6]
    sub r0, r0, r1
    asr r2, r0, #3
    cmp r2, #0
    asr r9, r0, #3
    ble |L_003db630|
    asrs r0, r0, #4
    beq |L_003db630|
|L_003db628|
    subs r0, r0, #1
    bne |L_003db628|
|L_003db630|
    mov r0, r1
    bl func_0019220c
    add r1, sl, r9, lsl #3
    add r0, sl, fp, lsl #3
    add r1, r1, #8
    str r0, [r6, #8]
    str r1, [r6, #4]
    str sl, [r6]
|L_003db650|
    ldr r0, [r8, #4]
    add r5, r5, #24
    add r7, r7, #1
    cmp r0, r5
    bne |L_003db258|
|L_003db664|
    ldr r0, [r4, #40]
    ldr r5, [r4, #36]
    mov r8, #0
    cmp r0, #0
    mov r6, r8
    bls |L_003db6b8|
|L_003db67c|
    ldr r7, [r5]
    add r0, r7, #11264
    add r0, r0, #120
    ldrd r2, [r0]
    ldr r0, [r4, #44]
    bl func_003da3b8
    cmp r0, #10
    addeq r7, r7, #8192
    addeq r7, r7, #3184
    add r6, r6, #1
    strbeq r8, [r7]
    ldr r0, [r4, #40]
    add r5, r5, #4
    cmp r0, r6
    bhi |L_003db67c|
|L_003db6b8|
    ldr r0, [r4, #68]
    ldr r1, [r4, #64]
    mov r6, #3
    sub r0, r0, r1
    asrs r0, r0, #3
    beq |L_003db714|
    add r5, r4, #64
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    nop
    nop
    ldr r0, [r0, #416]
    cmp r0, #0
    nop
    beq |L_003db704|
    mov r1, r5
    bl func_0040d374
    cmp r0, #0
    nop
    bne |L_003db708|
|L_003db704|
    str r6, [r4, #20]
|L_003db708|
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
|L_003db714|
    ldr r0, [r4, #56]
    ldr r1, [r4, #52]
    sub r0, r0, r1
    asrs r0, r0, #3
    moveq r0, #2
    streq r0, [r4, #20]
    beq |L_003db708|
    add r5, r4, #52
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    nop
    nop
    ldr r0, [r0, #416]
    cmp r0, #0
    nop
    beq |L_003db704|
    mov r2, #2
    mov r1, r5
    bl func_0040da40
    cmp r0, #0
    nop
    beq |L_003db704|
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
