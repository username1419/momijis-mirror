// Copies 0x6408 payload bytes in from the caller.
//
// Retail span 0x004569c8 (16 bytes).
extern "C"
{
__asm void _ZN8Savedata21JoinFestaPersonalSave7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    ldr r2, [pc, #4]
    add r0, r0, #8
    b __aeabi_memcpy
    DCD 0x00006408
}
}
