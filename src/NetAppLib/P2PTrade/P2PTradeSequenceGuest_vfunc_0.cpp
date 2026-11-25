// NetAppLib::P2PTrade::P2PTradeSequenceGuest::OnRecvData @ 0x0048057c (retail
// span 0x0048057c..0x004806d8, 348 bytes).
//
// Packet handler of the joining side: switches on the trade packet id, records
// the peer data and sets the guest flag that says the packet arrived. Ids the
// guest does not expect fall through to the assertion path.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest10OnRecvDataEPvj
//
// Lane: asm. Retail reads the data pointer (r1) and the packet id (r2) while
// the image pins the slot with no parameters, and the switch is a 16-entry jump
// table in the literal pool whose duplicate entries point back into the body of
// an earlier arm, a table armcc only emits for its own case layout. Repinning
// the arity would still leave the table (notes/asm_to_cpp.md).

#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest10OnRecvDataEPvj()
{
    IMPORT _ZN3pml8pokepara12PokemonParam7vfunc_0EPv
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT func_003e2208
    IMPORT func_0047ed44
    push {r4, r5, r6, lr}
    cmp r2, #15
    mov r4, r0
    mov r5, r1
    ldrcc pc, [pc, r2, lsl #2]
    pop {r4, r5, r6, pc}
    DCD 0x004805d0
    DCD 0x00480624
    DCD 0x00480590
    DCD 0x00480634
    DCD 0x00480650
    DCD 0x00480590
    DCD 0x00480660
    DCD 0x00480670
    DCD 0x00480680
    DCD 0x00480690
    DCD 0x004806a0
    DCD 0x00480590
    DCD 0x004806b0
    DCD 0x00480590
    DCD 0x004806c0
    nop
    bl func_0047ed44
    cmp r0, #2
    nop
    bhi |L00480610|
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
|L00480610|
    mov r2, #0
    pop {r4, r5, r6, lr}
    mov r1, r2
    mov r0, r2
    b _ZN4gfl25debug13GFLassertStopEPKcjS2_
    add r1, r0, #4096
    mov r0, #1
    strb r0, [r1, #761]
    pop {r4, r5, r6, pc}
    ldr r0, [r1]
    ldr r3, [pc, #148]
    add r2, r4, #4608
    mov r1, #1
    str r0, [r2, #222]
    strb r1, [r3, r4]
    pop {r4, r5, r6, pc}
    add r1, r0, #4096
    mov r0, #1
    strb r0, [r1, #739]
    pop {r4, r5, r6, pc}
    add r1, r0, #4096
    mov r0, #1
    strb r0, [r1, #764]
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
    strb r0, [r1, #767]
    pop {r4, r5, r6, pc}
    add r1, r0, #4096
    mov r0, #1
    strb r0, [r1, #769]
    pop {r4, r5, r6, pc}
    DCD 0x000012dc
    DCD 0x000012fa
}
}
