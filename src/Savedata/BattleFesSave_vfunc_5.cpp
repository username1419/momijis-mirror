// Savedata::BattleFesSave::vfunc_5 @ 0x0044fe08 (retail span
// 0x0044fe08..0x0044fe24, 28 bytes): installs a Battle Fes payload by copying
// 0x39c bytes from the caller over the block at +0x4.
//
// Image symbol: _ZN8Savedata13BattleFesSave7vfunc_5Ev
//
// Lane: asm. The csv has no row for the function that follows at 0x0044fe14 (a
// thunk that sets bit 0 of the word at +0x360), so that body is inside this
// retail span and the C++ section can never fill it.
extern "C"
{
__asm void _ZN8Savedata13BattleFesSave7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    mov r2, #924
    add r0, r0, #4
    b __aeabi_memcpy
    ldr r1, [r0, #864]
    orr r1, r1, #1
    str r1, [r0, #864]
    bx lr
}
}
