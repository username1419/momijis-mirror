// Returns the payload pointer (this + 4).
//
// Retail span 0x00456590 (8 bytes).
#include <nn/types.h>
#include <Savedata/FieldMoveModelSave.h>

void* Savedata::FieldMoveModelSave::GetPayload()
{
    return m_payload04;
}
