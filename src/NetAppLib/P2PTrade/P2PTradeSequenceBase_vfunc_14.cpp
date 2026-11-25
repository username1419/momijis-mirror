// C++: void vfunc_14()
// Clears the trade state flags at +0x12dc, +0x12dd, +0x12de (u32) and
// +0x12e2..+0x12e9, +0x12f8.
//
// Retail span 0x0047edc4 (64 bytes).

#include <NetAppLib/P2PTrade/P2PTradeSequenceBase.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBase14ClearStepFlagsEv()
{
    add r2, r0, #4096
    mov r1, #0
    add r0, r0, #4608
    strb r1, [r2, #733]
    strb r1, [r2, #732]
    str r1, [r0, #222]
    strb r1, [r2, #738]
    strb r1, [r2, #739]
    strb r1, [r2, #740]
    strb r1, [r2, #741]
    strb r1, [r2, #742]
    strb r1, [r2, #743]
    strb r1, [r2, #744]
    strb r1, [r2, #745]
    strb r1, [r2, #760]
    bx lr
}
}
