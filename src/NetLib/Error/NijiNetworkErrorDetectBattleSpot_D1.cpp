// NetLib::Error::NijiNetworkErrorDetectBattleSpot complete destructor (primary
// vtable slot 0x04). Retail's body is a single `nop` that falls through into the
// inherited NijiNetworkErrorDetectDefault complete destructor at 0x003f1c84 (which
// restores all six vptrs); the class adds no members, so nothing else is emitted.
//
// Retail span 0x003f1c80..0x003f1c84 (4 bytes).
#include <NetLib/Error/NijiNetworkErrorDetectBattleSpot.h>

extern "C"
{
__asm void _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpotD1Ev()
{
    mov r0, r0
}
}
