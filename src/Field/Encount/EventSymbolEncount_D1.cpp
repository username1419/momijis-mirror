// Field::Encount::EventSymbolEncount::~EventSymbolEncount @ 0x003a6a24
// (4-byte retail span, 0x003a6a24..0x003a6a28), vtable slot 0x0.
// The class adds no data of its own, so its complete destructor is the tail
// branch into the GameSys::GameEvent destructor at 0x0040705c, which is what
// restores the base vptr.
//
// Image symbol: _ZN5Field7Encount18EventSymbolEncountD1Ev
//
// C++ equivalent: `EventSymbolEncount::~EventSymbolEncount() {}` over the
// GameSys::GameEvent base.
//
// Lane: asm-dtor. ~EventSymbolEncount is the class's first declared virtual, so
// a C++ definition is its key function: armcc would place the deleting sibling
// 0x003a6a14 in this TU as well and store the vptr through a
// _ZTVN5Field7Encount18EventSymbolEncountE reference; retail keeps that table at
// 0x0064a158 in the raw data tail and _ZTV has no scatter region.
#include <Field/Encount/EventSymbolEncount.h>

extern "C"
{
__asm void _ZN5Field7Encount18EventSymbolEncountD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
