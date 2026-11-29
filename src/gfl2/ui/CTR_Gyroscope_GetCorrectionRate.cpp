// gfl2::ui::CTR_Gyroscope::GetCorrectionRate @ 0x004b4954 (52-byte retail span,
// 0x004b4954..0x004b4988, last word is the 0.0f default): reports the gyroscope's
// correction rate. Both outputs of the source-block read start at zero, so a
// block that was never filled answers zero instead of whatever the stack held.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope8GetCorrectionRateEv
#include <nn/types.h>
#include <gfl2/ui/CTR_Gyroscope.h>

extern "C" void func_00494b80(void* pSource, f32* pOutRate, f32* pOutUnk); // reads source +0x868 / +0x86c

namespace gfl2
{
namespace ui
{
    f32 CTR_Gyroscope::GetCorrectionRate(void)
    {
        f32 fRate = 0.0f;
        f32 fUnk = 0.0f;
        func_00494b80(pSource, &fRate, &fUnk);
        return fRate;
    }
} // namespace ui
} // namespace gfl2
