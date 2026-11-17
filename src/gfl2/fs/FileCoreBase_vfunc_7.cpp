// gfl2::fs::FileCoreBase slot 7 (Seek): default gfl2::fs::Result.
//
// C++ equivalent:
//   gfl2::fs::Result gfl2::fs::FileCoreBase::vfunc_7() { return gfl2::fs::Result(); }
//
// Retail span 0x0034477c..0x003447a0 (36 bytes).
extern "C"
{
__asm void _ZN4gfl22fs12FileCoreBase7vfunc_7Ev()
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
