// NetLib::BattleSpotNetworkMonitor::~BattleSpotNetworkMonitor (deleting) @ 0x003e4888
// (retail span 0x003e4888..0x003e48bc, 52 bytes), vtable slot 0x8.
// Stores the primary vptr, clears the NexManager instance field at +0x1c0, runs the
// NexP2pStationManager destructor on the member at +0x8, normalises the pointer and
// frees the monitor.
//
// Image symbol: _ZN6NetLib24BattleSpotNetworkMonitorD0Ev
//
// Lane: assembly. The vptr store is a fixed literal (0x0064b3bc) whose table lives in
// the raw data tail, so a C++ destructor would store `_ZTV<Class> + 8`; the
// `sub r0,r0,#8` normalisation before the `b _ZdlPv` tail and the D0/D1 pair from one
// definition are the rest of the blocker.
//
// C++ shape: ~BattleSpotNetworkMonitor()
//            {
//                NexManager::GetInstance()->m_unk1c0 = 0;
//                m_station08.~NexP2pStationManager();
//            }   // deleting form frees `this`

#include <NetLib/BattleSpotNetworkMonitor.h>

extern "C"
{
__asm void _ZN6NetLib24BattleSpotNetworkMonitorD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT _ZN7gflnet23nex20NexP2pStationManagerD1Ev
    ldr r1, [pc, #40]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    mov r1, #0
    str r1, [r0, #448]
    add r0, r4, #8
    bl _ZN7gflnet23nex20NexP2pStationManagerD1Ev
    pop {r4, lr}
    sub r0, r0, #8
    b _ZdlPv
    DCD 0x0064b3bc
}
}
