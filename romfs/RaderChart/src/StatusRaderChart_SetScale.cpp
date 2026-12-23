// app::tool::StatusRaderChart::SetScale @ file offset 0x7e8 (20-byte span).
// Assert stub overriding the base parameter update.
//
// Image symbol: _ZN3app4tool16StatusRaderChart8SetScaleEff
#include <RaderChart/RaderChart.h>

namespace app
{
namespace tool
{
    void StatusRaderChart::SetScale(f32, f32)
    {
        gfl2::debug::GFLassert(NULL, 0, 0, NULL);
    }
} // namespace tool
} // namespace app
