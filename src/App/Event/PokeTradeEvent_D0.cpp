// App::Event::PokeTradeEvent::~PokeTradeEvent (deleting) @ 0x002dbc14 (retail span
// 0x002dbc14..0x002dbc48, 52 bytes: code plus the 4-byte vtable pointer word at 0x002dbc44),
// vtable slot 0x4.
// Publishes the PokeTradeEvent vtable, destroys the Savedata::MyStatus member at +0x80 and the two
// pml::pokepara::PokemonParam members at +0x2c and +0x1c, then frees the object through _ZdlPv.
//
// Image symbol: _ZN3App5Event14PokeTradeEventD0Ev
//
// Embedded asm: the vtable pointer is a fixed literal instead of a relocatable _ZTV reference, and
// the member walk is a running `this` adjustment across the four calls.
//
// C++ shape: ~PokeTradeEvent() { }   // MyStatus and the two PokemonParam members, then operator delete

#include <App/Event/PokeTradeEvent.h>

extern "C"
{
__asm void _ZN3App5Event14PokeTradeEventD0Ev()
{
    IMPORT _ZN8Savedata8MyStatusD1Ev
    IMPORT _ZN3pml8pokepara12PokemonParamD1Ev
    IMPORT _ZdlPv
    ldr r1, [pc, #40]
    push {r4, lr}
    str r1, [r0], #128
    bl _ZN8Savedata8MyStatusD1Ev
    sub r0, r0, #84
    bl _ZN3pml8pokepara12PokemonParamD1Ev
    sub r0, r0, #16
    bl _ZN3pml8pokepara12PokemonParamD1Ev
    sub r0, r0, #28
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645d48
}
}
