// app::tool::RaderChart::EvaluateScale @ file offset 0x1f2c (8-byte span).
// Base implementation returns 1.0f for every position.
//
// Image symbol: _ZN3app4tool10RaderChart13EvaluateScaleEPKfjj
#include <RaderChart/RaderChart.h>

namespace app
{
namespace tool
{
    f32 RaderChart::EvaluateScale(const f32*, u32, u32)
    {
        return 1.0f;
    }
} // namespace tool
} // namespace app
