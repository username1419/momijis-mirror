// Savedata::FieldMenu::vfunc_4 @ 0x0045b9b8 (retail span 0x0045b9b8..0x0045baac,
// 244 bytes): resets the field menu to its default configuration. It clears the
// payload, numbers the two rows of six entry ids 0..11, rebuilds the 32-bit
// selection mask from the default entry's bit, and clears the ride shortcut,
// the ride-new flags and the nickname buffer.
//
// Image symbol: _ZN8Savedata9FieldMenu7vfunc_4Ev
//
// Lane: asm. Retail keeps both six-iteration loops rolled (`cmp r0, #6` /
// `blt`, with the counter increment scheduled ahead of the entry store and the
// mask word reloaded between the two stores); armcc at -O3 -Otime unrolls the
// same two loops by two and the section comes out at 308 bytes against retail's
// 244, whether the counter is signed or unsigned and whether the mask bit is
// written `(1 << i) << 3` or `((1 << i) & 0xfff) << 3`.
extern "C"
{
__asm void _ZN8Savedata9FieldMenu7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT func_0045b2e8
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r1, #0x4c
    add r0, r0, #4
    bl __aeabi_memclr4
    ldr r0, [r4, #0x30]
    mov r5, #1
    bic r0, r0, #6
    orr r0, r0, #2
    str r0, [r4, #0x30]
    mov r0, #0
|L45b9e4|
    add r2, r4, r0
    mov r1, r0
    add r0, r0, #1
    cmp r0, #6
    strb r1, [r2, #0xc]
    lsl r1, r5, r1
    lsl r1, r1, #20
    ldr r2, [r4, #0x30]
    lsr r1, r1, #20
    orr r1, r2, r1, lsl #3
    str r1, [r4, #0x30]
    blt |L45b9e4|
    mov r0, #0
|L45ba18|
    add r2, r4, r0
    add r1, r0, #6
    strb r1, [r2, #0x12]
    lsl r1, r5, r1
    lsl r1, r1, #20
    ldr r2, [r4, #0x30]
    lsr r1, r1, #20
    add r0, r0, #1
    orr r1, r2, r1, lsl #3
    cmp r0, #6
    str r1, [r4, #0x30]
    blt |L45ba18|
    ldr r6, [pc, #88]
    mov r2, #0
    mov r1, r2
    mov r0, r4
    ldrb r3, [r6]
    bl func_0045b2e8
    ldrb r0, [r6]
    ldr r1, [r4, #0x30]
    lsl r0, r5, r0
    lsl r2, r1, #17
    tst r0, r2, lsr #20
    beq |L45ba88|
    lsl r0, r0, #20
    lsr r0, r0, #20
    eor r0, r1, r0, lsl #3
    str r0, [r4, #0x30]
|L45ba88|
    mvn r2, #0
    mov r1, #0xff
    str r2, [r4, #0x18]
    add r0, r4, #0x34
    strb r1, [r4, #0x1c]
    pop {r4, r5, r6, lr}
    mov r1, #26
    b __aeabi_memclr4
    DCD 0x005d4228
}
}
