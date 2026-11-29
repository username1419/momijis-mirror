// Savedata::FieldMoveModelSave::CopyPayload @ 0x00456598 (16-byte retail span,
// 0x00456598..0x004565a8; the last word is the pool constant 0x1218).
// Copy-in slot (+0x14) of the field move-model save block: overwrites the
// 0x1218-byte payload at +0x4 with the caller's block, which retail hands to the
// memcpy runtime helper as a tail call.
//
// Image symbol: _ZN8Savedata18FieldMoveModelSave11CopyPayloadEPv
//
// The scatter pin was respelled from `...vfunc_5Ev`: retail copies from the
// pointer in r1, and the class header already spells the slot
// `vfunc_5(void* pSrc)`, so the C++ definition carries the source parameter. The
// destructor declared first in the class body is the key function, so this TU
// emits no _ZTV.
#include <string.h>

#include <Savedata/FieldMoveModelSave.h>

namespace Savedata
{
void FieldMoveModelSave::CopyPayload(void* pSrc)
{
    memcpy(m_payload04, pSrc, kPayloadSize);
}
} // namespace Savedata
