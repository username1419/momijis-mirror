// gfl2::ui::CTR_Accelerometer::GetGain @ 0x004b4aec (12-byte retail span,
// 0x004b4aec..0x004b4af8): reports the gain the implementer scales the raw axes
// with, read straight out of the source record the device manager created.
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer7GetGainEv
#include <gfl2/ui/CTR_Accelerometer.h>

namespace gfl2
{
namespace ui
{
    s16 CTR_Accelerometer::GetGain(void)
    {
        return pInputSource->nGain;
    }
} // namespace ui
} // namespace gfl2
