// gfl2::fs::CtrRomFileCore::vfunc_3 (Close) @ 0x00346728 (120-byte retail span,
// 0x00346728..0x003467a0).
//
// Closes the CTR ROM file handle behind +0x4, ORs 0x100000 into the returned
// Result when the close reports status 2, then releases the handle at +0x18,
// panicking on an odd handle value, and returns the Result in r0/r1.
//
// Image symbol: _ZN4gfl22fs14CtrRomFileCore7vfunc_3Ev
//
// Lane: asm. gfl2::fs::Result has no constructor to call (Result.h explains why),
// so a C++ body cannot reproduce the ResultC1Ev call, and the handle-release
// path keeps retail's `bics`/`tst` assert shape.
//
// C++ shape: close the handle behind +0x4, OR 0x100000 into the Result on
// status 2, otherwise free the odd-bit-cleared handle at +0x18.

extern "C"
{
__asm void _ZN4gfl22fs14CtrRomFileCore7vfunc_3Ev()
{
    IMPORT nndbgPanic
    IMPORT func_0016a9d4
    IMPORT _ZN4gfl22fs6ResultC1Ev
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r0
    mov r4, r1
    mov r0, sp
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    cmp r0, #2
    beq L_00346774
    ldr r0, [sp]
    orr r0, r0, #1048576
    str r0, [sp]
L_00346764
    ldrd r0, [sp]
    strd r0, [r5]
    add sp, sp, #12
    pop {r4, r5, pc}
L_00346774
    ldr r0, [r4, #24]
    bics r1, r0, #1
    beq L_00346764
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r4, #24]
    bic r0, r0, #1
    bl func_0016a9d4
    mov r0, #0
    str r0, [r4, #24]
    b L_00346764
}
}
