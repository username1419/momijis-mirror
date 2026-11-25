// NetLib::Beacon::LocalBeaconTrader slot 0x4 @ 0x003f1fd8 (retail span
// 0x003f1fd8..0x003f2018, 64 bytes).
// Forwards one observation to the gflnet2 beacon manager held at +0x5978 through that
// manager's slot 0x10, with the 32-bit value and the float the callback received on the stack.
// Nothing happens while no manager is bound.
//
// Image symbol: _ZN6NetLib6Beacon17LocalBeaconTrader7vfunc_1Ejjjjf
//
// Embedded asm: the two trailing arguments arrive on the stack and retail re-stages them in
// the outgoing frame with `str` plus `vstr` around the guarded `blx` through slot 0x10.

#include <NetLib/Beacon/LocalBeaconTrader.h>

extern "C"
{
// C++ shape: if (m_pManager5978 != NULL) m_pManager5978->vfunc_4(nValue, fValue);
__asm void _ZN6NetLib6Beacon17LocalBeaconTrader7vfunc_1Ejjjjf()
{
    add r0, r0, #22528
    add r0, r0, #376
    push {lr}
    sub sp, sp, #12
    ldr r0, [r0]
    ldr ip, [sp, #16]
    vldr s0, [sp, #20]
    cmp r0, #0
    beq L_003f2010
    str ip, [sp]
    vstr s0, [sp, #4]
    ldr ip, [r0]
    ldr ip, [ip, #16]
    blx ip
L_003f2010
    add sp, sp, #12
    pop {pc}
}
}
