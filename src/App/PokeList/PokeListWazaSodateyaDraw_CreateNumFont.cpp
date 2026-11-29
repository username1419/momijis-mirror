// App::PokeList::PokeListWazaSodateyaDraw::CreateNumFont @ 0x002ebe1c (40-byte
// retail span, 0x002ebe1c..0x002ebe44).
// Slot 0x48: installs the system number font from the layout work at +0x84 and
// marks it done. Unlike PokeListSimpleDraw's slot, the layout mode is not
// checked.
//
// Image symbol: _ZN3App8PokeList24PokeListWazaSodateyaDraw8CreateNumFontEv
//
// Lane: exact. Both font entry points take the layout work's heap, which retail
// reads into r0 and copies to r1; no class header exists for this draw, so the
// fields are reached through a TU-local view (same shape as vfunc_24).
#include <nn/types.h>

namespace
{
// The layout work up to the heap the font calls take.
struct LytWorkView
{
    u8 m_unk00[0x08]; // 0x00..0x07
    void* pHeap;      // 0x08
};

// PokeListWazaSodateyaDraw up to the number-font flag its slot writes.
struct PokeListWazaSodateyaDrawView
{
    u8 m_unk00[0x84];      // 0x00..0x83
    LytWorkView* pLytWk;   // 0x84
    u8 m_unk88[0x10];      // 0x88..0x97
    u8 bUnk98;             // 0x98, number font created
};
} // namespace

// System font creation: only the address is known, the symbols stay bare.
extern "C" void func_003d1938(void* pHeap, void* pHeapCopy);
extern "C" void func_003d1f84(void);

extern "C" void _ZN3App8PokeList24PokeListWazaSodateyaDraw8CreateNumFontEv(PokeListWazaSodateyaDrawView* pDraw)
{
    void* pHeap = pDraw->pLytWk->pHeap;
    func_003d1938(pHeap, pHeap);
    func_003d1f84();
    pDraw->bUnk98 = 1;
}
