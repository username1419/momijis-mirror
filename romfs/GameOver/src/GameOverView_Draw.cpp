// app::GameOver::GameOverView::Draw @ file offset 0xb28 (56-byte span).
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    void GameOverView::Draw(gfl2::gfx::CtrDisplayNo dwDisplay)
    {
        app::util::G2DUtil* pG2DUtil = GetG2DUtil();
        pG2DUtil->AddDrawableLytWkForOneFrame(m_pRender94, dwDisplay, 0, 0x80, 0);
    }
} // namespace GameOver
} // namespace app
