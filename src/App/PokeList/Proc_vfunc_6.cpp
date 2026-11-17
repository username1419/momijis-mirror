// App::PokeList::Proc::vfunc_6 @ 0x002ec3ec (8-byte retail span,
// 0x002ec3ec..0x002ec3f4).
// The poke list process reports that it can never be woken on its own slot 0x18;
// the work is driven by the frame listeners instead.
//
// Image symbol: _ZN3App8PokeList4Proc7vfunc_6Ev
#include <App/PokeList/Proc.h>

namespace App
{
    namespace PokeList
    {
        bool Proc::vfunc_6()
        {
            return false;
        }
    } // PokeList
} // App
