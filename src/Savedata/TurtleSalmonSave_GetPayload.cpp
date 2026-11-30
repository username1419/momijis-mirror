// Returns the payload pointer (this + 4).
//
// Retail span 0x00453f68 (8 bytes).
// Image symbol: _ZN8Savedata16TurtleSalmonSave10GetPayloadEv
#include <nn/types.h>
#include <Savedata/TurtleSalmonSave.h>

void* Savedata::TurtleSalmonSave::GetPayload()
{
    return m_payload04;
}
