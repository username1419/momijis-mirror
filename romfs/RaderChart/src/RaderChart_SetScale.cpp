// app::tool::RaderChart::SetScale @ file offset 0xf88 (12-byte span).
// Stores the two scale factors at +0x24/+0x28 and re-evaluates the chart.
//
// Image symbol: _ZN3app4tool10RaderChart8SetScaleEff
#include <RaderChart/RaderChart.h>

namespace app
{
namespace tool
{
    void RaderChart::SetScale(f32 fScale0, f32 fScale1)
    {
        m_fScale24 = fScale0;
        m_fScale28 = fScale1;
        func_00001348(this);
    }
} // namespace tool
} // namespace app
