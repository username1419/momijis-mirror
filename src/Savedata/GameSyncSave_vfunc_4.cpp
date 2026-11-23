// Savedata::GameSyncSave::vfunc_4 @ 0x0044e550 (68-byte retail span,
// 0x0044e550..0x0044e594).
//
// Save interface slot +0x10: clears the 0x200-byte Game Sync payload, zeroes the
// two words after it, ORs the block flag bits 0x0c into the halfword at +0x1a8
// (inside the payload record) and fills the 8 bytes at +0x210 with -1.
//
// Image symbol: _ZN8Savedata12GameSyncSave7vfunc_4Ev
//
// Lane: asm. Retail's schedule is out of reach in C++: it keeps the zero in r1
// (the payload clear leaves r1 free), bases the flag halfword on this+0x100, and
// stores the -1 pair as `add r4,r4,#0x210; stm r4,{r2,r3}`. Every spelling of the
// 8-byte store either forms the pair in r0/r1, which pushes the zero and the base
// into r2/r3, or lowers to two `str` off one register (60/64 bytes); the
// two-element store loop reproduces retail's prefix exactly and still emits two
// `str`. See "What blocks the rest" in notes/asm_to_cpp.md. The semantic lane is
// closed here too: the stub is an offset label inside a host AREA, which
// build_tools/replace_stub.py --semantic refuses.
//
// C++ equivalent:
//   void GameSyncSave::vfunc_4()
//   {
//       memset(m_payload04, 0, kPayloadSize);
//       m_unk204 = 0;
//       m_unk208 = 0;
//       m_payload.m_nFlags1a8 |= kBlockFlags;
//       m_unk210 = -1;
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
