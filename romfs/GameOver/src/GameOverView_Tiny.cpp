// app::GameOver::GameOverView trivial virtual overrides: the empty UIResponder
// and UIView callbacks and the Update tail call into the imported UIView::Update.
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    void GameOverView::CallbackFuncOnButtonReleased() {}
    void GameOverView::OnAddChild() {}
    void GameOverView::OnAddedToSuperView() {}
    void GameOverView::OnRemoveChild() {}
    void GameOverView::OnRemovedFromSuperView() {}
    void GameOverView::Update()
    {
        app::ui::UIView::Update();
    }
    void GameOverView::CreateNumFont() {}
} // namespace GameOver
} // namespace app
