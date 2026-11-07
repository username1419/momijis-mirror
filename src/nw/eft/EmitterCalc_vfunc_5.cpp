// Slot 0x14: identity function -- returns its only argument unchanged. Shared
// by all four emitter-calc vtables (inherited).
#include <nw/eft/EmitterCalc.h>

void* nw::eft::EmitterCalc::vfunc_5(void* pValue)
{
    return pValue;
}
