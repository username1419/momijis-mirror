// Savedata::FieldMenu slot +0x8: payload pointer (this + 4).
//
// Retail span 0x0045baac (8 bytes).
// Image symbol: _ZN8Savedata9FieldMenu10GetPayloadEv
#include <nn/types.h>
#include <Savedata/FieldMenu.h>

void* Savedata::FieldMenu::GetPayload()
{
    return m_payload04;
}
