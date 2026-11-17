// gfl2::ui::DeviceManager::DeviceManager @ 0x0034e7f4 (retail span
// 0x0034e7f4..0x0034e8bc, 200 bytes, the trailing word is the vtable pointer
// 0x006489c0 = 0x006489b8 + 8).
//
// Publishes the DeviceManager vptr and zeroes the six device counters at +0x4..+0x9
// and the six device tables: three cross keys at +0xc, three sticks at +0x18, three
// buttons at +0x24, the touch panel at +0x30, the accelerometer at +0x34 and the
// gyroscope at +0x38. The three single-slot loops end on the incremented index being
// zero rather than on a bound test.
//
// Image symbol: _ZN4gfl22ui13DeviceManagerC1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x006489c0, and the three
// single-slot loops keep retail's `ands`-terminated back edge that armcc drops for a
// one-iteration C++ loop.
//
// C++ shape: publish the vptr, clear six counters, then clear the six device tables.
extern "C"
{
__asm void _ZN4gfl22ui13DeviceManagerC1Ev()
{
    ldr r2, [pc, #0xbc]
    mov r1, #0
    str r2, [r0]
    strb r1, [r0, #4]
    strb r1, [r0, #5]
    strb r1, [r0, #6]
    strb r1, [r0, #7]
    strb r1, [r0, #8]
    mov r2, r1
    strb r1, [r0, #9]
loop_crosskey
    add r3, r0, r2, lsl #2
    add r12, r2, #1
    and r2, r12, #0xff
    cmp r2, #3
    str r1, [r3, #0xc]
    bcc loop_crosskey
    mov r2, #0
loop_stick
    add r12, r2, #1
    add r3, r0, r2, lsl #2
    and r2, r12, #0xff
    cmp r2, #3
    str r1, [r3, #0x18]
    bcc loop_stick
    mov r2, #0
loop_button
    add r12, r2, #1
    add r3, r0, r2, lsl #2
    and r2, r12, #0xff
    cmp r2, #3
    str r1, [r3, #0x24]
    bcc loop_button
    mov r2, #0
loop_touch
    add r12, r2, #1
    add r3, r0, r2, lsl #2
    ands r2, r12, #0xff
    str r1, [r3, #0x30]
    beq loop_touch
    mov r2, #0
loop_accel
    add r12, r2, #1
    add r3, r0, r2, lsl #2
    ands r2, r12, #0xff
    str r1, [r3, #0x34]
    beq loop_accel
    mov r2, #0
loop_gyro
    add r12, r2, #1
    add r3, r0, r2, lsl #2
    ands r2, r12, #0xff
    str r1, [r3, #0x38]
    beq loop_gyro
    bx lr
    DCD 0x006489c0
}
}
