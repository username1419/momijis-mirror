// app::GameOver::GameOverFrameCell::DrawFunc @ file offset 0xf08 (8-byte span).
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    void GameOverFrameCell::DrawFunc(gfl2::gfx::CtrDisplayNo dwDisplay)
    {
        m_pView44->DrawTree(dwDisplay);
    }
} // namespace GameOver
} // namespace app
