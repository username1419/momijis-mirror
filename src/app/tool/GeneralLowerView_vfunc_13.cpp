// app::tool::GeneralLowerView::vfunc_13 @ 0x002fb178 (retail span
// 0x002fb178..0x002fb190, 24 bytes).
//
// Per-frame update of the lower screen: the inherited app::ui::UIView update
// runs first, then the cursor controller embedded at +0xac advances its own
// animation. Retail tail-calls the second update.
//
// Image symbol: _ZN3app4tool16GeneralLowerView8vfunc_13Ev
#include <app/tool/GeneralLowerView.h>

namespace app
{
namespace tool
{
    void GeneralLowerView::vfunc_13()
    {
        app::ui::UIView::Update();
        m_cursor.OnUpdate();
    }
} // namespace tool
} // namespace app
