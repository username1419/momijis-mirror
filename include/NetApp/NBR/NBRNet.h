#ifndef MOMIJIS_NETAPP_NBR_NBRNET_H
#define MOMIJIS_NETAPP_NBR_NBRNET_H

#include <nn/types.h>

// NetApp::NBR::NBRNet (typeinfo 0x00626f04, vtable 0x0064b334).
//   +0x00 OnReceive  0x003e1040  dispatch the received P2P packets
//   +0x04 ~NBRNet (complete)  0x003e1330
//   +0x08 ~NBRNet (deleting)  0x003e1320
namespace NetApp
{
    namespace NBR
    {
        class NBRNet
        {
        public:
            virtual void OnReceive(void* pTransfer, void* pArg);  // +0x0
            virtual ~NBRNet();                                // +0x4 complete, +0x8 deleting
        };
    }
}

#endif // MOMIJIS_NETAPP_NBR_NBRNET_H
