// app::tool::GeneralLowerView::vfunc_21 @ 0x002fabd8 (84-byte retail span,
// 0x002fabd8..0x002fac2c).
// Vtable slot 0x54: maps a selection kind 0..3 onto the matching entry of the
// cursor controller embedded at +0xac; any other kind is ignored.
//
// Image symbol: _ZN3app4tool16GeneralLowerView8SetCursorIndexEi
#include <app/tool/GeneralLowerView.h>

// app::tool::CursorController::MoveTo (0x002fa28c), still a raw stub.
extern "C" void func_002fa28c(app::tool::CursorController* pThis, u32 index);

namespace app
{
namespace tool
{
    void GeneralLowerView::SetCursorIndex(s32 kind)
    {
        if (kind == 0)
        {
            func_002fa28c(&m_cursor, 0);
            return;
        }
        if (kind == 1)
        {
            func_002fa28c(&m_cursor, 1);
            return;
        }
        if (kind == 2)
        {
            func_002fa28c(&m_cursor, 2);
            return;
        }
        if (kind == 3)
        {
            func_002fa28c(&m_cursor, 3);
            return;
        }
    }
} // namespace tool
} // namespace app
