// NetLib::P2P::P2pTimeout::vfunc_0 @ 0x003e4a8c (4-byte retail span, 0x003e4a8c..0x003e4a90).
//
// Empty virtual slot at +0x00 of P2pTimeout; it only returns, the work lives in the derived
// timeout handling.
//
// Image symbol: _ZN6NetLib3P2P10P2pTimeout7vfunc_0Ev
//
// Lane: asm. vfunc_0 is the first non-inline virtual declared in P2pTimeout, so it is the
// class's key function: an out-of-line C++ definition emits _ZTV6NetLib3P2P10P2pTimeoutE,
// which retail keeps in the raw data tail (notes/asm_to_cpp.md, key-function rule).
//
// C++ equivalent:
//   void NetLib::P2P::P2pTimeout::vfunc_0() {}
#include <NetLib/P2P/P2pTimeout.h>

extern "C"
{
__asm void _ZN6NetLib3P2P10P2pTimeout7vfunc_0Ev()
{
    bx lr
}
}
