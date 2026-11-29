// Savedata::BoxPokemon::CopyPayload @ 0x0044ba24 (16-byte retail span,
// 0x0044ba24..0x0044ba34; the 0x36600 size literal closes the span).
// Slot +0x14, the load half of the box payload: copies the caller's 0x36600-byte
// table over the 32 boxes of 30 records (232 bytes each) at +0x4. The save half
// is vfunc_4, which serialises the same table through the record serialiser.
//
// Image symbol: _ZN8Savedata10BoxPokemon11CopyPayloadEPv
//
// The pin now carries the source pointer retail reads in r1, so the body is the
// class member the header declares.
#include <string.h>

#include <Savedata/BoxPokemon.h>

void Savedata::BoxPokemon::CopyPayload(void* pSrc)
{
    memcpy(m_payload04, pSrc, kPayloadSize);
}
