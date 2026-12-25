// app::GameOver::GameOverFrameListener (vtable 3 slots): empty NotifyDeleted
// override and the empty destructor pair.
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    void GameOverFrameListener::NotifyDeleted(void*) {}
    GameOverFrameListener::~GameOverFrameListener() {}
} // namespace GameOver
} // namespace app
