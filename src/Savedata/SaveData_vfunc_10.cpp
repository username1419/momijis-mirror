// Savedata::SaveData::ClearDirty @ 0x00458ac0 (24-byte retail span,
// 0x00458ac0..0x00458ad8).
// Save interface slot +0x28: clears the container's dirty flag byte, the
// counterpart of SetDirty.
//
// Image symbol: _ZN8Savedata8SaveData10ClearDirtyEv
//
// The flag is the record block's: the body walks `this + 0x68000` and then
// `+ 0x11c` into SaveData::m_recordStorage + RecordStorage::m_bDirty, which is
// the container's +0x68478 and Record's +0x35c.
//
// Lane: semantic. Retail and this body both build the flag address from the two
// members (not a loaded literal), but retail keeps the value in r1 and stores
// through `strb r1, [r0, #0x35c]` after materialising the full address, with a
// `mov r0, r0` interworking pad holding the second add apart; C++ keeps the
// record base in r1 and emits `strb r0, [r1, #0x11c]`, 16 bytes of the 24, with
// neither the full-address store nor the pad. Retail also reaches its store from
// SetDirty (0x00458ad0 is here), which this port splits into a separate body, so
// it no longer needs to be a shared tail.
//
// C++ equivalent:
//   void Savedata::SaveData::ClearDirty()
//   {
//       m_recordStorage.m_bDirty = 0;
//   }
#include <Savedata/Record.h>
#include <Savedata/SaveData.h>

void Savedata::SaveData::ClearDirty()
{
    m_recordStorage.m_bDirty = 0;
}
