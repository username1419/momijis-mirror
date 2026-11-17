// Copies 0x150 payload bytes in from the caller.
//
// Retail span 0x00457a2c (12 bytes).
extern "C"
{
__asm void _ZN8Savedata6Footer7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    mov r2, #336
    add r0, r0, #8
    b __aeabi_memcpy
}
}
