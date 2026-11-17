// NetLib::P2P::P2pTimeout::vfunc_1 @ 0x003e4a88 (4-byte retail span,
// 0x003e4a88..0x003e4a8c).
// Deleting destructor body, vtable slot 0x04: frees the object and nothing else
// (the class has no members to release).
//
// Image symbol: _ZN6NetLib3P2P10P2pTimeout7vfunc_1Ev
//
// Lane: asm. The whole slot is `b _ZdlPv`, the D0 body pinned under the vtable's
// own spelling: C++ writes it as `~P2pTimeout()` and emits `_ZN...D0Ev`, and the
// destructor definition would also emit the D1 variant. `_ZdlPv` stays an IMPORT
// because it is retail's call, not a hand-spelled C++ one (notes/source_style.md
// section 6).
//
// C++ equivalent: P2pTimeout::~P2pTimeout() { operator delete(this); }
#include <NetLib/P2P/P2pTimeout.h>

extern "C"
{
__asm void _ZN6NetLib3P2P10P2pTimeout7vfunc_1Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
