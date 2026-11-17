// NetLib::Error::NijiNetworkErrorDetectBattleSpot deleting-destructor thunk for the base
// sub-object at +0x14 @ 0x004cc9e8 (retail span 0x004cc9e8..0x004cc9fc, 20 bytes), slot 0x4
// of vtable 0x0064b764.
// Steps `this` back by 0x14, runs the inherited
// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc_1 on the primary object and frees it
// with operator delete.
//
// Image symbol: _ZThn20_N6NetLib5Error32NijiNetworkErrorDetectBattleSpotD0Ev
//
// Embedded asm: adjustor thunk; the body is `sub r0, r0, #20`, the inherited deleting
// destructor and a `b _ZdlPv`, and C++ cannot write it without naming the primary object.

#include <NetLib/Error/NijiNetworkErrorDetectBattleSpot.h>

extern "C"
{
// C++ shape: step this back by 0x14, run the inherited destructor, then operator delete(this).
__asm void _ZThn20_N6NetLib5Error32NijiNetworkErrorDetectBattleSpotD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7vfunc_1Ev
    sub r0, r0, #20
    push {r4, lr}
    bl _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7vfunc_1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
