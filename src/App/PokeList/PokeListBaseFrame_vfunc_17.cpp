// App::PokeList::PokeListBaseFrame::vfunc_17 @ 0x002e97cc (16-byte retail span,
// 0x002e97cc..0x002e97dc).
// vtable slot 0x44 and the draw listener's slot 5 (the +0x18 adjustor is a TU of
// its own): raises the byte at +0xc0 of the context work at +0x30.
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrame8vfunc_17Ev
#include <App/PokeList/PokeListBaseFrame.h>

namespace App
{
namespace PokeList
{
    void PokeListBaseFrame::vfunc_17()
    {
        *(u8*)((u8*)m_pContextParam + 0xc0) = 1;
    }
} // namespace PokeList
} // namespace App
