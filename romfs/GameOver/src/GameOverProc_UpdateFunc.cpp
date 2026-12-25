// app::GameOver::GameOverProc::UpdateFunc @ file offset 0x3c0 (8-byte span):
// forwards the frame update to GameOverImpl::Update.
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    bool GameOverProc::UpdateFunc()
    {
        return m_pImpl30->Update();
    }
} // namespace GameOver
} // namespace app
