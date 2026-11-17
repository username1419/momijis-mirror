// app::tool::CursorController::Cleanup @ 0x004a9f94 (24-byte retail span,
// 0x004a9f94..0x004a9fac).
// Vtable slot 0x0c: releases the layout work of the cursor it owns at +0x54.
// Reports true when no cursor was ever created, and otherwise passes on the
// release result.
//
// Image symbol: _ZNK3app4tool16CursorController7CleanupEv
#include <app/tool/CursorController.h>

// app::tool::MenuCursor::DeleteLayoutWork (0x002f09fc), still a raw stub. It
// returns whether the layout work was released.
extern "C" bool func_002f09fc(void* pThis);

namespace app
{
namespace tool
{
    bool CursorController::Cleanup() const
    {
        if (m_pMenuCursor == NULL)
        {
            return true;
        }
        return func_002f09fc(m_pMenuCursor);
    }
} // namespace tool
} // namespace app
