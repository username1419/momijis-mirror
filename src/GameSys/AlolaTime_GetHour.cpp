// GameSys::AlolaTime::GetHour @ 0x004bf644 (retail span 0x004bf644..0x004bf690, 76 bytes,
// ends in the sentinel literal 0x005d4220).
// Const getter that tail-branches to gfl2::system::Date::GetHour on the embedded date at
// +0x08. The 64-bit compare against the unset sentinel only guards a zeroing block whose
// result no later instruction reads.
//
// Image symbol: _ZNK7GameSys9AlolaTime7GetHourEv
//
// Embedded asm: the compare is followed by a four-register clear and a `mov r0, r0` barrier
// that leave nothing behind, and the tail branch needs the sentinel in the literal pool.

#include <GameSys/AlolaTime.h>

extern "C"
{
// C++ shape: return this->m_date.GetHour();  // m_date at +0x08
__asm void _ZNK7GameSys9AlolaTime7GetHourEv()
{
    IMPORT func_00494818
    ldr r1, [pc, #64]
    push {r4, lr}
    mov r4, r0
    ldr r0, [r1]
    ldrd r2, [r4, #16]
    ldr r1, [r1, #4]
    eor r0, r0, r2
    eor r1, r1, r3
    orrs r0, r0, r1
    bne L_004bf680
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004bf680
    add r0, r4, #8
    pop {r4, lr}
    b func_00494818
    DCD 0x005d4220
}
}
