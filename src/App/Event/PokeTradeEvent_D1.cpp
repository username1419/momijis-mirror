// App::Event::PokeTradeEvent::~PokeTradeEvent @ 0x002dbc48 (retail span
// 0x002dbc48..0x002dbc78, 48 bytes, plus the 4-byte vptr literal at 0x002dbc74).
//
// Complete-object destructor, vtable slot 0x0. It republishes the class vptr,
// then destroys the Savedata::MyStatus member at +0x80 and the two
// pml::pokepara::PokemonParam members at +0x2c and +0x1c, walking `this` down
// between the calls, and finally tail-branches to the GameSys::GameEvent
// destructor.
//
// Image symbol: _ZN3App5Event14PokeTradeEventD1Ev
//
// Lane: asm. It is a destructor and it stores the fixed vptr literal 0x00645d48
// (the address point of the table at 0x00645d40) at +0x0; retail also reaches
// the +0x80 member with the single write-back store `str r1, [r0], #128`, whose
// address bump is part of the byte identity.
//
// C++ equivalent:
//   PokeTradeEvent::~PokeTradeEvent()
//   {
//       vptr = 0x00645d48;                  // +0x00, the class vtable address point
//       ~MyStatus();                        // +0x80 Savedata::MyStatus
//       ~PokemonParam();                    // +0x2c pml::pokepara::PokemonParam
//       ~PokemonParam();                    // +0x1c pml::pokepara::PokemonParam
//       ~GameEvent();                       // tail branch, 0x0040705c
//   }
#include <App/Event/PokeTradeEvent.h>

extern "C"
{
__asm void _ZN3App5Event14PokeTradeEventD1Ev()
{
    IMPORT _ZN8Savedata8MyStatusD1Ev
    IMPORT _ZN3pml8pokepara12PokemonParamD1Ev
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #36]
    push {r4, lr}
    str r1, [r0], #128
    bl _ZN8Savedata8MyStatusD1Ev
    sub r0, r0, #84
    bl _ZN3pml8pokepara12PokemonParamD1Ev
    sub r0, r0, #16
    bl _ZN3pml8pokepara12PokemonParamD1Ev
    pop {r4, lr}
    sub r0, r0, #28
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00645d48
}
}
