// gfl2::ui::CTR_Gyroscope::vfunc_3 @ 0x004b483c (retail span
// 0x004b483c..0x004b48dc, 160 bytes).
// Samples the gyroscope into the caller's raw buffer: the valid flag byte at
// +0x00, then the five 0xc-byte sample records copied verbatim from the source
// record (+0x04, +0x10, +0x1c, +0x28, +0x34). The device manager polls it once
// per frame.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope11GetRawStateEPNS0_15GyroscopeSampleE
//
// Lane: asm, arity. The destination buffer arrives in r1 and the pin is the
// no-parameter `...7vfunc_3Ev`; declaring the parameter in C++ renames the
// symbol and breaks the pin.
//
// C++ sketch: write the valid byte returned by the HID read, then copy each
// 0xc-byte record with a three-word copy - retail's ldm/stm pairs, not a memcpy
// call.

extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope11GetRawStateEPNS0_15GyroscopeSampleE()
{
    IMPORT func_001777a4
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldrd r0, [r4, #4]
    bl func_001777a4
    strb r0, [r5]
    ldr r1, [r4, #8]
    add r3, r5, #4
    ldm r1, {r0, r2}
    ldr r1, [r1, #8]
    str r1, [r5, #12]
    stm r3, {r0, r2}
    add r3, r5, #16
    ldr r2, [r4, #8]
    ldr r0, [r2, #12]
    ldr r1, [r2, #16]
    ldr r2, [r2, #20]
    stm r3, {r0, r1, r2}
    add r3, r5, #28
    ldr r0, [r4, #8]
    add r1, r0, #24
    ldm r1, {r0, r2}
    ldr r1, [r1, #8]
    str r1, [r5, #36]
    stm r3, {r0, r2}
    add r3, r5, #40
    ldr r0, [r4, #8]
    add r1, r0, #36
    ldm r1, {r0, r2}
    ldr r1, [r1, #8]
    str r1, [r5, #48]
    stm r3, {r0, r2}
    ldr r0, [r4, #8]
    add r1, r0, #48
    ldr r0, [r0, #56]
    ldm r1, {r1, r2}
    str r0, [r5, #60]
    add r5, r5, #52
    stm r5, {r1, r2}
    pop {r4, r5, r6, pc}
}
}
