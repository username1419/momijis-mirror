// Returns the payload pointer (this + 4), the seven-pocket table of
// Savedata/MyItem.h.
//
// Retail span 0x004587f0 (8 bytes).
// Image symbol: _ZN8Savedata6MyItem10GetPayloadEv
#include <nn/types.h>
#include <Savedata/MyItem.h>

void* Savedata::MyItem::GetPayload()
{
    return m_payload04;
}
