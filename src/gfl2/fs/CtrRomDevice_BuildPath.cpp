// gfl2::fs::CtrRomDevice slot 4: submits a read of the open ROM file
// through FUN_00349f90 with the extent fields at +0x8..+0x14 and
// returns the merged gfl2::fs::Result by value.
//
// C++ equivalent:
//   gfl2::fs::Result gfl2::fs::CtrRomDevice::BuildPath(
//       const ReadReq &req, u32 a, u32 b, u32 c, u32 d)
//   {
//     gfl2::fs::Result r;
//     r |= FUN_00349f90(...);
//     return r;
//   }
//
// Retail span 0x004b29cc..0x004b2a64 (152 bytes).
extern "C"
{
__asm void _ZN4gfl22fs12CtrRomDevice9BuildPathEPvS2_jS2_()
{
    IMPORT func_00349f90
    IMPORT _ZN4gfl22fs6ResultC1Ev
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r1
    mov r7, r2
    vpush {d8}
    sub sp, sp, #40
    mov r8, r3
    ldr r6, [sp, #72]
    vldr s16, [sp, #76]
    add r0, sp, #24
    bl _ZN4gfl22fs6ResultC1Ev
    vldr s0, [r4, #16]
    vldr s2, [r4, #20]
    vldr s1, [r4, #8]
    vstr s0, [sp, #12]
    vstr s16, [sp, #16]
    add r1, sp, #4
    mov r3, r6
    vstmia r1, {s1-s2}
    mov r2, r8
    ldr r0, [r4, #12]
    mov r1, r7
    str r0, [sp]
    add r0, sp, #32
    bl func_00349f90
    ldr r0, [sp, #32]
    ldr r1, [sp, #24]
    orr r1, r1, r0
    str r1, [sp, #24]
    ldr r0, [sp, #36]
    ldr r1, [sp, #28]
    orr r0, r0, r1
    str r0, [sp, #28]
    ldrd r0, [sp, #24]
    strd r0, [r5]
    add sp, sp, #40
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}
}
}
