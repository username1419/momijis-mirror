#ifndef MOMIJIS_NETLIB_P2P_P2PCOMMONDATA_H
#define MOMIJIS_NETLIB_P2P_P2PCOMMONDATA_H

#include <nn/types.h>

// NetLib::P2P::P2pCommonData (typeinfo 0x00626fcc, vtable 0x0064b3d8).
// The object holds 0x20/2 pairs of (pObject, pPokeParty) records starting at +0xc.
//   +0x00 ~P2pCommonData (complete) 0x003e54fc
//   +0x04 ~P2pCommonData (deleting) 0x003e5488
namespace NetLib
{
    namespace P2P
    {
        class P2pCommonData
        {
        public:
            virtual ~P2pCommonData();  // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_NETLIB_P2P_P2PCOMMONDATA_H
