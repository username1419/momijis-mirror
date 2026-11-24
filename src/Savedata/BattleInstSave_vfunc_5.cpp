// Savedata::BattleInstSave::CopyPayload @ 0x00450a88 (12-byte retail span,
// 0x00450a88..0x00450a94).
//
// Copy-in slot of the save interface, the last virtual in the class vtable at
// 0x0064d164 (table entry +0x14): copies the 0x1fc-byte battle-institution
// payload from pSrc over m_payload04. The tail branch survives the port because
// memcpy's own body is out of line in retail too, and the byte count is the
// class's kPayloadSize.
//
// Image symbol: _ZN8Savedata14BattleInstSave11CopyPayloadEPKv
//
// The slot was pinned as ...7vfunc_5Ev from a decompilation that ignored the
// argument registers, while retail hands the copy source over in r1; the
// parameter is what lets C++ spell the body (notes/asm_to_cpp.md, "arity pinned
// as Ev"). Savedata::BattleFesSave::CopyFrom is the same slot on the sibling
// save class.
#include <string.h>

#include <Savedata/BattleInstSave.h>

namespace Savedata
{
void BattleInstSave::CopyPayload(const void* pSrc)
{
    memcpy(&m_payload04, pSrc, kPayloadSize);
}
} // namespace Savedata
