// NetLib::BattleSpotNetworkMonitor::~BattleSpotNetworkMonitor (complete object) @
// 0x003e48bc (retail span 0x003e48bc..0x003e48ec, 48 bytes), vtable slot 0x4.
// Stores the primary vptr, clears the NexManager instance field at +0x1c0, runs the
// NexP2pStationManager destructor on the member at +0x8 and returns the normalised
// pointer.
//
// Image symbol: _ZN6NetLib24BattleSpotNetworkMonitorD1Ev
//
// Lane: assembly. The vptr store is a fixed literal (0x0064b3bc) with no relocatable
// _ZTV definition (the table is part of the raw data tail), and the `sub r0,r0,#8`
// normalisation after the member destructor is retail's return-value shape; the same
// C++ definition would also emit the D0 form that another span owns.
//
// C++ shape: ~BattleSpotNetworkMonitor()
//            {
//                NexManager::GetInstance()->m_unk1c0 = 0;
//                m_station08.~NexP2pStationManager();
//            }

#include <NetLib/BattleSpotNetworkMonitor.h>

extern "C"
{
__asm void _ZN6NetLib24BattleSpotNetworkMonitorD1Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT _ZN7gflnet23nex20NexP2pStationManagerD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #28]
    str r0, [r4]
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    mov r1, #0
    str r1, [r0, #448]
    add r0, r4, #8
    bl _ZN7gflnet23nex20NexP2pStationManagerD1Ev
    sub r0, r0, #8
    pop {r4, pc}
    DCD 0x0064b3bc
}
}
