// Savedata::FieldMenu slot +0x0c: payload size 0x4c.
//
// Retail span 0x0045afa8 (8 bytes).
// Image symbol: _ZN8Savedata9FieldMenu14GetPayloadSizeEv
#include <Savedata/FieldMenu.h>

s32 Savedata::FieldMenu::GetPayloadSize()
{
    return kPayloadSize;
}
