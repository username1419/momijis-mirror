// NetAppLib::System::FontResourceManager vtable slot +0x4 (vfunc_1).
// Retail span 0x0047b30c (128 bytes, ending with the vtable literal pool word).

extern "C"
{
__asm void _ZN9NetAppLib6System19FontResourceManager7vfunc_1Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #100]
    ldr r8, [pc, #100]
    mov r7, r4
    str r0, [r6]
    b |L0047b348|
|L0047b32c|
    nop
    bcc |L0047b348|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0047b348|
    add r0, r4, r4, lsl #1
    add r5, r8, r0, lsl #3
    ldr r0, [r5, #16]
    blx r0
    ldr r0, [r5, #20]
    blx r0
    add r0, r6, r4, lsl #1
    add r4, r4, #1
    strb r7, [r0, #8]
    cmp r4, #2
    strb r7, [r0, #9]
    bcc |L0047b32c|
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b _ZdlPv
    DCD 0x0064e170
    DCD 0x005e784c
}
}
