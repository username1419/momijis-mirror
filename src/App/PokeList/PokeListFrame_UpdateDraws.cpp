// App::PokeList::PokeListFrame vtable slot 0x28 @ 0x002e61a0 (44-byte retail
// span, 0x002e61a0..0x002e61cc).
// Per-frame update: refreshes the view tree at +0x68 and, once it exists, the
// item effect at +0x6c.
//
// Image symbol: _ZN3App8PokeList13PokeListFrame8UpdateDrawsEv
//
// Lane: cpp. Both callees are tail-dispatched from a null check, which armcc
// emits as the same `blne` / pop-and-branch pair.

#include <nn/types.h>
#include <App/PokeList/PokeListFrame.h>

extern "C" void func_002ee27c(void* pView);       // app::ui::UIView::UpdateTree
extern "C" void func_002cdee0(void* pItemEffect); // Tool::ItemEffect::Update

namespace App
{
    namespace PokeList
    {
        void PokeListFrame::UpdateDraws()
        {
            void* pView = *(void**)((u8*)this + 0x68);
            if (pView != NULL)
            {
                func_002ee27c(pView);
            }
            void* pItemEffect = *(void**)((u8*)this + 0x6c);
            if (pItemEffect != NULL)
            {
                func_002cdee0(pItemEffect);
            }
        }
    } // PokeList
} // App
