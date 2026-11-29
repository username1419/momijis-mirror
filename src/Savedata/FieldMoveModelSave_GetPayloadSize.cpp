// Savedata::FieldMoveModelSave::GetPayloadSize @ 0x0045655c (12-byte retail span,
// 0x0045655c..0x00456568).
// Payload-size slot (+0x0c) of the field move-model save block: reports the
// 0x1218 bytes of payload at +0x4 so callers can size the transfer buffers.
//
// Image symbol: _ZN8Savedata18FieldMoveModelSave7GetPayloadSizeEv
#include <nn/types.h>

#include <Savedata/FieldMoveModelSave.h>

namespace Savedata
{
s32 FieldMoveModelSave::GetPayloadSize()
{
    return kPayloadSize;
}
} // namespace Savedata
