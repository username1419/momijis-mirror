// app::tool::CursorController::MoveNext @ 0x002fa310 (92-byte retail span,
// 0x002fa310..0x002fa36c; the pool word ending the span is the SE id).
// Vtable slot 0x20: moves the cursor to the next entry with a sound, either when
// the key names the "next" direction (key != 0) or, on the "previous" key, while
// there is still an entry after the current one. Reports 0 so the input is not
// treated as consumed. The second parameter is pinned by the symbol and unused.
//
// Image symbol: _ZN3app4tool16CursorController7MoveNextEji
#include <app/tool/CursorController.h>

// app::tool::CursorController::MoveTo (0x002fa28c), still a raw stub.
extern "C" void func_002fa28c(app::tool::CursorController* pThis, u32 index);
// Sound::PlaySE (0x003bde0c): id, volume, pan/balance (-1 = default), priority.
extern "C" void func_003bde0c(u32 seId, u32 volume, s32 pan, u32 priority);

namespace app
{
namespace tool
{
    namespace
    {
        enum
        {
            SE_CURSOR_MOVE = 0x00050005,
        };
    } // namespace

    // The header lumps 0x08..0x53 into m_unk08; retail reads the entry count at
    // +0x0c and the current index at +0x10.
    u32 CursorController::MoveNext(u32 key, s32 pArg)
    {
        u32 count = *(u32*)((u8*)this + 0x0c);
        if (count >= 2 && (key != 0 || *(u32*)((u8*)this + 0x10) < count - 1))
        {
            func_003bde0c(SE_CURSOR_MOVE, 0, -1, 0);
            func_002fa28c(this, *(u32*)((u8*)this + 0x10) + 1);
        }
        return 0;
    }
} // namespace tool
} // namespace app
