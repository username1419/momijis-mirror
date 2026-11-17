// App::PokeList::PokeListBaseDraw::vfunc_13 @ 0x002e859c (92-byte retail span,
// 0x002e859c..0x002e85f8).
// Vtable slot 0x34: the list pane's per-frame update. Runs app::ui::UIView's
// update, then the six pane updates at +0xb0..+0xc4, then the +0xc8 and +0xd0
// helpers, and finally hands the frame to the responder update in slot 0x5c with
// a tail branch. PokeListDraw and the other draws inherit this body.
//
// Image symbol: _ZN3App8PokeList16PokeListBaseDraw8vfunc_13Ev
//
// Lane: exact. No class header exists for PokeListBaseDraw, so the pinned
// symbol is defined with C linkage and the fields are reached through a
// TU-local view. The closing slot 0x5c is called through the object's vtable
// because the shared header spells that slot as taking a responder argument,
// while retail passes none.
#include <nn/types.h>

namespace
{
// PokeListBaseDraw from its vptr to the two helper pointers its update drives.
struct PokeListBaseDrawView
{
    u32 m_vptr;        // 0x00
    u8 m_unk04[0xac];  // 0x04..0xaf
    void* apPaneB0[6]; // 0xb0..0xc7, the six pane updates
    void* m_pUnkC8;    // 0xc8
    u8 m_unkCC[4];     // 0xcc..0xcf
    void* m_pUnkD0;    // 0xd0
};
} // namespace

// app::ui::UIView::Update, called as the base implementation.
extern "C" void _ZN3app2ui6UIView6UpdateEv(void* pThis);

// Identity unknown: per-pane update, +0xc8 helper and +0xd0 helper.
extern "C" void func_002ecd58(void* pPane);
extern "C" void func_002dfb50(void* pUnk);
extern "C" void func_002e74c4(void* pUnk);

typedef void (*VfuncFn)(void*);

extern "C" void _ZN3App8PokeList16PokeListBaseDraw8vfunc_13Ev(PokeListBaseDrawView* pDraw)
{
    _ZN3app2ui6UIView6UpdateEv(pDraw);

    for (u8 i = 0; i < 6; i++)
    {
        void* pPane = pDraw->apPaneB0[i];
        if (pPane != NULL)
        {
            func_002ecd58(pPane);
        }
    }

    if (pDraw->m_pUnkC8 != NULL)
    {
        func_002dfb50(pDraw->m_pUnkC8);
    }
    if (pDraw->m_pUnkD0 != NULL)
    {
        func_002e74c4(pDraw->m_pUnkD0);
    }

    // vtable slot 0x5c, the responder update; retail passes only `this`.
    VfuncFn pfnUpdate = ((VfuncFn*)(u32*)pDraw->m_vptr)[23];
    pfnUpdate(pDraw);
}
