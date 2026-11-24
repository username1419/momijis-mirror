// Savedata::Sodateya::GetPayloadSize @ 0x0045aaf0 (8-byte retail span,
// 0x0045aaf0..0x0045aaf8).
// Payload-size slot (+0x0c) of the daycare save block: reports the 0x200-byte
// serialized payload that Reset clears and CopyPayload copies.
//
// Image symbol: _ZN8Savedata8Sodateya14GetPayloadSizeEv
//
// The 44-byte helper retail places at 0x0045aaf8 is a separate function, now
// its own raw stub; it used to fill out this row's span.
#include <nn/types.h>

#include <Savedata/Sodateya.h>

s32 Savedata::Sodateya::GetPayloadSize()
{
    return kPayloadSize;
}
