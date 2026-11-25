// NetApp::BattleVideo::BattleVideoSyncRequestSequence::vfunc_6 @ 0x003db77c
// (1208-byte retail span, 0x003db77c..0x003dbc34; the span ends in the two vptr
// literals 0x00640970 and 0x00642894).
// Primary vtable slot 0x18, the receive side of the sync request: it clears the
// word block at +0x54..+0x7c, decodes the Nex message payload handed in through
// the frame into the 0xb8-byte records at +0x40 and, once the payload is
// consumed, stores state 2 at +0x14.
//
// Image symbol: _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence16OnDownloadResultEPvS2_
//
// Lane: asm. The pin spells the slot with no parameters while retail reads the
// caller's third argument (`ldr r1, [sp, #152]` lands on the pushed r2), so a C++
// definition cannot name the payload argument without changing the mangled symbol
// that the vtable entry and the +0x18 thunk are pinned under
// (notes/asm_to_cpp.md, "Arity pinned as `Ev`"). The body also ends a
// compiled-out assert site with `mov r0, r0` and two `nop` words.

// C++ shape: decode the response payload into the record vector at +0x40 and
// store state 2 once it has been consumed.
extern "C"
{
__asm void _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence16OnDownloadResultEPvS2_()
{
    IMPORT func_0024342c
    IMPORT func_00192234
    IMPORT func_0058f5d4
    IMPORT func_0058fedc
    IMPORT func_005ae0f8
    IMPORT func_0019220c
    push {r0, r1, r2, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #144
    mov r6, r0
    mov r0, #0
    str r0, [r6, #124]
    str r0, [r6, #84]
    str r0, [r6, #88]
    str r0, [r6, #92]
    str r0, [r6, #96]
    str r0, [r6, #100]
    str r0, [r6, #104]
    str r0, [r6, #108]
    str r0, [r6, #112]
    str r0, [r6, #116]
    str r0, [r6, #120]
    ldr r1, [sp, #152]
    ldr r7, [r1]
    ldr r1, [r1, #4]
    cmp r1, r7
    beq |L_003dbbfc|
    ldr r0, [pc, #1116]
    ldr r8, [pc, #1108]
    str r0, [sp, #128]
|L_003db7d8|
    ldr r0, [r7, #12]
    ldr r1, [r7, #8]
    orrs r0, r0, r1
    beq |L_003dbbe8|
    add r1, r7, #112
    add r0, sp, #136
    bl func_0024342c
    mov r9, #0
    str r9, [sp, #4]
    strb r9, [sp, #28]
    mov r5, #32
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
    add r3, sp, #36
    mov r2, sp
    stm r4, {r0, r5}
    add r5, sp, #4
    str r4, [sp, #4]
    ldr r0, [r4, #8]
    str r0, [sp, #12]
    add r0, r0, #1792
    str r0, [sp, #16]
    ldr r0, [sp, #12]
    mov r1, r0
    add r0, r0, #56
    str r0, [sp, #12]
    mov r0, #0
    str r0, [r1, #8]
    str r0, [r1, #12]
    strb r0, [r1]
    str r1, [sp, #20]
    str r0, [r1, #4]
    ldr r1, [sp, #20]
    str r1, [r1, #8]
    ldr r1, [sp, #20]
    str r1, [r1, #12]
    ldr r0, [sp, #20]
    mov r1, r5
    ldr ip, [r0, #8]
    str r0, [sp, #36]
    add r0, sp, #48
    str ip, [sp]
    bl func_0058f5d4
    ldr r0, [r7, #176]
    ldr r4, [r7, #172]
    cmp r0, r4
    beq |L_003dba6c|
|L_003db8bc|
    ldrb r0, [r4, #5]
    add r3, sp, #64
    add fp, sp, #48
    strb r0, [sp, #48]
    ldr r0, [sp, #128]
    add r9, sp, #104
    mov r1, r5
    str r0, [sp, #56]
    ldrb r0, [r4, #12]
    strb r0, [sp, #60]
    add r0, r4, #16
    ldm r0, {r0, r2}
    stm r3, {r0, r2}
    add r3, sp, #80
    ldr r0, [r4, #24]
    str r0, [sp, #72]
    add r0, r4, #32
    ldm r0, {r0, r2}
    str r8, [sp, #56]
    stm r3, {r0, r2}
    mov r0, #1
    ldr r3, [sp, #20]
    mov lr, r3
    ldr r2, [r3, #4]
    cmp r2, #0
    ldrsbne ip, [fp]
    beq |L_003db94c|
|L_003db928|
    ldrsb r0, [r2, #16]
    mov r3, r2
    cmp ip, r0
    ldrlt r2, [r3, #8]
    ldrge r2, [r3, #12]
    movlt r0, #1
    movge r0, #0
    cmp r2, #0
    bne |L_003db928|
|L_003db94c|
    ldrb ip, [r1, #24]
    cmp ip, #0
    beq |L_003db978|
    add r0, sp, #88
    str fp, [sp]
    bl func_0058fedc
    ldr r0, [sp, #88]
    mov r1, #1
    str r0, [sp, #104]
    strb r1, [r9, #4]
    b |L_003dba5c|
|L_003db978|
    cmp r0, #0
    mov sl, r3
    beq |L_003dba24|
    ldr r0, [lr, #8]
    cmp sl, r0
    bne |L_003db9b0|
    add r0, sp, #100
    str fp, [sp]
    bl func_0058fedc
    ldr r1, [sp, #100]
    mov r0, #1
    str r1, [sp, #104]
    strb r0, [r9, #4]
    b |L_003dba5c|
|L_003db9b0|
    ldrb r0, [sl]
    cmp r0, #0
    bne |L_003db9d0|
    ldr r0, [sl, #4]
    ldr r0, [r0, #4]
    cmp r0, sl
    ldreq sl, [r3, #12]
    beq |L_003dba24|
|L_003db9d0|
    ldr r0, [sl, #8]
    cmp r0, #0
    beq |L_003dba00|
    ldr ip, [r0, #12]
    cmp ip, #0
    beq |L_003db9f8|
|L_003db9e8|
    mov r0, ip
    ldr ip, [ip, #12]
    cmp ip, #0
    bne |L_003db9e8|
|L_003db9f8|
    mov sl, r0
    b |L_003dba24|
|L_003dba00|
    ldr sl, [r3, #4]
    ldr ip, [sl, #8]
    cmp r3, ip
    bne |L_003dba24|
|L_003dba10|
    mov r0, sl
    ldr sl, [sl, #4]
    ldr ip, [sl, #8]
    cmp r0, ip
    beq |L_003dba10|
|L_003dba24|
    mov ip, sl
    ldrsb r0, [fp]
    ldrsb sl, [sl, #16]
    cmp sl, r0
    movge r0, #0
    strge ip, [sp, #104]
    bge |L_003dba58|
    add r0, sp, #132
    str fp, [sp]
    bl func_0058fedc
    ldr r1, [sp, #132]
    mov r0, #1
    str r1, [sp, #104]
|L_003dba58|
    strb r0, [r9, #4]
|L_003dba5c|
    ldr r0, [r7, #176]
    add r4, r4, #40
    cmp r0, r4
    bne |L_003db8bc|
|L_003dba6c|
    mov r4, #0
    add fp, sp, #52
    strb r4, [sp, #32]
    strb r4, [sp, #44]
    str r5, [sp, #48]
    str r8, [sp, #40]
    stm fp, {r0, r9}
    add fp, sp, #64
    add r1, sp, #4
    add r2, sp, #32
    add r0, sp, #80
    stm fp, {r3, ip}
    bl func_005ae0f8
    strb r4, [sp, #44]
    mov r5, #1
    add r4, sp, #52
    strb r5, [sp, #32]
    str r3, [sp, #48]
    str r8, [sp, #40]
    stm r4, {r0, sl}
    add r4, sp, #64
    add r1, sp, #4
    add r2, sp, #32
    add r0, sp, #72
    stm r4, {r9, ip}
    bl func_005ae0f8
    ldr r0, [sp, #72]
    ldr r4, [r6, #36]
    mov r5, #0
    add r0, r0, #32
    ldm r0, {r9, fp}
    ldr r0, [r6, #40]
    cmp r0, #0
    bls |L_003dbb70|
|L_003dbaf4|
    ldr r0, [r4]
    add r3, r7, #8
    add r1, r0, #11264
    add r1, r1, #120
    ldm r3, {r3, ip}
    ldr r2, [r1]
    ldr r1, [r1, #4]
    eor r2, r2, r3
    eor r1, r1, ip
    orrs r1, r1, r2
    bne |L_003dbb5c|
    add sl, r0, #11264
    add sl, sl, #116
    ldr r1, [sl]
    eor r1, r1, r9
    orrs r1, r1, fp
    beq |L_003dbb58|
    ldr r1, [r6, #124]
    cmp r1, #10
    beq |L_003dbc0c|
    add r1, r6, r1, lsl #2
    str r0, [r1, #84]
    ldr r0, [r6, #124]
    add r0, r0, #1
    str r0, [r6, #124]
|L_003dbb58|
    str r9, [sl]
|L_003dbb5c|
    ldr r0, [r6, #40]
    add r5, r5, #1
    add r4, r4, #4
    cmp r0, r5
    bhi |L_003dbaf4|
|L_003dbb70|
    ldr r0, [sp, #20]
    add r1, sp, #4
    cmp r0, #0
    beq |L_003dbbe8|
    str r0, [sp, #36]
    ldr r0, [sp, #20]
    add r3, sp, #36
    add r2, sp, #32
    ldr r0, [r0, #8]
    str r0, [sp, #32]
    add r0, sp, #40
    bl func_0058f5d4
    ldr r0, [sp, #20]
    ldr r1, [sp, #8]
    str r1, [r0, #12]
    str r0, [sp, #8]
    ldr r0, [sp, #4]
    cmp r0, #0
    beq |L_003dbbe8|
|L_003dbbbc|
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
    bne |L_003dbbbc|
|L_003dbbe8|
    ldr r0, [sp, #152]
    add r7, r7, #184
    ldr r0, [r0, #4]
    cmp r0, r7
    bne |L_003db7d8|
|L_003dbbfc|
    mov r0, #2
    str r0, [r6, #20]
    add sp, sp, #156
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
|L_003dbc0c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L_003dbb58|
    dcd 0x00640970
    dcd 0x00642894
}
}
