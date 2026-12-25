// app::GameOver::GameOverFrameCell::InitFunc @ file offset 0xf10 (192-byte
// span). Forces the screen out, builds the GameOverView when the data manager
// bit 0 is ready, and returns 2 on success or 0 while waiting.
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    struct GameOverViewInitParam
    {
        void* pWord0;
        void* pWord1;
        void* pWord2;
        void* pWord3;
        void* pWord4;
        void* pWord5;
        void* pWord6;
    };

    s32 GameOverFrameCell::InitFunc()
    {
        s32 nResult = 0;
        gfl2::Fade::FadeManager* pFade = _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv();
        _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E(pFade, 4, m_aFadeColor30);
        if (func_00000ebc(m_pDataManager24, 0) != 0)
        {
            GameOverViewInitParam param = {};
            param.pWord0 = m_pEvent18;
            param.pWord1 = m_pHeap1c;
            param.pWord2 = m_pGameManager20;
            param.pWord3 = m_pDataManager24;
            param.pWord4 = m_pFrameManager28;
            param.pWord5 = m_pRender2c;
            param.pWord6 = this;
            void* pMemory = operator new(0xa0, m_pHeap1c->m_pHeapBase);
            if (pMemory != NULL)
                pMemory = func_00000b64(pMemory, &param);
            m_pView44 = static_cast<GameOverView*>(pMemory);
            m_pView44->SetInputEnabledAllView(false);
            nResult = 2;
        }
        return nResult;
    }
} // namespace GameOver
} // namespace app
