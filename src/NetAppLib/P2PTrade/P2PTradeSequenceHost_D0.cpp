// NetAppLib::P2PTrade::P2PTradeSequenceHost::~P2PTradeSequenceHost @ 0x0047fdd0
// (16-byte retail span, 0x0047fdd0..0x0047fde0).
//
// Deleting destructor: runs the base sequence's complete destructor on this
// object and then releases it with operator delete.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHostD0Ev
//
// Lane: asm. The pinned `D0` slot is only one of the two destructor symbols a C++
// destructor definition emits, and the class needs the `D1` body left to its own
// TU.
//
// C++ equivalent:
//     P2PTradeSequenceHost::~P2PTradeSequenceHost()
//     {
//         this->~P2PTradeSequenceHost();          // complete destructor
//         operator delete(this);
//     }

#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHostD0Ev()
{
    IMPORT _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
