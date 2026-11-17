#ifndef MOMIJIS_NETLIB_BATTLESPOTNETWORKMONITOR_H
#define MOMIJIS_NETLIB_BATTLESPOTNETWORKMONITOR_H

#include <nn/types.h>

// NetLib::BattleSpotNetworkMonitor (typeinfo 0x00626fb0, vtable 0x0064b3b4).
//   +0x00 vfunc_0  0x003e4824  clears +0x20, error path when the peer is 0
//   +0x04 ~BattleSpotNetworkMonitor (complete) 0x003e48bc
//   +0x08 ~BattleSpotNetworkMonitor (deleting) 0x003e4888
namespace NetLib
{
    class BattleSpotNetworkMonitor
    {
    public:
        virtual void vfunc_0(void* pPeer);            // +0x0
        virtual ~BattleSpotNetworkMonitor();          // +0x4 complete, +0x8 deleting
    };
}

#endif // MOMIJIS_NETLIB_BATTLESPOTNETWORKMONITOR_H
