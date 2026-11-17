// NetAppLib::P2PTrade::P2PTradeSequenceBase::~P2PTradeSequenceBase @ 0x0047ef54
// (76-byte retail span, 0x0047ef54..0x0047efa0, ending with the vptr literal pool
// word 0x0064e3ec).
// The complete destructor of the trade sequence base: it stores both vptrs (the
// primary at +0x00 and the second base's at +0x04, whose table starts at
// 0x0064e3ec+0x58), clears the flag at +0x130, and then destroys the members in
// reverse construction order - the PokemonParam at +0x12cc, the P2PTradeNet at
// +0x194, the NetAppCommonSaveUtility at +0x138 and the
// NetAppPokemonValidationUtility at +0x0c. Runs when a host or guest sequence is
// released.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBaseD1Ev
//
// Lane: asm. The two vptrs are stored from the fixed literals 0x0064e3ec and
// 0x0064e3ec+0x58 with a single `stm`, where C++ would reference
// `_ZTV<P2PTradeSequenceBase>` (no scatter region); the member offsets past the
// header's modelled range are also reached by walking r0 back down instead of
// through declared fields.
//
// C++ equivalent:
//   ~P2PTradeSequenceBase()                          // D1
//   {
//       m_flag130 = 0;                               // +0x130
//       PokemonParam::~PokemonParam();               // +0x12cc
//       P2PTradeNet::~P2PTradeNet();                 // +0x194
//       NetAppCommonSaveUtility::~NetAppCommonSaveUtility();          // +0x138
//       NetAppPokemonValidationUtility::vfunc_4();   // +0x0c
//   }
#include <NetAppLib/P2PTrade/P2PTradeSequenceBase.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBaseD1Ev()
{
    IMPORT _ZN3pml8pokepara12PokemonParamD1Ev
    IMPORT _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev
    IMPORT _ZN9NetAppLib4Util30NetAppPokemonValidationUtility7vfunc_4Ev
    IMPORT func_0047eba0
    ldr r1, [pc, #64]
    mov r3, #0
    push {r4, lr}
    add r2, r1, #88
    str r3, [r0, #304]
    stm r0, {r1, r2}
    add r0, r0, #4096
    add r0, r0, #716
    bl _ZN3pml8pokepara12PokemonParamD1Ev
    sub r0, r0, #4096
    sub r0, r0, #312
    bl func_0047eba0
    sub r0, r0, #92
    bl _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev
    sub r0, r0, #300
    bl _ZN9NetAppLib4Util30NetAppPokemonValidationUtility7vfunc_4Ev
    sub r0, r0, #12
    pop {r4, pc}
    DCD 0x0064e3ec
}
}
