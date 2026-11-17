// App::PokeList::PokeListWazaSodateyaFrame::vfunc_10 @ 0x002ec324 (20-byte
// retail span, 0x002ec324..0x002ec338).
// Slot 0x28: updates the frame tree of the worker stored at +0x68 when one is
// attached.
//
// Image symbol: _ZN3App8PokeList25PokeListWazaSodateyaFrame8vfunc_10Ev
//
// Lane: exact. The update is the last statement in the non-null arm, so armcc
// emits it as a branch and falls back to a bare return.
#include <App/PokeList/PokeListWazaSodateyaFrame.h>

// Identity from the asm body's own symbol: updates a frame tree.
extern "C" void func_002ee27c(void* pTree);

namespace App
{
    namespace PokeList
    {
        void PokeListWazaSodateyaFrame::vfunc_10()
        {
            if (m_pUnk68 != NULL)
            {
                func_002ee27c(m_pUnk68);
            }
        }
    } // PokeList
} // App
