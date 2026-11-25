// gfl2::fs::ExtSaveFile::vfunc_12 @ 0x0034340c (64-byte retail span,
// 0x0034340c..0x0034344c).
// The extended-save counterpart of a flush: when the file's open tag (+0x24) is
// set, the tagged handle at +0xc (low bit masked off) is forwarded to
// 0x0016a994 with the caller's argument, and the sign of the status becomes the
// answer (1 on failure, 0 on success). A closed file answers 0 without calling.
//
// Image symbol: _ZN4gfl22fs11ExtSaveFile11SetPriorityEi
//
// Lane: asm. The pin has no parameter, but retail forwards r1 to
// 0x0016a994 (`mov r5, r1` at +0x10); the C++ signature that matches the body is
// `u32 vfunc_12(u32)`, which mangles `...vfunc_12Ej` and no longer binds the
// scatter record. The status answer is also the arithmetic `(status >> 31) + 1`
// retail emits rather than a branch.
extern "C"
{
// C++ shape: if the open tag is clear answer 0, else forward the handle to
// 0x0016a994 and return the sign bit plus one.
__asm void _ZN4gfl22fs11ExtSaveFile11SetPriorityEi()
{
    IMPORT func_0016a994
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_00343448
    ldr r0, [r4, #12]
    mov r1, r5
    bic r0, r0, #1
    bl func_0016a994
    asr r0, r0, #31
    add r0, r0, #1
L_00343448
    pop {r4, r5, r6, pc}
}
}
