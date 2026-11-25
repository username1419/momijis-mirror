// Copies 0x58 payload bytes in from the caller.
//
// Retail span 0x00459810 (12 bytes).
extern "C"
{
__asm void _ZN8Savedata8GameTime11DeserializeEPv()
{
    IMPORT __aeabi_memcpy
    mov r2, #88
    add r0, r0, #8
    b __aeabi_memcpy
}
}
