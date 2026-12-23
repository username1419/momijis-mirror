// app::tool::StatusRaderChart::SetMaterialColors @ file offset 0x7d4 (20-byte span).
// Assert stub overriding the base material colour update.
//
// Image symbol: _ZN3app4tool16StatusRaderChart17SetMaterialColorsERKN4gfl24math7Vector4ES6_
#include <RaderChart/RaderChart.h>

namespace app
{
namespace tool
{
    void StatusRaderChart::SetMaterialColors(const gfl2::math::Vector4&, const gfl2::math::Vector4&)
    {
        gfl2::debug::GFLassert(NULL, 0, 0, NULL);
    }
} // namespace tool
} // namespace app
