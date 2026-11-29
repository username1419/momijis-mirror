// NetAppLib::JoinFestaUI::JoinFestaRecordDetailLowerView::IsDrawing @ 0x004c73a4
// (28-byte retail span, 0x004c73a4..0x004c73c0).
// Slot +0x44: reports whether the inherited app::ui::UIView draw queue is still
// busy, normalising the answer to 0/1 because the callers test the whole word.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView8IsDrawingEv
#include <nn/types.h>

#include <NetAppLib/JoinFestaUI/JoinFestaRecordDetailLowerView.h>

// The class is not declared on app::ui::UIView (the header models no layout), so
// the inherited query is called through the image symbol retail branches to.
extern "C" bool _ZN3app2ui6UIView9IsDrawingEv(void*);

namespace NetAppLib
{
namespace JoinFestaUI
{
    bool JoinFestaRecordDetailLowerView::IsDrawing()
    {
        bool drawing = false;
        if (_ZN3app2ui6UIView9IsDrawingEv(this))
        {
            drawing = true;
        }
        return drawing;
    }
} // namespace JoinFestaUI
} // namespace NetAppLib
