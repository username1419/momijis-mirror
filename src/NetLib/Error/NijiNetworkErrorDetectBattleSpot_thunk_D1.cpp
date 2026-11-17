// Non-virtual thunk to the complete-object destructor for the sixth base
// sub-object at +0x14 (slot 0x00 of vtable 0x0064b764): this -= 0x14, then the
// inherited NijiNetworkErrorDetectDefault complete destructor.
// C++ equivalent: NijiNetworkErrorDetectBattleSpot::~NijiNetworkErrorDetectBattleSpot();  // this -= 0x14
//
// Retail span 0x004cc9fc..0x004cca04 (8 bytes).
#include <NetLib/Error/NijiNetworkErrorDetectBattleSpot.h>

extern "C"
{
__asm void _ZThn20_N6NetLib5Error32NijiNetworkErrorDetectBattleSpotD1Ev()
{
    IMPORT _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7vfunc_1Ev
    sub r0, r0, #20
    b _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7vfunc_1Ev
}
}
