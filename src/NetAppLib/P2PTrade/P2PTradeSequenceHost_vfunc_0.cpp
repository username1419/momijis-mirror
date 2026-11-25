// NetAppLib::P2PTrade::P2PTradeSequenceHost::OnRecvData @ 0x0047f17c (retail
// span 0x0047f17c..0x0047f2d4, 344 bytes).
//
// Packet handler of the hosting side: switches on the trade packet id, records
// the peer data and sets the host flag for that packet. Ids the host does not
// expect fall through to the assertion path.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost10OnRecvDataEPvj
//
// Lane: asm. Same shape as the guest's handler: retail reads the data pointer
// (r1) and packet id (r2) although the pin is arity-less, and the switch is a
// 15-entry literal-pool jump table whose duplicate entries point into an
// earlier arm, so repinning the arity alone would not reproduce the span
// (notes/asm_to_cpp.md).

#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost10OnRecvDataEPvj()
{
    IMPORT _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT func_003e2208
    IMPORT func_0047ed44
    push {r4, r5, r6, lr}
    cmp r2, #14
    mov r4, r0
    mov r5, r1
    ldrcc pc, [pc, r2, lsl #2]
|L0047f190|
    pop {r4, r5, r6, pc}
    DCD 0x0047f1cc
    DCD 0x0047f190
    DCD 0x0047f220
    DCD 0x0047f190
    DCD 0x0047f238
    DCD 0x0047f248
    DCD 0x0047f190
    DCD 0x0047f26c
    DCD 0x0047f27c
    DCD 0x0047f28c
    DCD 0x0047f29c
    DCD 0x0047f2ac
    DCD 0x0047f190
    DCD 0x0047f2bc
    nop
    bl func_0047ed44
    cmp r0, #2
    nop
    bhi |L0047f20c|
    add r0, r4, #4096
    mov r1, r5
    add r0, r0, #716
    mov r5, r0
    bl _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
    ldr r1, [pc, #208]
    mov r0, #1
    strb r0, [r1, r4]
    mov r0, r5
    pop {r4, r5, r6, lr}
    b func_003e2208
|L0047f20c|
    mov r2, #0
    pop {r4, r5, r6, lr}
    mov r1, r2
    mov r0, r2
    b _ZN4gfl25debug13GFLassertStopEPKcjS2_
    ldr r0, [r1]
    add r1, r4, #4096
    mov r2, #1
    strb r2, [r1, #762]
    strb r0, [r1, #761]
    pop {r4, r5, r6, pc}
    add r1, r0, #4096
    mov r0, #1
    strb r0, [r1, #739]
    pop {r4, r5, r6, pc}
    nop
    bl func_0047ed44
    cmp r0, #0
    nop
    beq |L0047f190|
    ldr r1, [pc, #108]
    mov r0, #1
    strb r0, [r1, r4]
    pop {r4, r5, r6, pc}
    add r1, r0, #4096
    mov r0, #1
    strb r0, [r1, #741]
    pop {r4, r5, r6, pc}
    add r1, r0, #4096
    mov r0, #1
    strb r0, [r1, #742]
    pop {r4, r5, r6, pc}
    add r1, r0, #4096
    mov r0, #1
    strb r0, [r1, #744]
    pop {r4, r5, r6, pc}
    add r1, r0, #4096
    mov r0, #1
    strb r0, [r1, #745]
    pop {r4, r5, r6, pc}
    add r1, r0, #4096
    mov r0, #1
    strb r0, [r1, #766]
    pop {r4, r5, r6, pc}
    add r1, r0, #4096
    mov r0, #1
    strb r0, [r1, #768]
    pop {r4, r5, r6, pc}
    DCD 0x000012dc
    DCD 0x000012fb
}
}
