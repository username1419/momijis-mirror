// NetAppLib::P2PTrade::P2PTradeRequestClient::~P2PTradeRequestClient @ 0x00480334
// (140-byte retail span, 0x00480334..0x004803c0, ending with the vptr literal
// pool word 0x0064e4b4).
// The deleting destructor of the P2P trade request client: it publishes the vptr,
// releases the request object held at +0x2190 through three teardown calls and
// that object's own virtual slot +0x08, destroys the PokemonParam at +0x2180 and
// the embedded members at +0x1048 / +0x14, clears the two handler objects at
// +0x1040 / +0x0c, and finally frees the client itself.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeRequestClientD0Ev
//
// Lane: asm. The vptr store is the fixed literal 0x0064e4b4 rather than
// `_ZTV<P2PTradeRequestClient> + 8`, which has no scatter region; three of the
// teardown calls tail into armcc-generated adjustor blocks at 0x47eafc / 0x47eb04
// (`add r0, r0, #0x194` then `add r0, r0, #8` before the branch to 0x41a430), kept
// here as the encoded branch words retail carries; and each call is followed by a
// `sub r0, r0, #...` that recovers `this` from the callee's return value.
//
// C++ equivalent:
//   ~P2PTradeRequestClient()                         // D0: body then operator delete
//   {
//       // release +0x2190, destroy the PokemonParam at +0x2180 and the members
//       // at +0x1048 / +0x14, clear +0x1040 / +0x0c, all in retail's order
//   }
#include <NetAppLib/P2PTrade/P2PTradeRequestClient.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeRequestClientD0Ev()
{
    IMPORT _ZN3pml8pokepara12PokemonParamD1Ev
    IMPORT _ZdlPv
    IMPORT func_0047eba0
    push {r4, r5, r6, lr}
    add r5, r0, #8192
    ldr r1, [pc, #120]
    mov r4, r0
    str r1, [r0]
    ldr r0, [r5, #400]
    cmp r0, #0
    beq |L00480378|
    DCD 0xebfff9e8
    ldr r0, [r5, #400]
    cmp r0, #0
    beq |L00480378|
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r0, #0
    str r0, [r5, #400]
|L00480378|
    add r0, r4, #4160
    DCD 0xebfff9e0
    add r0, r4, #12
    nop
    DCD 0xebfff9dd
    add r0, r4, #8576
    nop
    bl _ZN3pml8pokepara12PokemonParamD1Ev
    sub r0, r0, #4416
    nop
    bl func_0047eba0
    sub r0, r0, #4096
    sub r0, r0, #52
    bl func_0047eba0
    pop {r4, r5, r6, lr}
    sub r0, r0, #12
    b _ZdlPv
    DCD 0x0064e4b4
}
}
