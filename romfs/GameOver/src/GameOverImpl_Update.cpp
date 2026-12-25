// app::GameOver::GameOverImpl::Update @ file offset 0x3c8 (204-byte span).
// GameOverProc::UpdateFunc tail-calls this process state machine.
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    bool GameOverImpl::Update()
    {
        bool bResult = false;
        if (m_pDataManager18 != NULL)
            func_00001064(m_pDataManager18);
        s32 nMain = 0;
        if (m_pFrameManager20 != NULL)
            nMain = m_pFrameManager20->Main();
        if (m_bReady2c != 0 && nMain == 0)
            m_bFrameWait2d = 1;
        if (m_pRender30 != NULL)
            m_pRender30->Update();
        switch (m_state10)
        {
        case 0:
            bResult = true;
            break;
        case 1:
            func_000004ac(this);
            goto check_state;
        case 2:
            if (m_bFrameWait2d != 0)
            {
                m_substate14 = 0;
                m_state10 = 3;
            }
            break;
        case 3:
            func_00000748(this);
        check_state:
            if (m_state10 == 0)
                bResult = true;
            break;
        default:
            break;
        }
        return bResult;
    }
} // namespace GameOver
} // namespace app
