// GameSys::AlolaTime::GetMilliSecond @ 0x004bf5f8 (retail span
// 0x004bf5f8..0x004bf644, 76 bytes, plus the 4-byte literal pool at
// 0x004bf640).
//
// Returns the millisecond field of the embedded gfl2::system::Date at +0x08
// (vtable slot 0x14). The 64-bit compare against the "unset" sentinel at
// 0x005d4220 only gates armcc's zeroing block, which is dead on both arms: the
// date is read either way, so the accessor has no observable branch.
//
// Image symbol: _ZNK7GameSys9AlolaTime14GetMilliSecondEv
//
// Lane: asm. The compare's two arms meet at a `mov r0, r0` interworking barrier
// that no source statement emits, and the tail branch is reached with r0 =
// this + 8 after the frame pop.
//
// C++ equivalent:
//   u16 GameSys::AlolaTime::GetMilliSecond() const
//   {
//       return gfl2::system::Date::GetMilliSecond(m_date);   // +0x08, func_004946b8
//   }

#include <GameSys/AlolaTime.h>

extern "C"
{
__asm void _ZNK7GameSys9AlolaTime14GetMilliSecondEv()
{
    IMPORT func_004946b8
    ldr r1, [pc, #64]
    push {r4, lr}
    mov r4, r0
    ldr r0, [r1]
    ldrd r2, [r4, #16]
    ldr r1, [r1, #4]
    eor r0, r0, r2
    eor r1, r1, r3
    orrs r0, r0, r1
    bne L_004bf634
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004bf634
    add r0, r4, #8
    pop {r4, lr}
    b func_004946b8
    DCD 0x005d4220
}
}
