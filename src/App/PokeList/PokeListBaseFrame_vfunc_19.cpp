// App::PokeList::PokeListBaseFrame::vfunc_19 @ 0x002eb25c (8-byte retail span,
// 0x002eb25c..0x002eb264).
// Answers the draw listener's "is anything loaded yet" query with a constant
// true; the derived frames override the slots that actually track load state.
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrame8vfunc_19Ev
#include <App/PokeList/PokeListBaseFrame.h>

namespace App
{
    namespace PokeList
    {
        bool PokeListBaseFrame::vfunc_19()
        {
            return true;
        }
    } // PokeList
} // App
