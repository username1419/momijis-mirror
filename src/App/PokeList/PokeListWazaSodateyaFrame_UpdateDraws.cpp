// App::PokeList::PokeListWazaSodateyaFrame::UpdateDraws @ 0x002ec324 (20-byte
// retail span, 0x002ec324..0x002ec338).
// Vtable slot 0x28: refreshes the view tree at +0x68 when the frame has one.
// The member is the App::PokeList::PokeListWazaSodateyaDraw view that vfunc_8
// creates.
//
// Image symbol: _ZN3App8PokeList25PokeListWazaSodateyaFrame8UpdateDrawsEv
//
// Lane: exact. The update is the last statement of the non-null arm, so armcc
// emits it as a tail branch and leaves a bare return behind the null test.
#include <App/PokeList/PokeListWazaSodateyaFrame.h>

// app::ui::UIView::UpdateTree: sets the view's +0x6e update flag, then dispatches
// the view's own virtual Update slot (+0x34). The method is still a raw stub and
// UIView.h does not declare it, so the stub label is what a caller can name.
extern "C" void func_002ee27c(void* pView);

namespace App
{
    namespace PokeList
    {
        void PokeListWazaSodateyaFrame::UpdateDraws()
        {
            if (m_pWorker != NULL)
            {
                func_002ee27c(m_pWorker);
            }
        }
    } // PokeList
} // App
