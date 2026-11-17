// App::PokeList::PokeListSimpleFrame::vfunc_11 @ 0x002eb0ac (20-byte retail span, 0x002eb0ac..0x002eb0c0).
//
// Frame slot 0x2c: draws the sub tree, when the frame owns one.
//
// Image symbol: _ZN3App8PokeList19PokeListSimpleFrame8vfunc_11Ev
#include <App/PokeList/PokeListSimpleFrame.h>

extern "C"
{
void func_002eecfc(void*); // PokeListSimpleFrameView::DrawTree
}

namespace App
{
namespace PokeList
{
void PokeListSimpleFrame::vfunc_11()
{
    if (m_pDraw == NULL)
    {
        return;
    }
    func_002eecfc(m_pDraw);
}
} // namespace PokeList
} // namespace App
