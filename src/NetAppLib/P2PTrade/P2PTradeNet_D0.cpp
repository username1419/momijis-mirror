// NetAppLib::P2PTrade::P2PTradeNet::~P2PTradeNet @ 0x0047eb80
// (retail span 0x0047eb80..0x0047eba0, 32 bytes).
// Deleting destructor: it installs the class vtable over the object word, destroys
// the gflnet::p2p::NetGame base sub-object at +0x8 and frees the object.
//
// Image symbol: _ZN9NetAppLib8P2PTrade11P2PTradeNetD0Ev
//
// Lane: asm. A deleting destructor: a C++ `~P2PTradeNet()` emits D0/D1/D2 in one
// go and spells the vptr store as `_ZTVP2PTradeNet`, while retail stores the fixed
// literal 0x0064e3dc from this span's pool; the free is also the tail call
// `b _ZdlPv`, which C++ may not name (notes/asm_to_cpp.md, "Vtable-carrying
// constructors in C++"; notes/source_style.md §6).
#include <NetAppLib/P2PTrade/P2PTradeNet.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade11P2PTradeNetD0Ev()
{
    IMPORT _ZN7gflnet23p2p7NetGameD1Ev
    IMPORT _ZdlPv
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #8
    bl _ZN7gflnet23p2p7NetGameD1Ev
    pop {r4, lr}
    sub r0, r0, #8
    b _ZdlPv
    DCD 0x0064e3dc
}
}
