// Savedata::BoxPokemon slot +0x14: copies 0x36600 bytes of payload into
// this + 4.
//
// Retail span 0x0044ba24 (16 bytes; the word at 0x0044ba30 is the size).
extern "C"
{
__asm void _ZN8Savedata10BoxPokemon7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    ldr r2, [pc, #4]
    add r0, r0, #4
    b __aeabi_memcpy
    DCD 0x00036600
}
}
