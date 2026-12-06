// App::Tool::ListMenu::SetVisible @ 0x002d81f4 (8-byte retail span,
// 0x002d81f4..0x002d81fc).
// Vtable slot 0x3c, the SetVisible override: it keeps the visibility flag in
// ListMenu's own byte at +0xac instead of app::ui::UIResponder's field at +0x6c.
//
// Image symbol: _ZN3App4Tool8ListMenu10SetVisibleEb. The recorded pin spelled
// the slot's arity as none (an auto-generated `Ev` default); Ghidra's signature
// is SetVisible(ListMenu*, bool). No header declares app::tool::ListMenu, so the
// class is declared here with a non-virtual member (a virtual would emit _ZTV,
// which retail keeps in the raw data tail).
#include <nn/types.h>

namespace App
{
    namespace Tool
    {
        class ListMenu
        {
        public:
            void SetVisible(bool bVisible); // slot +0x3c

        private:
            u8 m_unk00[0xac]; // 0x00..0xab
            u8 m_bUnkAC;      // 0xac, this class's own visibility flag
        };
    }
}

void App::Tool::ListMenu::SetVisible(bool bVisible)
{
    m_bUnkAC = bVisible;
}
