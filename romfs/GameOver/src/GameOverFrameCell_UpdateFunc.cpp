// app::GameOver::GameOverFrameCell::UpdateFunc @ file offset 0xd70 (284-byte
// span including the six-entry state jump table at 0xda0).
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    s32 GameOverFrameCell::UpdateFunc()
    {
        s32 nResult = 0;
        gfl2::Fade::FadeManager* pFade = _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv();
        m_pView44->UpdateTree();
        switch (m_state04)
        {
        case 0:
            m_counter40++;
            if (m_counter40 < 2)
                break;
            m_state04 = 1;
            m_counter40 = 0;
            break;
        case 1:
            _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj(pFade, 4, 1, 2);
            m_state04 = 2;
            m_counter40 = 0;
        case 2:
            if (!_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE(pFade, 4))
                break;
            m_pView44->SetInputEnabledAllView(true);
            m_state04 = 3;
            m_counter40 = 0;
        case 3:
            if (m_bSkipFade48 == 0)
                break;
            m_state04 = 4;
            m_counter40 = 0;
        case 4:
            _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE(pFade, 4);
            m_state04 = 5;
            m_counter40 = 0;
        case 5:
            if (!_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE(pFade, 4))
                break;
            m_state04 = 6;
            m_counter40 = 0;
        default:
            nResult = 2;
            break;
        }
        return nResult;
    }
} // namespace GameOver
} // namespace app
