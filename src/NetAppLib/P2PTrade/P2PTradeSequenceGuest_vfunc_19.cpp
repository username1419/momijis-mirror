// NetAppLib::P2PTrade::P2PTradeSequenceGuest::vfunc_19 @ 0x00480448 (4-byte
// retail span, 0x00480448..0x0048044c).
//
// The guest side has nothing to add to the base sequence's empty vfunc_19, so
// the override forwards straight to it as a tail call.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest8vfunc_19Ev

#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

namespace NetAppLib
{
namespace P2PTrade
{
    void P2PTradeSequenceGuest::vfunc_19()
    {
        P2PTradeSequenceBase::vfunc_19();
    }

} // namespace P2PTrade
} // namespace NetAppLib
