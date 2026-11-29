// App::PokeList::PokeListWazaSodateyaFrame::ExitFrame @ 0x002ec20c (64-byte retail
// span, 0x002ec20c..0x002ec24c; no literal pool).
// vtable slot 0x24: polls the mode-list worker the frame owns at +0x68. While the
// worker is still running the frame stays put and the slot reports false; once it
// has finished, the frame releases it through slot 0x18 and drops the pointer.
//
// Image symbol: _ZN3App8PokeList25PokeListWazaSodateyaFrame7ExitFrameEv
#include <App/PokeList/PokeListWazaSodateyaFrame.h>

namespace App
{
namespace PokeList
{
    // Worker liveness test; the worker class has no header yet, so the identity is
    // recorded here only.
    extern "C" bool func_002e8350(PokeListWazaSodateyaWorker* pWorker);

    // Reports whether the mode-list worker has finished and releases it when it has.
    bool PokeListWazaSodateyaFrame::ExitFrame()
    {
        if (func_002e8350(m_pWorker) == 0)
        {
            return false;
        }
        if (m_pWorker != NULL)
        {
            m_pWorker->vfunc_6();
            m_pWorker = NULL;
        }
        return true;
    }
} // namespace PokeList
} // namespace App
