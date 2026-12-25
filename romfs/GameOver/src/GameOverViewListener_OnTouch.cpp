// app::GameOver::GameOverViewListener::OnTouch @ file offset 0x1474 (68-byte
// span including its sound-id literal).
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    bool GameOverViewListener::OnTouch(gfl2::ui::TouchPanel* pTouchPanel, s32 nParam)
    {
        (void)nParam;
        if (pTouchPanel->IsTouchTrigger())
        {
            Sound::PlaySE(0x50017, 0, -1, 0);
            func_00000e9c(m_pView04->m_pFrameCell98);
        }
        return false;
    }
} // namespace GameOver
} // namespace app
