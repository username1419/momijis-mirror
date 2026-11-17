// App::FinderStudio::Static::ViewBase::Hide @ 0x002cc71c (76-byte retail span,
// 0x002cc71c..0x002cc768).
// Vtable slot 0x60: hides the view. Retracts the menu cursor at +0x88, clears
// the visibility of the app::ui::UIView base through slot 0x3c, disables input
// and records the view as hidden.
//
// Image symbol: _ZN3App12FinderStudio6Static8ViewBase4HideEv
//
// Lane: exact. The pinned symbol is a member name, but the fields and the base
// slot it drives are private or absent in include/App/FinderStudio/Static/
// ViewBase.h (UIView's slot 0x3c is not declared), so the definition uses C
// linkage with a TU-local view and reaches slot 0x3c through the object's
// vtable.
#include <App/FinderStudio/Static/ViewBase.h>

namespace
{
// ViewBase from its vptr to the visibility byte the hide clears.
struct ViewBaseView
{
    u32 m_vptr;          // 0x00
    u8 m_unk04[0x84];    // 0x04..0x87
    void* m_pMenuCursor; // 0x88
    u8 m_unk8c[0x15];    // 0x8c..0xa0
    bool m_bShown;       // 0xa1
};
} // namespace

// Identity unknown: sets the menu cursor's visibility to `mode` (3 = hide).
extern "C" void func_002f0444(void* pCursor, u32 bVisible, u32 mode);

// The UIView base's visibility slot 0x3c takes the flag.
typedef void (*SetVisibleFn)(void* pThis, u32 bVisible);

// Identity unknown: the input disable helper at 0x002ed9e8.
extern "C" void func_002ed9e8(void* pThis, u32 bEnabled);

extern "C" void _ZN3App12FinderStudio6Static8ViewBase4HideEv(ViewBaseView* pView)
{
    if (pView->m_pMenuCursor != NULL)
    {
        func_002f0444(pView->m_pMenuCursor, 0, 3);
    }

    SetVisibleFn pfnSetVisible = ((SetVisibleFn*)(u32*)pView->m_vptr)[15];
    pfnSetVisible(pView, 0);

    func_002ed9e8(pView, 0);
    pView->m_bShown = false;
}
