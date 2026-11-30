// Savedata::ZukanData::GetPayloadSize @ 0x0045c69c (12-byte retail span,
// 0x0045c69c..0x0045c6a8: 8 of code plus the 0xf78 size pool word).
// Vtable slot +0x0c of the Pokedex save block: reports the payload size that
// GetPayload hands out and CopyPayload fills, matching the Record and
// BoxPokemon size getters.
//
// Image symbol: _ZN8Savedata9ZukanData14GetPayloadSizeEv
#include <nn/types.h>

#include <Savedata/ZukanData.h>

s32 Savedata::ZukanData::GetPayloadSize()
{
    return kPayloadSize;
}
