// gfl2::ui::CTR_Gyroscope::GetCorrectionDeadZone @ 0x004b4988 (52-byte retail span, 0x004b4988..0x004b49bc).
//
// Returns the second member of the gyroscope correction-rate pair. Both
// members are seeded with 0.0f and handed to the source-block reader, so an
// unfilled block reads back as zero.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope8GetCorrectionDeadZoneEv
#include <gfl2/ui/CTR_Gyroscope.h>

extern "C"
{
    void func_00494b80(void* pSource, f32* pFirst, f32* pSecond);
}

namespace gfl2
{
namespace ui
{
    f32 CTR_Gyroscope::GetCorrectionDeadZone(void)
    {
        f32 first = 0.0f;
        f32 second = 0.0f;
        func_00494b80(this->pSource, &first, &second);
        return second;
    }

} // namespace ui
} // namespace gfl2
