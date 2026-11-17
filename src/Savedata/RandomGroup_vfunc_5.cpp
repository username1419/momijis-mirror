// Savedata::RandomGroup slot +0x14 (vfunc_5): copies 20 bytes of payload in
//
// Retail span 0x0044e0a4 (44 bytes).
extern "C"
{
__asm void _ZN8Savedata11RandomGroup7vfunc_5Ev()
{
    ldr r2, [r1]
    str r2, [r0, #4]
    ldr r2, [r1, #4]
    str r2, [r0, #8]
    ldr r2, [r1, #8]
    str r2, [r0, #12]
    ldr r2, [r1, #12]
    str r2, [r0, #16]
    ldr r1, [r1, #16]
    str r1, [r0, #20]
    bx lr
}
}
