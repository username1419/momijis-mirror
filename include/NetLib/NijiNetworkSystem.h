#ifndef MOMIJIS_NETLIB_NIJINETWORKSYSTEM_H
#define MOMIJIS_NETLIB_NIJINETWORKSYSTEM_H

#include <nn/types.h>
#include <System/Network.h>

// NetLib::NijiNetworkSystem (Ghidra struct /NetLib/NijiNetworkSystem, 36 bytes,
// the one static instance g_NijiNetworkSystem at 0x0066f904). Every member is
// static: none of its functions takes a `this`, they read the instance through
// the literal-pool word themselves (notes/network_error_dialog.md). The field
// map is decoded from the store/load offsets at those words, not from the
// decompiler's names.
namespace NetLib
{
class NijiNetworkSystem
{
public:
    // Per-frame network tick: every network singleton the class owns
    // (Boss, Friend, Wifi, Nex, Join Festa, ServerClient, P2P) plus the
    // NijiNetworkTaskManager. The System::Network* is retail's incoming r0,
    // which the body never reads.
    static void Update(System::Network* pNetwork); // 0x003e3444
    // Lighter per-frame poll: the NijiNetworkTaskManager, then Nex and P2P
    // dispatch. The System::Network* is retail's incoming r0, unused.
    static void Poll(System::Network* pNetwork); // 0x003e33e4
    // Main::CommonApplication::Update's first frame stage: tick the UI
    // device manager, advance GameSys::DeviceDate, then Update().
    static void UpdateNetwork(); // 0x003fc208
    // Main::CommonApplication::Update's second frame stage: reset and tick
    // the UI device manager, then Poll().
    static void UpdateDevice(); // 0x003fbfe0

    u8 bNetworkMode;        // 0x00 0 = none, 1 = local P2P, 2 = wifi
    u8 bUnk01[3];           // 0x01
    void* pNetwork;         // 0x04 virtual [+8] called in FUN_003e3984
    void* pNetworkWifi;     // 0x08 virtual [+8] called in FUN_003e3984
    void* pTaskManager;     // 0x0c NijiNetworkTaskManager
    void* pLiveRecSender;   // 0x10 virtual [+8] called in FUN_003e3984
    u32 dwUnknown014;       // 0x14 written by 0x003e4664
    void* pNetworkLocalP2P; // 0x18 0x34-byte object built by FUN_003e43dc
    u8 bUnk1c[8];           // 0x1c
};

typedef char __size_check_NijiNetworkSystem[(sizeof(NijiNetworkSystem) == 0x24) ? 1 : -1];
} // namespace NetLib

#endif // MOMIJIS_NETLIB_NIJINETWORKSYSTEM_H
