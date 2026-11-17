// gfl2::fs::CtrRomFileCore::vfunc_7 (Seek) @ 0x0034669c (140-byte retail span,
// 0x0034669c..0x00346728, one literal-pool word).
//
// Seeks the CTR ROM file handle behind +0x4, records a failure bit when the
// handle reports status 2, then seeks through nn::fs's FileBase with the
// position base taken from a byte table and throws through err:f on failure.
//
// Image symbol: _ZN4gfl22fs14CtrRomFileCore7vfunc_7Ev
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the
// offset from r2 and the position base from r3, and the error path passes its
// own return address in r1 (`mov r1, pc`), a call-site argument C++ cannot
// spell.
//
// C++ shape: seek the wrapper handle, then nn::fs::detail::FileBase::TrySeek on
// +0x18 with the base byte from the table at 0x005fc172.

extern "C"
{
__asm void _ZN4gfl22fs14CtrRomFileCore7vfunc_7Ev()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT _ZN2nn2fs6detail8FileBase7TrySeekExNS0_9PositionBaseE
    IMPORT _ZN4gfl22fs6ResultC1Ev
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #20
    mov r7, r0
    mov r4, r1
    mov r5, r2
    mov r6, r3
    add r0, sp, #8
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    cmp r0, #2
    beq L_003466f0
    ldr r0, [sp, #8]
    orr r0, r0, #1048576
    str r0, [sp, #8]
L_003466e0
    ldrd r0, [sp, #8]
    strd r0, [r7]
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}
L_003466f0
    ldr r0, [pc, #44]
    mov r3, #0
    mov r2, r5
    ldrb r0, [r0, r6]
    str r0, [sp]
    add r0, r4, #24
    bl _ZN2nn2fs6detail8FileBase7TrySeekExNS0_9PositionBaseE
    mov r1, pc
    lsrs r2, r0, #31
    blne _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    nop
    nop
    b L_003466e0
    DCD 0x005fc172
}
}
