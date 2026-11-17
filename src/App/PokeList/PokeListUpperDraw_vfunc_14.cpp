// App::PokeList::PokeListUpperDraw::vfunc_14 @ 0x002e9f4c (60-byte retail span,
// 0x002e9f4c..0x002e9f88; no literal pool).
// vtable slot 0x38: draws the one upper screen layout work for this frame, by
// resolving the G2D utility the frame keeps at +0x90 and asking it to add the
// layout work at +0x84 to the next frame with display flag 0x80.
//
// Image symbol: _ZN3App8PokeList17PokeListUpperDraw8vfunc_14Ev
//
// Lane: exact, with a TU-local view. include/App/PokeList has no
// PokeListUpperDraw header, so the two fields this slot reads are named here.
#include <nn/types.h>

namespace
{
struct UpperDrawView
{
    u8 m_unk00[0x84]; // 0x00..0x83
    void* m_pLytWk;   // 0x84, the layout work this frame draws
    u8 m_unk88[0x08]; // 0x88..0x8f
    void* m_pG2DUtil; // 0x90, the G2D utility the work is added to
};
} // namespace

// Identity unknown: resolves the G2D utility behind an object it is handed.
extern "C" void* func_004a8ba4(void* pOwner);
// Identity unknown: adds one layout work to the next frame's draw list.
extern "C" void func_00318c54(void* pG2DUtil, void* pLytWk, void* pParent, s32 a, s32 b, s32 c);

extern "C" void _ZN3App8PokeList17PokeListUpperDraw8vfunc_14Ev(UpperDrawView* pUpperDraw, void* pParent)
{
    void* pG2DUtil = func_004a8ba4(pUpperDraw->m_pG2DUtil);
    func_00318c54(pG2DUtil, pUpperDraw->m_pLytWk, pParent, 0, 0x80, 0);
}
