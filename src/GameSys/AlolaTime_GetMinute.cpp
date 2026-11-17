// GameSys::AlolaTime::GetMinute @ 0x004bf690 (retail span 0x004bf690..0x004bf6dc,
// 76 bytes; the last 4 are the sentinel literal).
// The minute of the in-game clock (vtable slot 0x04). It first compares the date
// word at +0x10 against the "clock not set" sentinel at 0x005d4220 and asserts when
// they match, then tail-calls gfl2::system::Date::GetMinute on the date embedded at
// +0x08 and returns its result.
//
// Image symbol: _ZNK7GameSys9AlolaTime9GetMinuteEv
//
// Lane: assembly. The sentinel comparison ends in armcc's four-zero-argument assert
// stub (`mov r3,#0` / `mov r2,r3` / `mov r1,r3` / `mov r0,r3`) plus the `mov r0,r0`
// interworking barrier before the shared tail call; the registers it sets are dead in
// both paths, but the instruction sequence is not something a source-level assert
// reproduces (notes/asm_to_cpp.md, "mov r0, r0 / fall-through bodies").

#include <GameSys/AlolaTime.h>

extern "C"
{
__asm void _ZNK7GameSys9AlolaTime9GetMinuteEv()
{
    IMPORT func_004949d0
    ldr r1, [pc, #64]
    push {r4, lr}
    mov r4, r0
    ldr r0, [r1]
    ldrd r2, [r4, #16]
    ldr r1, [r1, #4]
    eor r0, r0, r2
    eor r1, r1, r3
    orrs r0, r0, r1
    bne L_004bf6cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004bf6cc
    add r0, r4, #8
    pop {r4, lr}
    b func_004949d0
    DCD 0x005d4220
}
}
