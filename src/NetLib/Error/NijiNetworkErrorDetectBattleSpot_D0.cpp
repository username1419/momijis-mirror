// NetLib::Error::NijiNetworkErrorDetectBattleSpot::~NijiNetworkErrorDetectBattleSpot @ 0x003f1e50
// (retail span 0x003f1e50..0x003f1e60, 16 bytes).
// The deleting destructor of the Battle-Spot error detector: it runs the
// inherited NijiNetworkErrorDetectDefault teardown at 0x003f1c84 and then frees
// the object.
//
// Image symbol: _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpotD0Ev
//
// Lane: asm. A deleting destructor cannot be written in C++: `~Class()` emits
// both the complete (D1) and the deleting (D0) variant, and retail pins the two
// as separate TUs (D1 is the sibling entry at 0x003f1c80). The vptr store and
// the base teardown call also belong to the class's vtable-carrying destructor,
// which cannot be expressed without emitting _ZTV (notes/asm_to_cpp.md).
#include <NetLib/Error/NijiNetworkErrorDetectBattleSpot.h>

extern "C"
{
__asm void _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpotD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7vfunc_1Ev
    push {r4, lr}
    bl _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7vfunc_1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
