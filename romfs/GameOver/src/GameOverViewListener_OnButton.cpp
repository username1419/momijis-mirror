// app::GameOver::GameOverViewListener::OnButton @ file offset 0x13f0
// (132-byte span including the two sound-id literals).
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    bool GameOverViewListener::OnButton(gfl2::ui::Button* pButton, gfl2::ui::VectorDevice* pVector)
    {
        (void)pVector;
        if (pButton->IsTrigger(0x10, gfl2::ui::Button::INPUT_STATE_ID_CURRENT) ||
            pButton->IsTrigger(0x20, gfl2::ui::Button::INPUT_STATE_ID_CURRENT))
        {
            u32 dwSeId = pButton->IsTrigger(0x10, gfl2::ui::Button::INPUT_STATE_ID_CURRENT) ? 0x50006 : 0x50007;
            Sound::PlaySE(dwSeId, 0, -1, 0);
            func_00000e9c(m_pView04->m_pFrameCell98);
        }
        return false;
    }
} // namespace GameOver
} // namespace app
