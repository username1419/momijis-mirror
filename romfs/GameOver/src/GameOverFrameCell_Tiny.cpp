// app::GameOver::GameOverFrameCell destructor pair (empty complete dtor, bare
// operator delete deleting dtor) and IsFinished (always false).
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    GameOverFrameCell::~GameOverFrameCell() {}
    bool GameOverFrameCell::IsFinished()
    {
        return false;
    }
} // namespace GameOver
} // namespace app
