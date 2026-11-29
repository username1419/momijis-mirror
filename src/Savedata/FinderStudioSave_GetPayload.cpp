// Returns the payload pointer (this + 4).
//
// Retail span 0x00453780 (8 bytes).
#include <nn/types.h>
#include <Savedata/FinderStudioSave.h>

void* Savedata::FinderStudioSave::GetPayload()
{
    return m_payload04;
}
