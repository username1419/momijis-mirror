// app::GameOver::GameOverProc::PreDrawFunc @ file offset 0x920 (20-byte span).
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    void GameOverProc::PreDrawFunc()
    {
        if (m_pImpl30 != NULL)
            func_00000494(m_pImpl30);
    }
} // namespace GameOver
} // namespace app
