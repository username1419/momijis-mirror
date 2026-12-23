// app::tool::RaderChartRenderPath::DrawableNodeOverride @ file offset 0xa90
// (8-byte span). Returns the embedded drawable-node container at +0x38.
//
// Image symbol: _ZN3app4tool20RaderChartRenderPath20DrawableNodeOverrideEv
#include <RaderChart/RaderChart.h>

namespace app
{
namespace tool
{
    void* RaderChartRenderPath::DrawableNodeOverride()
    {
        return &m_container;
    }
} // namespace tool
} // namespace app
