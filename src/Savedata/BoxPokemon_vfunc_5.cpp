// Savedata::BoxPokemon::vfunc_5 @ 0x0044ba24 (16-byte retail span,
// 0x0044ba24..0x0044ba34; the 0x36600 size literal closes the span).
// Slot +0x14, the load half of the box payload: copies the caller's 0x36600-byte
// table over the 32 boxes of 30 records (232 bytes each) at +0x4. The save half
// is vfunc_4, which serialises the same table through the record serialiser.
//
// Image symbol: _ZN8Savedata10BoxPokemon7vfunc_5Ev
//
// The pin spells the slot with no parameter list while retail copies from r1, so
// the body is defined with C linkage and retail's argument list. Defining it as
// the header's `vfunc_5(void* pSrc)` member would mangle ...vfunc_5EPv and move
// the symbol; the vtable slot in the raw data tail is what calls this address.
#include <string.h>

#include <Savedata/BoxPokemon.h>

extern "C" void _ZN8Savedata10BoxPokemon7vfunc_5Ev(Savedata::BoxPokemon* pThis, void* pSrc)
{
    memcpy(pThis->m_payload04, pSrc, Savedata::BoxPokemon::kPayloadSize);
}
