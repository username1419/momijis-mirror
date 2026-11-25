// NetLib::Delivery::DeliveryWirelessSendThread @ 0x003f45c8 (retail span
// 0x003f45c8..0x003f48f8, 816 bytes).
// Body of the local-wireless send thread, re-entered by the thread manager every
// frame. On the first run it binds the shared transport object (+0x04), reserves
// the 0x14000-byte send buffer (+0xb0) and opens the send primitive (+0xb4); it
// then publishes a message at most every 16 ms (the system tick is compared with
// the 64-bit last-send stamp at +0xc0), fills the 0xa4-byte record at +0x0c from
// the pending message and either kills the thread on a fatal error or sends the
// record through func_003f4f44.
//
// Image symbol: _ZN6NetLib8Delivery26DeliveryWirelessSendThread10ThreadMainEv
//
// Lane: exact bytes only reachable from asm. The body inlines the supervisor call
// behind nn::os::GetSystemTick twice (`svc 0x28`) and armcc's 64-bit
// constant-division sequence: the reciprocal multiply chains through the literals
// 0x431bde82 / 0xd7b634db / 0xbad34aee followed by the 18-bit shift, which only a
// division by a compile-time constant produces. nn::svc::GetSystemTick is a real
// out-of-line image function (0x0010ef94), so a C++ call emits `bl` instead of the
// inline `svc`, and a division written as `/ 1000` against a variable divisor
// would call __aeabi_uldivmod instead of the reciprocal chain; the same pair of
// shapes is why libs/3ds_sdk/src/nn/fs/CTR/MPCore/detail/ApplyDebugPacing.cpp is
// kept as asm.
#include <NetLib/Delivery/DeliveryWirelessSendThread.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery26DeliveryWirelessSendThread10ThreadMainEv()
{
    IMPORT func_00260e40
    IMPORT func_0026115c
    IMPORT func_00261b4c
    IMPORT __aeabi_memclr4
    IMPORT func_0035fd40
    IMPORT func_00360464
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT func_00367acc
    IMPORT func_003e45b4
    IMPORT func_003f4f20
    IMPORT func_003f4f44
    IMPORT func_0041a8fc
    IMPORT func_0041abb8
    IMPORT func_0041ac18
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #176]
    cmp r0, #0
    bne L_003f464c
    bl func_0035fd40
    add r0, r0, #40
    str r0, [r4, #4]
    ldr r0, [r0, #16]
    mov r1, #81920
    bl func_00360464
    mov r1, r0
    str r0, [r4, #176]
    mov r2, #81920
    add r0, r4, #180
    bl func_00260e40
    ands r1, r0, #-2147483648
    bmi L_003f4774
    ldr r0, [r4, #4]
    mov r1, #0
    ldr r0, [r0, #32]
    bl func_00261b4c
    ldr r1, [r4, #4]
    mov r3, #13
    str r3, [sp]
    mov r2, r0
    ldrb r1, [r1, #26]
    ldr r3, [pc, #676]
    mov r0, #2
    bl func_0026115c
    ands r0, r0, #-2147483648
    bmi L_003f4774
L_003f464c
    nop
    svc 0x00000028
    ldr r2, [pc, #652]
    mov r3, #3
    mov ip, #0
    asr r6, r1, #31
    umull r8, r7, r0, r2
    umull r8, r9, r1, r3
    adds r5, ip, r7
    adc r7, r8, ip
    umull lr, r8, r1, r2
    ldr r9, [pc, #624]
    mla r2, r6, r2, r8
    mov sl, #0
    mla r1, r1, ip, r2
    umlal lr, r1, r3, r0
    mov r3, ip
    adds r0, lr, r5
    ldr r5, [pc, #592]
    adc r1, r1, r7
    mov lr, sl
    asr r2, r1, #31
    umull r8, r7, r0, r5
    umull r8, fp, r1, r5
    mla r7, ip, r5, r7
    mla fp, r2, r5, fp
    mla r7, r0, ip, r7
    mla fp, r1, ip, fp
    adds ip, r8, r7
    umull r7, r8, r0, r9
    adc r6, fp, sl
    mla r3, r3, r9, r8
    adds ip, ip, r7
    mla r0, r0, sl, r3
    umull r3, r8, r1, r9
    adc r0, r0, lr
    mla r2, r2, r9, r8
    asr ip, r0, #31
    mla r8, r1, sl, r2
    adds r0, r0, r6
    adc r2, ip, r6, asr #31
    adds r0, r0, r3
    adc r2, r2, r8
    lsr r3, r1, #31
    lsr lr, r0, #18
    asr r1, r2, #18
    orr r0, lr, r2, lsl #14
    adds r2, r3, r0
    add r3, r4, #192
    adc r0, r1, #0
    ldmia r3, {r1, r3}
    ldr ip, [pc, #468]
    subs r1, r2, r1
    sbc r0, r0, r3
    subs r1, r1, ip
    sbcs r0, r0, #0
    blt L_003f48d4
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    cmp r0, #0
    str r0, [sp, #4]
    beq L_003f48d4
    mov r1, #164
    add r0, r4, #12
    bl __aeabi_memclr4
    ldr r1, [r4, #184]
    ldr r0, [sp, #4]
    add r2, r4, #12
    bl func_003f4f44
    cmp r0, #0
    nop
    beq L_003f4774
    cmp r0, #164
    bls L_003f4784
L_003f4774
    ldr r0, [r4, #200]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b func_00367acc
L_003f4784
    mov r6, #11
    bl func_003e45b4
    cmp r0, #0
    ldr r0, [r4, #8]
    movne r6, #12
    ldr r0, [r0, #24]
    nop
    nop
    bl func_0041abb8
    ldr r0, [r4, #8]
    nop
    ldr r0, [r0, #24]
    mov r1, #164
    str r1, [sp]
    add r3, r4, #12
    mov r2, #0
    mov r1, r6
    bl func_0041a8fc
    ldr r0, [r4, #8]
    nop
    ldr r0, [r0, #24]
    nop
    nop
    bl func_0041ac18
    nop
    nop
    svc 0x00000028
    ldr r2, [pc, #240]
    mov r3, #3
    mov lr, #0
    asr r8, r1, #31
    umull r9, ip, r0, r2
    umull r9, sl, r1, r3
    adds ip, ip, lr
    adc r6, r9, lr
    umull r7, r9, r1, r2
    mov sl, #0
    mla r2, r8, r2, r9
    ldr r9, [pc, #204]
    mla r1, r1, lr, r2
    umlal r7, r1, r3, r0
    mov r3, lr
    adds r0, r7, ip
    adc r1, r1, r6
    umull r8, r7, r0, r5
    umull r8, fp, r1, r5
    mla r7, r3, r5, r7
    mov ip, lr
    asr r2, r1, #31
    mla r7, r0, ip, r7
    mla r5, r2, r5, fp
    mov lr, sl
    mla r5, r1, ip, r5
    adds ip, r8, r7
    umull r6, r7, r0, r9
    adc r5, r5, sl
    mla r3, r3, r9, r7
    adds ip, ip, r6
    mla r0, r0, sl, r3
    umull r3, r7, r1, r9
    adc r0, r0, lr
    mla r2, r2, r9, r7
    asr ip, r0, #31
    mla r7, r1, sl, r2
    adds r0, r0, r5
    adc r2, ip, r5, asr #31
    adds r0, r0, r3
    adc r2, r2, r7
    lsr r3, r1, #31
    lsr lr, r0, #18
    orr r0, lr, r2, lsl #14
    adds r0, r0, r3
    asr r1, r2, #18
    adc r1, r1, #0
    strd r0, [r4, #192]
    ldr r0, [r4, #184]
    add r0, r0, #1
    str r0, [r4, #184]
    ldr r0, [sp, #4]
    bl func_003f4f20
    ldr r1, [r4, #184]
    cmp r1, r0
    movge r0, #0
    strge r0, [r4, #184]
L_003f48d4
    add sp, sp, #12
    mov r0, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    DCD 0x005e78e8
    DCD 0xbad34aee
    DCD 0xd7b634db
    DCD 0x431bde82
    DCD 0x00000226
}
}
