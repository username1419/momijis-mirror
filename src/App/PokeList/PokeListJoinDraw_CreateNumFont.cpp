// App::PokeList::PokeListJoinDraw::CreateNumFont @ 0x002e8e5c (40-byte retail span,
// 0x002e8e5c..0x002e8e84).
// vtable slot 0x48: installs the system number font. The heap comes from the
// layout work at +0x84, and the +0x98 ready flag is raised afterwards.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDraw8CreateNumFontEv
#include <App/PokeList/PokeListJoinDraw.h>

namespace
{
// The layout work the join draw keeps at +0x84; only its heap pointer is read.
struct LayoutWkView
{
    u8 m_unk00[8];
    void* m_pHeap; // 0x8
};

// App::PokeList::PokeListJoinDraw, only the two slots vfunc_18 touches: the
// class header leaves the layout work at +0x84 inside m_unk4 and the ready flag
// at +0x98 inside m_unk8c, so neither has a member yet.
struct PokeListJoinDrawView
{
    u8 m_unk00[0x84];
    LayoutWkView* m_pLayoutWk; // 0x84
    u8 m_unk88[0x10];          // 0x88..0x97
    u8 m_bReady;               // 0x98
};
} // namespace

// Both callees are print::SystemFont entry points with no header declaration;
// the heap pointer is passed twice, the same shape PokeListDraw::CreateNumFont uses.
extern "C" void func_003d1938(void* pHeap, void* pFontHeap); // print::SystemFont_CreateNumFont
extern "C" void func_003d1f84();                             // print::SystemFont_SetLytSystemNumFont

namespace App
{
namespace PokeList
{
    // The cast is applied at each access because binding the view to a local
    // makes armcc materialise the ready flag's constant in r1 instead of the
    // retail r0.
    void PokeListJoinDraw::CreateNumFont()
    {
        void* pHeap = ((PokeListJoinDrawView*)this)->m_pLayoutWk->m_pHeap;
        func_003d1938(pHeap, pHeap);
        func_003d1f84();
        ((PokeListJoinDrawView*)this)->m_bReady = 1;
    }
} // namespace PokeList
} // namespace App
