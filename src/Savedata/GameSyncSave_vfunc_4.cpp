// Savedata::GameSyncSave::vfunc_4 @ 0x0044e550 (68-byte retail span,
// 0x0044e550..0x0044e594).
//
// Save interface slot +0x10: clears the 0x200-byte Game Sync payload, zeroes the
// two words after it, ORs the flags bits 0x0c at +0x2a8 and fills the pair at
// +0x210 with -1.
//
// Image symbol: _ZN8Savedata12GameSyncSave7vfunc_4Ev
//
// Lane: asm. The C++ form reproduces the stores but not the schedule: retail
// keeps the zero in r1 (the payload clear leaves r1 free) and bases the flags
// halfword on this+0x100, while armcc picks r2 and this+0x200, and it folds the
// two -1 stores into one `stm` where C++ emits two `str` (60 bytes against 64).
//
// C++ equivalent:
//   void GameSyncSave::vfunc_4()
//   {
//       memset(m_payload04, 0, kPayloadSize);
//       m_dwUnk204 = 0;
//       m_dwUnk208 = 0;
//       m_nUnk2a8 |= 0x0c;
//       m_dwUnk210 = -1;
//       m_dwUnk214 = -1;
//   }
extern "C"
{
__asm void _ZN8Savedata12GameSyncSave7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    push {r4, lr}
    mov r4, r0
    mov r1, #512
    add r0, r0, #4
    bl __aeabi_memclr4
    mov r1, #0
    add r0, r4, #256
    str r1, [r4, #516]
    str r1, [r4, #520]
    ldrh r1, [r0, #168]
    mvn r2, #0
    add r4, r4, #528
    orr r1, r1, #12
    mov r3, r2
    strh r1, [r0, #168]
    stm r4, {r2, r3}
    pop {r4, pc}
}
}
