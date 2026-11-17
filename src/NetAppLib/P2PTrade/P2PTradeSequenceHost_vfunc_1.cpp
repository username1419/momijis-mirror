// NetAppLib::P2PTrade::P2PTradeSequenceHost::vfunc_1 @ 0x0047ef50
// (4-byte retail span, 0x0047ef50..0x0047ef54).
// Slot +0x04: empty in retail. The bytes are only an interworking pad placed in
// front of P2PTradeSequenceBase's complete destructor at 0x0047ef54, whose entry
// the class reuses, so the host sequence inherits the base teardown unchanged.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost7vfunc_1Ev
//
// Lane: asm. The body is `mov r0, r0`; a C++ override either emits a frame plus
// the base call or, when empty, `bx lr`, so neither the pad nor the fall-through
// is reachable from source.
#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost7vfunc_1Ev()
{
    mov r0, r0
}
}
