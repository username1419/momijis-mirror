// Savedata::ValidationSave slot +0x08 (GetPayload): returns the payload pointer (this + 4)
//
// Retail span 0x00451028 (8 bytes).
#include <nn/types.h>
#include <Savedata/ValidationSave.h>

void* Savedata::ValidationSave::GetPayload()
{
    return m_payload04;
}
