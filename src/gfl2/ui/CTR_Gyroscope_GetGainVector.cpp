// gfl2::ui::CTR_Gyroscope::GetGainVector @ 0x004b4944 (8-byte retail span,
// 0x004b4944..0x004b494c): hands back the address of the record vfunc_7 fills.
// The record starts past the three words this header models, hence the byte
// offset instead of a member.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope7GetGainVectorEv
//
// Lane: cpp. Retail is `add r0, r0, #12`, the address the expression forms.
#include <gfl2/ui/CTR_Gyroscope.h>

namespace gfl2
{
namespace ui
{
    void* CTR_Gyroscope::GetGainVector()
    {
        return (u8*)this + 0xc;
    }
} // namespace ui
} // namespace gfl2
