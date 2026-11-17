// Savedata::Footer::vfunc_4 @ 0x004579f4 (retail span 0x004579f4..0x00457a24,
// 48 bytes): clears the 0x150-byte footer payload and seeds its four leading
// words, which every save written after this call starts from.
//
// Image symbol: _ZN8Savedata6Footer7vfunc_4Ev
//
// Lane: asm. Retail zeroes the payload and then seeds the four header words
// with a single 16-byte aligned block store, `mov r2, r0`/`mov r3, r1` filling
// the upper half of the register block before `stm r4, {r0, r1, r2, r3}`. Every
// source shape tried (four u32 stores through the payload pointer, two reused
// `one`/`zero` temporaries, a 16-byte aggregate assignment) makes armcc emit a
// `str`/`strd`/`str` sequence instead, 40 or 44 bytes against retail's 48; the
// duplicated-register block store is not reachable from source.
extern "C"
{
__asm void _ZN8Savedata6Footer7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    push {r4, lr}
    mov r4, r0
    mov r1, #336
    add r0, r0, #8
    bl __aeabi_memclr4
    mov r0, #1
    mov r1, #0
    add r4, r4, #8
    mov r2, r0
    mov r3, r1
    stm r4, {r0, r1, r2, r3}
    pop {r4, pc}
}
}
