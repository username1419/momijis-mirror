// app::GameOver::GameOverView destructor pair @ file offsets 0xd20 (D1) and
// 0xccc (D0): tears down the 2D layer, deletes the input listener sub-object
// and chains to app::ui::UIView::~UIView.
//
// Image symbols:
//   _ZN3app8GameOver12GameOverViewD1Ev
//   _ZN3app8GameOver12GameOverViewD0Ev
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    GameOverView::~GameOverView()
    {
        Delete2D();
        DeleteGraphicsSystem();
        if (m_pListener9c != NULL)
        {
            // The raw vtable's slot 8 is the deleting destructor; the anchor-first
            // declaration that suppresses _ZTV emission puts it at source slot 9.
            void** ppVtbl = *reinterpret_cast<void***>(m_pListener9c);
            typedef void (*DeleteFn)(GameOverViewListener*);
            reinterpret_cast<DeleteFn>(ppVtbl[8])(m_pListener9c);
            m_pListener9c = NULL;
        }
    }
} // namespace GameOver
} // namespace app
