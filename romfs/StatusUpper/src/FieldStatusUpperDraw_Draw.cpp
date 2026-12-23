// App::Tool::FieldStatusUpperDraw::Draw @ code offset 0x410 (file 0x590,
// 84-byte span).
//
// Draws the view's layout work through UIView's G2DUtil, then forwards to the
// AppToolTrainerIconRendering at +0x8c when present.
//
// Image symbol: _ZN3App4Tool20FieldStatusUpperDraw4DrawEN4gfl23gfx12CtrDisplayNoE
#include <App/Tool/FieldStatusUpperDraw.h>

#include <app/tool/AppToolTrainerIconRendering.h>
#include <app/util/G2DUtil.h>

namespace App
{
namespace Tool
{
    void FieldStatusUpperDraw::Draw(gfl2::gfx::CtrDisplayNo display)
    {
        app::util::G2DUtil* pG2DUtil = GetG2DUtil();
        pG2DUtil->AddDrawableLytWkForOneFrame(m_pRenderingManager84, display, 0, 0x80, 0);
        if (m_pIcon8c != NULL)
            m_pIcon8c->Draw(display);
    }
} // namespace Tool
} // namespace App
