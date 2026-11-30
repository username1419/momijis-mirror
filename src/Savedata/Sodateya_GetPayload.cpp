// Savedata::Sodateya slot +0x8: payload pointer (this + 8).
//
// Retail span 0x0045ac4c (8 bytes).
// Image symbol: _ZN8Savedata8Sodateya10GetPayloadEv
#include <nn/types.h>
#include <Savedata/Sodateya.h>

void* Savedata::Sodateya::GetPayload()
{
    return m_payload08;
}
