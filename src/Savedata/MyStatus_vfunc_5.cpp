// Copies 0xc0 payload bytes in from the caller.
//
// Retail span 0x00459c6c (12 bytes).
extern "C"
{
__asm void _ZN8Savedata8MyStatus7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    mov r2, #192
    add r0, r0, #8
    b __aeabi_memcpy
}
}
