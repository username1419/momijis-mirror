// Returns the payload pointer (this + 8).
//
// Retail span 0x004569c0 (8 bytes).
#include <nn/types.h>
#include <Savedata/JoinFestaPersonalSave.h>

void* Savedata::JoinFestaPersonalSave::GetPayload()
{
    return m_payload08;
}
