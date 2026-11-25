// C++: void vfunc_13()
// Clears +0x12ea, +0x12eb, the u16 at +0x12ec and +0x12ee/+0x12ef, then
// tail-calls vtable slot +0x38 (vfunc_14).
//
// Retail span 0x0047ed94 (48 bytes).

#include <NetAppLib/P2PTrade/P2PTradeSequenceBase.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBase14ResetHandshakeEv()
{
    ldr r3, [pc, #36]
    add r2, r0, #4096
    mov r1, #0
    strb r1, [r2, #746]
    strb r1, [r2, #747]
    strh r1, [r3, r0]
    strb r1, [r2, #750]
    strb r1, [r2, #751]
    ldr r1, [r0]
    ldr r1, [r1, #56]
    bx r1
    DCD 0x000012ec
}
}
