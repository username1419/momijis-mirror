// Savedata::FieldMoveModelSave::Reset @ 0x00456580 (16-byte retail span,
// 0x00456580..0x00456590).
//
// Save interface slot +0x10: clears the 0x1218-byte payload; the heap argument a
// caller passes is not read.
//
// Image symbol: _ZN8Savedata18FieldMoveModelSave5ResetEPv
//
// The pin now carries the heap parameter the header declares; the heap itself is
// not read.
#include <string.h>

#include <Savedata/FieldMoveModelSave.h>

void Savedata::FieldMoveModelSave::Reset(void* pHeap)
{
    memset(m_payload04, 0, kPayloadSize);
}
