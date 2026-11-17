// Savedata::ZukanData slot +0x14: copy the 0xf78-byte payload in.
//
// Retail span 0x0045cea4 (16 bytes: 12 of code + the 0xf78 literal).
extern "C"
{
__asm void _ZN8Savedata9ZukanData7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    ldr r2, [pc, #4]
    add r0, r0, #4
    b __aeabi_memcpy
    DCD 0x00000f78
}
}
