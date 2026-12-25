// app::GameOver::GameOverViewListener defaults for the UIInputListener slots it
// does not customise, plus its destructor pair.
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    bool GameOverViewListener::OnTouchRepeat(gfl2::ui::TouchPanel*)
    {
        return true;
    }
    bool GameOverViewListener::OnKey(u32)
    {
        return true;
    }
    bool GameOverViewListener::OnButtonLongPressed(u32)
    {
        return true;
    }
    void GameOverViewListener::OnButtonSelectedBeforeAnime(u32) {}
    void GameOverViewListener::OnButtonTouchTrigger(u32) {}
    GameOverViewListener::~GameOverViewListener() {}
} // namespace GameOver
} // namespace app
