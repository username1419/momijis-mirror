// Savedata::FishingSpot slot +0x10 (vfunc_4): clears the 0x100-byte payload and the two leading words
//
// Retail span 0x0044df48 (36 bytes).
extern "C"
{
__asm void _ZN8Savedata11FishingSpot7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    push {r4, lr}
    mov r4, r0
    mov r1, #256
    add r0, r0, #4
    bl __aeabi_memclr4
    mov r1, #0
    str r1, [r4, #4]
    str r1, [r4, #8]
    pop {r4, pc}
}
}
