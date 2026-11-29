// App::PokeList::PokeListWazaSodateyaDraw::vfunc_24 @ 0x002ec180 (88-byte
// retail span, 0x002ec180..0x002ec1d8).
// Slot 0x60 of the draw: adds the list layout work at +0x90 to the G2D draw
// list for one frame (priority 0x80) and then hands the menu cursor at +0xc8 to
// func_002df970 in the tail position.
//
// Image symbol: _ZN3App8PokeList24PokeListWazaSodateyaDraw8DrawListEv
//
// Lane: exact. The pin spells the slot's arity as none (`Ev`), but retail takes
// the display id in r1, so the C-linkage definition below declares it in front
// of the pinned name; no class header exists for this draw, so the fields are
// reached through a TU-local view. Re-pinning the slot to `...vfunc_24Ei`
// (replace_stub.py + gen_stubs.py, notes/asm_to_cpp.md) is the proper fix.
#include <nn/types.h>

namespace
{
// PokeListWazaSodateyaDraw up to the menu cursor its draw reads.
struct PokeListWazaSodateyaDrawView
{
    u8 m_unk00[0x90]; // 0x00..0x8f
    u32 dwUnk90;      // 0x90, layout work added to the draw list
    u8 m_unk94[0x08]; // 0x94..0x9b
    u32 dwUnk9c;      // 0x9c, parent work passed to the draw list
    u32 dwUnkA0;      // 0xa0
    void* m_pUnkA4;   // 0xa4, tool object the G2DUtil comes from
    u8 m_unkA8[0x20]; // 0xa8..0xc7
    void* m_pUnkC8;   // 0xc8, menu cursor drawn after the layouts
};
} // namespace

// Identity unknown: returns the G2DUtil of the tool object.
extern "C" void* func_004a8ba4(void* pTool);

// app::util::G2DUtil::AddDrawableLytWkForOneFrame (identity from
// callee_identities.tsv); no header declares it.
extern "C" u32 func_00318c54(void* pG2DUtil, u32 dwLytWk, s32 display, u32 dwParent, u32 dwPriority, u32 dwUnk);

// Identity unknown: draws the menu cursor.
extern "C" void func_002df970(void* pMenuCursor, s32 display);

extern "C" void _ZN3App8PokeList24PokeListWazaSodateyaDraw8DrawListEv(PokeListWazaSodateyaDrawView* pDraw, s32 display)
{
    void* pG2DUtil = func_004a8ba4(pDraw->m_pUnkA4);
    func_00318c54(pG2DUtil, pDraw->dwUnk90, display, pDraw->dwUnk9c, 0x80, 0);
    if (pDraw->m_pUnkC8 != NULL)
    {
        func_002df970(pDraw->m_pUnkC8, display);
    }
}
