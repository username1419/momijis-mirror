// App::PokeList::PokeListBaseFrame::IsFinished @ 0x002eb25c (8-byte retail span,
// 0x002eb25c..0x002eb264).
// Answers the draw listener's "is anything loaded yet" query with a constant
// true; the derived frames override the slots that actually track load state.
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrame8IsFinishedEv
#include <App/PokeList/PokeListBaseFrame.h>

namespace App
{
    namespace PokeList
    {
        bool PokeListBaseFrame::IsFinished()
        {
            return true;
        }
    } // PokeList
} // App
