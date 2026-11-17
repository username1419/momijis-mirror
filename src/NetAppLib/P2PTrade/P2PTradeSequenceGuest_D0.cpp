// NetAppLib::P2PTrade::P2PTradeSequenceGuest::~P2PTradeSequenceGuest @
// 0x0048114c (retail span 0x0048114c..0x0048115c, 16 bytes).
//
// Deleting destructor: runs the base sequence's teardown and then releases the
// object itself. Only the guest's vtable ever reaches it.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuestD0Ev
//
// Lane: asm. `~P2PTradeSequenceGuest()` is the class's key function and one
// destructor definition makes armcc emit the deleting (D0) and non-deleting
// (D1) variants as a group, so neither of the two pinned slots can be spelled
// in source (notes/asm_to_cpp.md, "The key-function rule").

#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuestD0Ev()
{
    IMPORT _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
