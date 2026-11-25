// NetLib::Beacon::LocalBeaconTrader vtable slot 0x00 (BeaconListener callback):
// forwards the observation to the gflnet2 BeaconManager instance stored at
// +0x5978, through vtable slot 0x0c of that manager (the global-observation
// variant: the 32-bit value in r2 and the float in s0 are spilled onto the
// stack for the callee). Nothing happens when no manager is bound.
// C++ equivalent:
//   void LocalBeaconTrader::vfunc_0(u32 a, float b)
//   { if (m_pManager5978) m_pManager5978->vfunc_3(a, b); }
//
// Retail span 0x003f2018..0x003f2058 (64 bytes).
#include <NetLib/Beacon/LocalBeaconTrader.h>

extern "C"
{
__asm void _ZN6NetLib6Beacon17LocalBeaconTrader7vfunc_0Ejjjjf()
{
    add r0, r0, #22528
    add r0, r0, #376
    push {lr}
    sub sp, sp, #12
    ldr r0, [r0]
    ldr ip, [sp, #16]
    vldr s0, [sp, #20]
    cmp r0, #0
    beq L_003f2050
    str ip, [sp]
    vstr s0, [sp, #4]
    ldr ip, [r0]
    ldr ip, [ip, #12]
    blx ip
L_003f2050
    add sp, sp, #12
    pop {pc}
}
}
