// NetApp::Live::LiveNet::PacketTransferrer::~PacketTransferrer @ 0x003e7c80
// (4-byte retail span, 0x003e7c80..0x003e7c84; vtable slot 0x00,
// complete-object variant).
// The nested class inherits NetLib::P2P::P2pPacketTransfer's destructor and has
// nothing of its own to release, so retail emits the interworking pad and falls
// through into the base destructor the linker placed at 0x003e7c84.
//
// Image symbol: _ZN6NetApp4Live7LiveNet17PacketTransferrerD1Ev
//
// C++ equivalent: `~PacketTransferrer() {}`, with the base call as the
// fall-through.
//
// Lane: asm. The whole 4-byte span is the ARM `mov r0, r0` interworking pad, which
// no source form emits, and the body is only correct because it falls through
// into 0x003e7c84; include/NetApp/Live/LiveNet.h declares this destructor as the
// nested class's only virtual, so a C++ definition is its key function and would
// place the deleting sibling 0x003e14f0 and a
// _ZTVN6NetApp4Live7LiveNet17PacketTransferrerE reference here.

#include <NetApp/Live/LiveNet.h>

extern "C"
{
__asm void _ZN6NetApp4Live7LiveNet17PacketTransferrerD1Ev()
{
    mov r0, r0
}
}
