// gfl2::fs::FileCoreBase::vfunc_3 (Close) @ 0x003447a0 (36-byte retail span,
// 0x003447a0..0x003447c4).
//
// Default close step: builds a zeroed gfl2::fs::Result on the stack, copies it
// into the hidden return slot and returns it.
//
// Image symbol: _ZN4gfl22fs12FileCoreBase7vfunc_3Ev
//
// Lane: asm. gfl2::fs::Result deliberately declares no constructor (Result.h
// explains why), so a C++ `return Result();` zero-fills in place and drops the
// ResultC1Ev call retail makes.
//
// C++ shape: Result FileCoreBase::vfunc_3() { return Result(); }

extern "C"
{
__asm void _ZN4gfl22fs12FileCoreBase7vfunc_3Ev()
{
    IMPORT _ZN4gfl22fs6ResultC1Ev
    push {r4, lr}
    sub sp, sp, #8
    mov r4, r0
    mov r0, sp
    bl _ZN4gfl22fs6ResultC1Ev
    ldrd r0, [sp]
    strd r0, [r4]
    add sp, sp, #8
    pop {r4, pc}
}
}
