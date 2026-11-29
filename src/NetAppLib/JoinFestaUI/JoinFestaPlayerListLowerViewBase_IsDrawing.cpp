// NetAppLib::JoinFestaUI::JoinFestaPlayerListLowerViewBase::IsDrawing @ 0x004c73c8
// (52-byte retail span, 0x004c73c8..0x004c73fc).

// Pane-group slot +0x44: asks whether the view has to stay alive. It stays while
// the menu cursor at +0xa4 refuses teardown, or while the view is still drawing;
// the caller uses the answer to defer its own deletion.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase9IsDrawingEv

#include <nn/types.h>

#include <NetAppLib/JoinFestaUI/JoinFestaPlayerListLowerViewBase.h>

// The menu cursor's teardown check (0x004c7440, still a raw stub) and the
// inherited app::ui::UIView::IsDrawing, which the header does not record as a
// base of this class.
extern "C" bool func_004c7440(void* pCursor);
extern "C" bool _ZN3app2ui6UIView9IsDrawingEv(void* pView);

namespace NetAppLib
{
namespace JoinFestaUI
{
    bool JoinFestaPlayerListLowerViewBase::IsDrawing()
    {
        u8* pThis = (u8*)this;
        bool bStayAlive = false;

        // Retail evaluates both checks; the second runs even when the first
        // already answered yes.
        if (!func_004c7440(pThis + 0xa4))
        {
            bStayAlive = true;
        }

        if (_ZN3app2ui6UIView9IsDrawingEv(pThis))
        {
            bStayAlive = true;
        }

        return bStayAlive;
    }
} // namespace JoinFestaUI
} // namespace NetAppLib
