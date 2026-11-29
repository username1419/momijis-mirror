// App::Tool::ListMenu::SetVisible @ 0x002d81f4 (8-byte retail span,
// 0x002d81f4..0x002d81fc).
// Vtable slot 0x3c, the SetVisible override: it keeps the visibility flag in
// ListMenu's own byte at +0xac instead of app::ui::UIResponder's field at +0x6c.
//
// Image symbol: _ZN3App4Tool8ListMenu8SetVisibleEv
//
// Lane: exact. No header declares app::tool::ListMenu, so the pinned symbol is
// defined with C linkage and the single field is reached through a TU-local view.
#include <nn/types.h>

namespace
{
struct ListMenuView
{
    u8 m_unk00[0xac]; // 0x00..0xab
    u8 m_bUnkAC;      // 0xac, this class's own visibility flag
};
} // namespace

extern "C" void _ZN3App4Tool8ListMenu8SetVisibleEv(ListMenuView* pMenu, u8 bVisible)
{
    pMenu->m_bUnkAC = bVisible;
}
