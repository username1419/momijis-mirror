#ifndef MOMIJIS_NETLIB_NIJINETWORKSYSTEM_H
#define MOMIJIS_NETLIB_NIJINETWORKSYSTEM_H

#include <nn/types.h>

// NetLib::NijiNetworkSystem (Ghidra struct /NetLib/NijiNetworkSystem, 36 bytes,
// the one static instance g_NijiNetworkSystem at 0x0066f904). Every member is
// static: none of its functions takes a `this`, they read the instance through
// the literal-pool word themselves (notes/network_error_dialog.md). Only the
// per-frame handlers this class owns are modelled so far; the layout lives in
// the note, not here, until a TU drives a field through `this`.
namespace NetLib
{
class NijiNetworkSystem
{
public:
    // Per-frame network tick: every network singleton the class owns
    // (Boss, Friend, Wifi, Nex, Join Festa, ServerClient, P2P) plus the
    // NijiNetworkTaskManager.
    static void Update(); // 0x003e3444
    // Lighter per-frame poll: the NijiNetworkTaskManager, then Nex and P2P
    // dispatch.
    static void Poll(); // 0x003e33e4
    // Main::CommonApplication::Update's first frame stage: tick the UI
    // device manager, advance GameSys::DeviceDate, then Update().
    static void UpdateNetwork(); // 0x003fc208
    // Main::CommonApplication::Update's second frame stage: reset and tick
    // the UI device manager, then Poll().
    static void UpdateDevice(); // 0x003fbfe0
};
} // namespace NetLib

#endif // MOMIJIS_NETLIB_NIJINETWORKSYSTEM_H
