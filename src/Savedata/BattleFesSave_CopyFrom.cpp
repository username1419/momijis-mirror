// Savedata::BattleFesSave::CopyFrom @ 0x0044fe08 (12-byte retail span,
// 0x0044fe08..0x0044fe14).
//
// Copy-in slot of the save interface, the last virtual function in the class
// vtable at 0x0064d0e8 (table entry +0x1c): copies the 0x39c-byte Battle Fes
// payload from pSrc over this object's block at +0x4. Retail tail-branches to
// the copy helper.
//
// Image symbol: _ZN8Savedata13BattleFesSave8CopyFromEPKv
#include <string.h>

#include <Savedata/BattleFesSave.h>

namespace Savedata
{
    void BattleFesSave::CopyFrom(const void* pSrc)
    {
        memcpy(m_payload04, pSrc, kPayloadSize);
    }
} // namespace Savedata
