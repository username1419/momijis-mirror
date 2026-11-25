// gfl2::fs::CtrRomFileCore::vfunc_4 @ 0x004b2bf4 (120-byte retail span,
// 0x004b2bf4..0x004b2c6c).
// Read: asks the core's open file (+0x4) through its tag slot whether it is the
// content-ROM file (tag 2); a mismatch returns a Result carrying 0x00100000, an
// open file is read through 0x004912a0, the transferred size is published to the
// caller's word and a negative status is reported through
// nn::err::CTR::ThrowFatalErrAll.
//
// Image symbol: _ZN4gfl22fs14CtrRomFileCore7GetSizeEPv
//
// Lane: asm. The pin has no parameter, but retail reads r2 as the size-out
// pointer (`str r0, [r5]`); the C++ signature that matches the body is
// `Result vfunc_4(u32*)`, which mangles `...vfunc_4EPj` and no longer binds the
// scatter record. The throw also passes its own return address with
// `mov r1, pc`.
extern "C"
{
// C++ shape: check the tag slot, read into the caller's buffer, store the size
// through the effective address retail keeps in r2.
__asm void _ZN4gfl22fs14CtrRomFileCore7GetSizeEPv()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT _ZN4gfl22fs6ResultC1Ev
    IMPORT func_004912a0
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r6, r0
    mov r4, r1
    mov r5, r2
    add r0, sp, #8
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    cmp r0, #2
    beq L_004b2c44
    ldr r0, [sp, #8]
    orr r0, r0, #1048576
    str r0, [sp, #8]
L_004b2c34
    ldr r1, [sp, #12]
    strd r0, [r6]
    add sp, sp, #16
    pop {r4, r5, r6, pc}
L_004b2c44
    add r0, r4, #24
    mov r1, sp
    bl func_004912a0
    mov r1, pc
    lsrs r2, r0, #31
    blne _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    ldr r0, [sp]
    str r0, [r5]
    ldr r0, [sp, #8]
    b L_004b2c34
}
}
