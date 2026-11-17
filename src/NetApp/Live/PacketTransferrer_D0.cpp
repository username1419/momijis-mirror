// NetApp::Live::LiveNet::PacketTransferrer deleting destructor @ 0x003e14f0
// (16-byte retail span, 0x003e14f0..0x003e1500; code only, no pool word).
// Vtable slot +0x4. It runs the P2pPacketTransfer base destructor on the same
// object and then frees it through _ZdlPv, which is the shape every deleting
// destructor of a class without members has.
//
// Image symbol: _ZN6NetApp4Live7LiveNet17PacketTransferrerD0Ev
//
// Embedded asm: a deleting destructor is compiler-generated, so no C++ definition
// can be pinned to it; the body is the base destructor call plus the fixed
// `b _ZdlPv` tail.
//
// C++ shape: ~PacketTransferrer() over P2pPacketTransfer, then operator delete(this).

#include <NetApp/Live/LiveNet.h>

extern "C"
{
__asm void _ZN6NetApp4Live7LiveNet17PacketTransferrerD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN6NetLib3P2P17P2pPacketTransferD1Ev
    push {r4, lr}
    bl _ZN6NetLib3P2P17P2pPacketTransferD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
