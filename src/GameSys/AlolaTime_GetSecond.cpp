// GameSys::AlolaTime::GetSecond @ 0x004bf6dc (76-byte retail span,
// 0x004bf6dc..0x004bf728).
//
// vtable slot +0x10, the seconds half of the in-game clock: it forwards to
// gfl2::system::Date::GetSecond on the embedded date at +0x08. The 64-bit word at
// +0x10 (the date's own second/millisecond pair) is first compared against the
// "unset" sentinel at 0x005d4220 and, when equal, the leftover argument-zeroing
// block of a compiled-out assert runs; the result does not depend on it.
//
// Image symbol: _ZNK7GameSys9AlolaTime9GetSecondEv
//
// Lane: asm. The comparison arm ends in the four zeroed argument registers and
// the `mov r0, r0` barrier that source_style.md section 2 records for
// GFL_ASSERT calls armcc compiled out; no C++ statement emits that pair.
#include <GameSys/AlolaTime.h>

// C++ equivalent:
//   u8 GameSys::AlolaTime::GetSecond() const
//   {
//       return gfl2::system::Date::GetSecond((const gfl2::system::Date*)((const u8*)this + 0x8));
//   }
extern "C"
{
__asm void _ZNK7GameSys9AlolaTime9GetSecondEv()
{
    IMPORT func_00494a40
    ldr r1, [pc, #64]
    push {r4, lr}
    mov r4, r0
    ldr r0, [r1]
    ldrd r2, [r4, #16]
    ldr r1, [r1, #4]
    eor r0, r0, r2
    eor r1, r1, r3
    orrs r0, r0, r1
    bne L_004bf718
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004bf718
    add r0, r4, #8
    pop {r4, lr}
    b func_00494a40
    DCD 0x005d4220
}
}
