// App::TownMap::TownMapPartsDraw::Draw @ file offset 0x3b60 (124-byte span).
//
// When the map is visible (m_bUnk3d9) draws the map manager's texture layer and
// queues the two 2D layout works for the next frame.
//
// Image symbol: _ZN3App7TownMap16TownMapPartsDraw4DrawEN4gfl23gfx12CtrDisplayNoE
#include <App/TownMap/TownMapPartsDraw.h>

namespace App
{
namespace TownMap
{
    void TownMapPartsDraw::Draw(gfl2::gfx::CtrDisplayNo display)
    {
        if (m_bUnk3d9 != 0)
        {
            m_pMapManagerD8->Draw(m_pRender8c, display, 0x80, 0);
            app::util::G2DUtil* pG2DUtil = GetG2DUtil();
            pG2DUtil->AddDrawableLytWkForOneFrame(m_pRender8c, display, 1, 0x80, 0);
            pG2DUtil = GetG2DUtil();
            pG2DUtil->AddDrawableLytWkForOneFrame(m_pRender8c, display, 0, 0x80, 0);
        }
    }
} // namespace TownMap
} // namespace App
