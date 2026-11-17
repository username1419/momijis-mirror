#ifndef MOMIJIS_NETLIB_P2P_P2PPACKETTRANSFER_H
#define MOMIJIS_NETLIB_P2P_P2PPACKETTRANSFER_H

#include <nn/types.h>

// NetLib::P2P::P2pPacketTransfer (typeinfo 0x00626fe8, vtable 0x0064b3f8).
//   +0x00 ~P2pPacketTransfer (complete) 0x003e7c84
//   +0x04 ~P2pPacketTransfer (deleting) 0x003e7c70
// NetApp::Live::LiveNet::PacketTransferrer derives from this class and inherits
// both slots (its own slot 0 is the 4-byte fall-through stub at 0x003e7c80).
namespace NetLib
{
    namespace P2P
    {
        class P2pPacketTransfer
        {
        public:
            virtual ~P2pPacketTransfer();  // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_NETLIB_P2P_P2PPACKETTRANSFER_H
