#ifndef MOMIJIS_GFLNET2_P2P_NETGAME_H
#define MOMIJIS_GFLNET2_P2P_NETGAME_H

#include <nn/types.h>

// gflnet2::p2p::NetGame (typeinfo 0x006275e0, vtable 0x0064c188).
//
// The class is referenced through one static record at 0x0066ece8:
//   +0x0 NetGame *pInstance;  +0x4 u32 refCount
// The destructor drops the refcount and deletes the instance when it reaches 0.
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace p2p
{
    class NetGame
    {
    public:
        virtual ~NetGame();                                  // 0x0041a8a4 complete, 0x0041a848 deleting
    };
}
}

#endif // MOMIJIS_GFLNET2_P2P_NETGAME_H
