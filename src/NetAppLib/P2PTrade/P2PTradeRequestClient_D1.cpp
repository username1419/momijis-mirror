// NetAppLib::P2PTrade::P2PTradeRequestClient::~P2PTradeRequestClient (complete
// object) @ 0x004803c0 (retail span 0x004803c0..0x00480448, 136 bytes).
// Republished the vptr, hands the owned block at +0x2190 to func_0047eafc,
// releases it through its virtual slot +0x8 and clears the pointer, then runs
// the member and base destructors of the sub-objects at +0x1040 and +0x0c, the
// pml::pokepara::PokemonParam at +0x2180, and finally the base destructors at
// those same two offsets. Returns this in r0. Runs when the client is destroyed.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeRequestClientD1Ev
//
// Lane: asm, destructor pair. Retail's D1 and D0 are separate pinned functions
// and both store the fixed vptr literal 0x0064e4b4; one C++ definition of
// `~P2PTradeRequestClient()` emits the D0/D1 pair plus a relocatable _ZTV
// reference, which cannot be placed against this single span.
//
// C++ shape:
//   ~P2PTradeRequestClient()
//   {
//       func_0047eafc(m_p2190);
//       if (m_p2190 != NULL) { m_p2190->vfunc_2(); m_p2190 = NULL; }
//       m_1040.~Member(); m_0c.~Member();
//       m_pokemonParam.~PokemonParam();
//       m_1040.~Base();   m_0c.~Base();
//   }
extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeRequestClientD1Ev()
{
    IMPORT _ZN3pml8pokepara12PokemonParamD1Ev
    IMPORT func_0047eba0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #116]
    add r5, r4, #8192
    str r0, [r4]
    ldr r0, [r5, #400]
    cmp r0, #0
    beq |L00480404|
    DCD 0xebfff9c5
    ldr r0, [r5, #400]
    cmp r0, #0
    beq |L00480404|
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r0, #0
    str r0, [r5, #400]
|L00480404|
    add r0, r4, #4160
    DCD 0xebfff9bd
    add r0, r4, #12
    nop
    DCD 0xebfff9ba
    add r0, r4, #8576
    nop
    bl _ZN3pml8pokepara12PokemonParamD1Ev
    sub r0, r0, #4416
    nop
    bl func_0047eba0
    sub r0, r0, #4096
    sub r0, r0, #52
    bl func_0047eba0
    sub r0, r0, #12
    pop {r4, r5, r6, pc}
    DCD 0x0064e4b4
}
}
