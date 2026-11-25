// gflnet2::p2p::proc::P2pMainWifi principal-id getter entry @ 0x00288464
// (4-byte retail span, 0x00288464..0x00288468).
//
// The local principal id is read through this address; the body at 0x00288468
// takes the network managers' locks in turn, asks the authentication layer for
// the id (0x00288bc0, result checked against bit 31) and returns 0 when that call
// fails, so the caller never sees a half-filled id.
//
// Image symbol: func_00288464
//
// Lane: semantic, and it fits the span exactly. Retail is a lone `mov r0,r0`
// interworking pad that falls through into 0x00288468; armcc lowers the C++ tail
// call to a bare `b`, so the section is 4 bytes like the span but its single word
// is a branch rather than the pad (notes/source_style.md §9).

#include <nn/types.h>

// Body at 0x00288468; takes no arguments, returns the 64-bit id in r0:r1.
extern "C" u64 func_00288468(void);

// Forwards the call and its 64-bit result unchanged.
extern "C" u64 func_00288464(void)
{
    return func_00288468();
}
