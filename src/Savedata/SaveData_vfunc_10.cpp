// Savedata::SaveData::ClearDirtyFlag @ 0x00458ac0 (24-byte retail span,
// 0x00458ac0..0x00458ad8).
//
// Save interface slot +0x28: clears the container's dirty flag byte at +0x68478,
// the counterpart of vfunc_9.
//
// Image symbol: _ZN8Savedata8SaveData14ClearDirtyFlagEv
//
// Lane: asm. Retail reaches the flag through a two-step +0x68000/+0x11c address
// build separated by a `mov r0, r0` marker, which no source form emits; the C++
// form gives armcc one offset and no marker.
//
// C++ equivalent:
//   void SaveData::ClearDirtyFlag()
//   {
//       m_bUnk68478 = 0;
//   }
extern "C"
{
__asm void _ZN8Savedata8SaveData14ClearDirtyFlagEv()
{
    add r0, r0, #0x68000
    mov r1, #0
    add r0, r0, #0x11c
    mov r0, r0
    strb r1, [r0, #0x35c]
    bx lr
}
}
