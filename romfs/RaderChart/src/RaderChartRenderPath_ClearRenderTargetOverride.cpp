// app::tool::RaderChartRenderPath::ClearRenderTargetOverride @ file offset
// 0xa98 (4-byte empty override; retail is a bare bx lr).
//
// Image symbol: _ZN3app4tool20RaderChartRenderPath25ClearRenderTargetOverrideEPKN4gfl23gfx7SurfaceES6_
#include <RaderChart/RaderChart.h>

namespace app
{
namespace tool
{
    void RaderChartRenderPath::ClearRenderTargetOverride(const gfl2::gfx::Surface*, const gfl2::gfx::Surface*) {}
} // namespace tool
} // namespace app
