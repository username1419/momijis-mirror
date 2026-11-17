// Savedata::BattleFesSave::vfunc_4 @ 0x0044fc98 (240-byte retail span,
// 0x0044fc98..0x0044fd88).
//
// Save interface slot +0x10: clears the 0x39c-byte payload, rebuilds the two
// 16-byte per-player battle-fest parties from the source object's virtual size
// call, copies them into the payload and resets the payload's flag word at +0x360
// before the two copy passes.
//
// Image symbol: _ZN8Savedata13BattleFesSave7vfunc_4Ev
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the
// source object from r1, so a C++ definition cannot keep the mangled name; the
// body also tail-branches into 0x0044f644 with the frame already unwound.
//
// C++ equivalent:
//   void BattleFesSave::vfunc_4(BattleFesSave* pSrc)
//   {
//       memset(m_payload04, 0, kPayloadSize);
//       u32 size = pSrc->vfunc_3();
//       void* pBlock = func_004d1b9c(16, size, 1);
//       if (pBlock != NULL) func_00326044(pBlock, pSrc->vfunc_3(), NULL, NULL, NULL);
//       func_004ae79c(pBlock, m_payload04);
//       m_dwUnk360 &= ~0x20000;
//       if (pBlock != NULL) pBlock->vfunc_2();
//       m_dwUnk360 = (m_dwUnk360 & 0x000fffff) | 0x0f900000;
//       for (s32 i = 0; i < 2; i++) func_0044f408(this, i, pSrc);
//       return func_0044f644(this, pSrc);
//   }
extern "C"
{
__asm void _ZN8Savedata13BattleFesSave7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT func_004d1b9c
    IMPORT func_00326044
    IMPORT func_004ae79c
    IMPORT func_0044f408
    IMPORT func_0044f644
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    mov r6, r1
    sub sp, sp, #12
    mov r1, #924
    add r0, r0, #4
    bl __aeabi_memclr4
    ldr r0, [r6]
    mov r4, r6
    ldr r1, [r0, #52]
    mov r0, r6
    blx r1
    mov r1, r0
    mov r2, #1
    mov r0, #16
    bl func_004d1b9c
    movs r7, r0
    moveq r4, #0
    beq L_0044fd14
    ldr r0, [r4]
    ldr r1, [r0, #52]
    mov r0, r4
    blx r1
    mov r1, #0
    mov r2, r1
    mov r3, r1
    stm sp, {r1, r2}
    mov r1, r0
    mov r0, r7
    bl func_00326044
    mov r4, r0
L_0044fd14
    add r1, r5, #4
    mov r0, r4
    bl func_004ae79c
    ldr r0, [r5, #864]
    cmp r4, #0
    bic r1, r0, #0x20000
    str r1, [r5, #864]
    beq L_0044fd44
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, r4
    blx r1
L_0044fd44
    ldr r0, [r5, #864]
    mov r4, #0
    bic r0, r0, #-268435456
    bic r0, r0, #0x6c0000
    orr r0, r0, #0xf900000
    str r0, [r5, #864]
L_0044fd5c
    mov r2, r6
    mov r1, r4
    mov r0, r5
    bl func_0044f408
    add r4, r4, #1
    cmp r4, #2
    bcc L_0044fd5c
    add sp, sp, #12
    mov r0, r5
    pop {r4, r5, r6, r7, lr}
    b func_0044f644
}
}
