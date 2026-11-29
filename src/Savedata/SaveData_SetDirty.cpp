// Savedata::SaveData::SetDirty @ 0x0045a294 (16-byte retail span,
// 0x0045a294..0x0045a2a4).
// Save interface slot +0x24: sets the container's dirty flag byte.
//
// Image symbol: _ZN8Savedata8SaveData8SetDirtyEv
//
// The flag is the record block's: the body walks `this + 0x68000` and then
// `+ 0x11c` into SaveData::m_recordStorage + RecordStorage::m_bDirty, which is
// the container's +0x68478 and Record's +0x35c.
//
// Lane: semantic. Retail and this body both build the flag address from the two
// members (not a loaded literal), but retail sets the byte through
// `strb r1, [r0, #0x35c]` after materialising the full address, so the store
// carries a displacement into the record; C++ keeps the record-relative
// `strb r0, [r1, #0x11c]` and emits 16 bytes of the 20. Retail also tail-jumps
// backwards into ClearDirty's store (0x00458ad0), which a separate C++ body
// cannot do - and must not, since that store is ClearDirty's body. SetDirty takes
// its own private store instead, and ClearDirty keeps its own as well;
// notes/savedata_pipeline.md section 2 has the reasoning.
//
// C++ equivalent:
//   void Savedata::SaveData::SetDirty()
//   {
//       m_recordStorage.m_bDirty = 1;
//   }
#include <Savedata/Record.h>
#include <Savedata/SaveData.h>

void Savedata::SaveData::SetDirty()
{
    m_recordStorage.m_bDirty = 1;
}
