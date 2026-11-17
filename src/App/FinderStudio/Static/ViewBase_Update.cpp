// App::FinderStudio::Static::ViewBase::Update @ 0x002cc888 (36-byte retail span,
// 0x002cc888..0x002cc8ac).
// Per-frame update: runs the inherited app::ui::UIView step and then, when the
// view has one, the menu cursor's own update.
//
// Image symbol: _ZN3App12FinderStudio6Static8ViewBase6UpdateEv
#include <App/FinderStudio/Static/ViewBase.h>

// ViewBase does not declare app::ui::UIView as a base (its 0x60 bytes are an
// opaque blob in the header), so the inherited step is called through the image
// symbol retail branches to.
extern "C" void _ZN3app2ui6UIView6UpdateEv(void*); // app::ui::UIView::Update
extern "C" void func_002f0b8c(void*);               // app::tool::MenuCursor::Update

namespace App
{
    namespace FinderStudio
    {
        namespace Static
        {
            void ViewBase::Update()
            {
                _ZN3app2ui6UIView6UpdateEv(this);
                if (m_pMenuCursor != NULL)
                {
                    func_002f0b8c(m_pMenuCursor);
                }
            }
        } // Static
    } // FinderStudio
} // App
