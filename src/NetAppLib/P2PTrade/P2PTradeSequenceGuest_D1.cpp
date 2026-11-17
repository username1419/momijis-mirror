// NetAppLib::P2PTrade::P2PTradeSequenceGuest::~P2PTradeSequenceGuest @
// 0x0048115c (retail span 0x0048115c..0x00481160, 4 bytes).
//
// Non-deleting destructor: the guest adds no members of its own, so the whole
// body is a tail call to the base sequence destructor.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuestD1Ev
//
// Lane: asm. Same key-function group as the D0 beside it: C++ emits D0 and D1
// from one `~P2PTradeSequenceGuest()` definition and cannot place them as two
// separate scatter symbols (notes/asm_to_cpp.md).

#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuestD1Ev()
{
    IMPORT _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBaseD1Ev
    b _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBaseD1Ev
}
}
