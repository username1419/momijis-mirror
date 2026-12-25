// app::GameOver::GameOverProc::DrawFunc @ file offset 0x9a4 (24-byte span).
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    void GameOverProc::DrawFunc(u32 dwArg1, s32 nDisplay)
    {
        (void)dwArg1;
        if (m_pImpl30 != NULL)
            func_00000884(m_pImpl30, nDisplay);
    }
} // namespace GameOver
} // namespace app
