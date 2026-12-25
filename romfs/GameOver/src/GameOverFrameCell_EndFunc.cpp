// app::GameOver::GameOverFrameCell::EndFunc @ file offset 0xed8 (48-byte span).
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    s32 GameOverFrameCell::EndFunc()
    {
        if (m_pView44 != NULL)
        {
            delete m_pView44;
            m_pView44 = NULL;
        }
        return 2;
    }
} // namespace GameOver
} // namespace app
