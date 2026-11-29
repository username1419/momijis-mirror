// App::PokeList::Proc::UpdateFunc @ 0x002ec374 (28-byte retail span,
// 0x002ec374..0x002ec390).
// Slot 0x10: true while the frame manager this proc drives is still running.
//
// Image symbol: _ZN3App8PokeList4Proc7UpdateFuncEv
//
// Lane: exact. Retail's `cmp`/`moveq`/`movne` pair is the boolean result of the
// `== 0` test, and the call is not a tail call because the result is tested.
#include <App/PokeList/Proc.h>

// Identity from the asm body's own symbol: reports whether a frame manager has
// finished.
extern "C" bool func_00400050(void* pFrameManager);

namespace App
{
    namespace PokeList
    {
        bool Proc::UpdateFunc()
        {
            if (func_00400050(frameManager) == 0)
            {
                return true;
            }
            return false;
        }
    } // PokeList
} // App
