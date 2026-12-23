// app::tool::RaderChartRenderPath::GetCamera @ file offset 0x904 (8-byte span).
// Returns the camera data starting at +0x64.
//
// Image symbol: _ZN3app4tool20RaderChartRenderPath9GetCameraEv
#include <RaderChart/RaderChart.h>

namespace app
{
namespace tool
{
    void* RaderChartRenderPath::GetCamera()
    {
        return m_unk64;
    }
} // namespace tool
} // namespace app
