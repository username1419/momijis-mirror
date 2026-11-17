// App::PokeList::PokeListSimpleFrame::vfunc_9 @ 0x002eb058 (64-byte retail span, 0x002eb058..0x002eb098).
//
// Frame slot 0x24: asks the draw object whether it has finished, and once it
// has, releases it through its own virtual and clears the pointer. Reports
// false while the draw still runs.
//
// Image symbol: _ZN3App8PokeList19PokeListSimpleFrame7vfunc_9Ev
#include <App/PokeList/PokeListSimpleFrame.h>

extern "C"
{
bool func_002e8350(void*); // PokeListSimpleFrameView::IsEnd
}

namespace App
{
namespace PokeList
{
bool PokeListSimpleFrame::vfunc_9()
{
    if (!func_002e8350(m_pDraw))
    {
        return false;
    }
    if (m_pDraw != NULL)
    {
        m_pDraw->vfunc_6();
        m_pDraw = NULL;
    }
    return true;
}
} // namespace PokeList
} // namespace App
