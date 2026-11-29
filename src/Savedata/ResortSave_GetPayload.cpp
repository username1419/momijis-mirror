// Savedata::ResortSave slot +0x08 (GetPayload): returns the payload pointer (this + 4)
//
// Retail span 0x0044dce8 (8 bytes).
#include <nn/types.h>
#include <Savedata/ResortSave.h>

void* Savedata::ResortSave::GetPayload()
{
    return m_payload04;
}
