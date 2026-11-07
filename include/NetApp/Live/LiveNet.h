#ifndef MOMIJIS_NETAPP_LIVE_LIVENET_H
#define MOMIJIS_NETAPP_LIVE_LIVENET_H

#include <nn/types.h>

// NetApp::Live::LiveNet (typeinfo 0x00626f78, vtable 0x0064b358).
//   +0x00 vfunc_0  0x003e16e4  pump the two P2P receive rings (764 bytes)
//   +0x04 vfunc_1  0x003e1ae4  no-op
//   +0x08 vfunc_2  0x003e1ae0  operator delete(this)
namespace NetApp
{
    namespace Live
    {
        class LiveNet
        {
        public:
            virtual void vfunc_0(void* pTransfer, void* pPeer);
            virtual void vfunc_1();
            virtual void vfunc_2();

            // NetApp::Live::LiveNet::PacketTransferrer (typeinfo 0x00626f6c,
            // vtable 0x0064b348). Derives from NetLib::P2P::P2pPacketTransfer and
            // inherits its destructor:
            //   +0x00 ~PacketTransferrer (complete) 0x003e7c80  `mov r0, r0`,
            //         falls through into the base destructor at 0x003e7c84
            //   +0x04 ~PacketTransferrer (deleting) 0x003e14f0  call 0x003e7c84,
            //         then operator delete
            class PacketTransferrer
            {
            public:
                virtual ~PacketTransferrer();  // +0x0 complete, +0x4 deleting
            };
        };
    }
}

#endif // MOMIJIS_NETAPP_LIVE_LIVENET_H
