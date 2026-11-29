// Savedata::ValidationSave::GetPayloadSize @ 0x00450f14 (12-byte retail span,
// 0x00450f14..0x00450f20).
// Save interface slot +0x0c: answers the size of the validation payload the
// object carries at +0x04, so every reader of that payload sizes its buffer from
// the one constant the class declares for it.
//
// Image symbol: _ZN8Savedata14ValidationSave14GetPayloadSizeEv
#include <nn/types.h>

#include <Savedata/ValidationSave.h>

s32 Savedata::ValidationSave::GetPayloadSize()
{
    return kPayloadSize;
}
