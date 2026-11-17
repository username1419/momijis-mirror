// Clears the 0x1a08-byte fashion payload.
//
// Retail span 0x00459338 (16 bytes).
extern "C"
{
__asm void _ZN8Savedata7Fashion7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    ldr r1, [pc, #4]
    add r0, r0, #4
    b __aeabi_memclr4
    DCD 0x00001a08
}
}
