// app::tool::StatusRaderChart::SetParameter @ file offset 0x180 (20-byte span).
// Assert stub overriding the base parameter update.
//
// Image symbol: _ZN3app4tool16StatusRaderChart12SetParameterjjf
#include <RaderChart/RaderChart.h>

namespace app
{
namespace tool
{
    void StatusRaderChart::SetParameter(u32, u32, f32)
    {
        gfl2::debug::GFLassert(NULL, 0, 0, NULL);
    }
} // namespace tool
} // namespace app
