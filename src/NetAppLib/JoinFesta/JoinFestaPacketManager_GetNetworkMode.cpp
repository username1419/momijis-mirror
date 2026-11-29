// C++: void vfunc_2()
// if (NetLib::NijiNetworkSystem::GetNetworkMode() != 2) notify the
// GameManager singleton (local-play session accounting).
//
// Retail span 0x00485718 (68 bytes).

#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager17NotifyNetworkModeEv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_003e3660
    IMPORT func_00481b1c
    IMPORT func_00484fe4
    push {r4, r5, r6, lr}
    mov r4, r0
    bl func_003e3660
    cmp r0, #2
    beq |L00485758|
    ldr r0, [r4, #20]
    add r0, r0, #8
    mov r5, r0
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r1, [r0, #36]
    mov r0, r5
    bl func_00481b1c
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b func_00484fe4
|L00485758|
    pop {r4, r5, r6, pc}
}
}
