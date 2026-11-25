// gfl2::ui::CTR_Accelerometer vtable slot 0x4c: copies the 0xc-word state
// block at pDevice + 0x18 to the caller.
//
// Retail span 0x00494c9c..0x00494cd4 (56 bytes).
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer12GetTransformEPf()
{
    ldr r0, [r0, #4]
    mov r0, r0
    push {r4, r5, r6, r7, r8}
    add r2, r0, #0x18
    ldm r2, {r2, r3, r4, r5, r6, r7, r8, ip}
    stm r1, {r2, r3, r4, r5, r6, r7, r8, ip}
    add r2, r0, #0x38
    ldr r0, [r0, #0x44]
    ldm r2, {r2, r3, ip}
    str r0, [r1, #0x2c]
    add r1, r1, #0x20
    stm r1, {r2, r3, ip}
    pop {r4, r5, r6, r7, r8}
    bx lr
}
}
