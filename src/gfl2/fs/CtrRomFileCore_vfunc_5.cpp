// gfl2::fs::CtrRomFileCore slot 5: writes/reads through the ROM file
// handle with the extra sub-range arguments, returns gfl2::fs::Result
// by value.
//
// Retail span 0x00346600..0x0034669c (156 bytes).
extern "C"
{
__asm void _ZN4gfl22fs14CtrRomFileCore4ReadEPvS2_jj()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT _ZN2nn2fs6detail8FileBase7TryReadEPiPvj
    IMPORT _ZN4gfl22fs6ResultC1Ev
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r5, r1
    mov r9, r0
    ldr r4, [sp, #52]
    ldr r7, [sp, #48]
    mov r6, r2
    mov r8, r3
    add r0, sp, #8
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    cmp r0, #2
    ldrne r0, [sp, #8]
    orrne r0, r0, #1048576
    beq L_0034665c
L_00346648
    str r0, [sp, #8]
L_0034664c
    ldrd r0, [sp, #8]
    strd r0, [r9]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}
L_0034665c
    cmp r4, r7
    ldrhi r0, [sp, #8]
    orrhi r0, r0, #128
    bhi L_00346648
    mov r2, r8
    mov r3, r4
    add r0, r5, #24
    mov r1, sp
    bl _ZN2nn2fs6detail8FileBase7TryReadEPiPvj
    mov r1, pc
    lsrs r2, r0, #31
    blne _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    ldr r0, [sp]
    cmp r6, #0
    strne r0, [r6]
    b L_0034664c
}
}
