// gflnet2::p2p::proc::P2pConnectionWifi network error code entry @ 0x001d32f8
// (4-byte retail span, 0x001d32f8..0x001d32fc).
//
// The connection's network error code is read through this address; the body at
// 0x001d32fc tests the status word held at the object's first member and maps it
// to the SDK error code it reports, returning 0 for a non-failure.
//
// Image symbol: func_001d32f8
//
// Lane: semantic, and it fits the span exactly. Retail is a lone `mov r0,r0`
// interworking pad that falls through into 0x001d32fc; armcc lowers the C++ tail
// call to a bare `b`, so the section is 4 bytes like the span but its single word
// is a branch rather than the pad (notes/source_style.md §9).

#include <nn/types.h>

// Body at 0x001d32fc; reads only the connection object.
extern "C" u32 func_001d32fc(const void* pConnection);

// Forwards the connection object and returns its mapped error code.
extern "C" u32 func_001d32f8(const void* pConnection)
{
    return func_001d32fc(pConnection);
}
