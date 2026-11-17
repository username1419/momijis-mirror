// NetAppLib::P2PTrade::P2PTradeSequenceBase::~P2PTradeSequenceBase (deleting)
// @ 0x0047ef00 (retail span 0x0047ef00..0x0047ef50, 80 bytes, ending with the
// one-word literal pool the `ldr` reaches).
//
// Deleting destructor of the trade sequence base. It republishes both vptrs from
// the literal 0x0064e3ec (its +0x58 neighbour covers the second base at +0x4),
// clears the state word at +0x130, destroys the members in layout order (the
// PokemonParam at +0x12cc, the packet-engine helper at +0x194, the save utility
// at +0x138, the validation utility at +0xc) and passes the primary object to
// operator delete. Each member address is produced by adding or subtracting 4096
// and the remainder, so the call order is the only record of which member each
// call receives.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBaseD0Ev
//
// Lane: asm. Destructor that stores a fixed vptr literal (0x0064e3ec) and walks
// the member destructors through raw address arithmetic on `this`
// (`add r0, r0, #4096` / `add r0, r0, #716`, then `sub` back by each member's
// size). A C++ destructor takes its vptr store from the class's own table and its
// member calls from declared fields, so neither the literal nor the sub/add chain
// has a source form.
//
// C++ equivalent:
//   ~P2PTradeSequenceBase()
//   {
//       this->dwUnk130 = 0;                                   // before the vptrs
//       // vptrs: 0x0064e3ec at +0x0, its +0x58 neighbour at +0x4
//       pml::pokepara::PokemonParam::~PokemonParam(&this->m_pokemon12cc);   // +0x12cc
//       func_0047eba0(&this->m_unk194);                                     // +0x194
//       NetAppLib::Util::NetAppCommonSaveUtility::~NetAppCommonSaveUtility(
//           &this->m_saveUtility138);                                      // +0x138
//       NetAppLib::Util::NetAppPokemonValidationUtility::vfunc_4(
//           &this->m_validationUtility0c);                                 // +0xc
//       // then operator delete(this)
//   }
#include <NetAppLib/P2PTrade/P2PTradeSequenceBase.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBaseD0Ev()
{
    IMPORT _ZN3pml8pokepara12PokemonParamD1Ev
    IMPORT _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev
    IMPORT _ZN9NetAppLib4Util30NetAppPokemonValidationUtility7vfunc_4Ev
    IMPORT _ZdlPv
    IMPORT func_0047eba0
    ldr r2, [pc, #68]
    mov r1, #0
    push {r4, lr}
    add r3, r2, #88
    str r1, [r0, #304]
    strd r2, [r0]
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
    pop {r4, lr}
    sub r0, r0, #12
    b _ZdlPv
    DCD 0x0064e3ec
}
}
