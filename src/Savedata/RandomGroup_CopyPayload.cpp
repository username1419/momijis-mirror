// Savedata::RandomGroup::CopyPayload @ 0x0044e0a4 (retail span 0x0044e0a4..0x0044e0d0,
// 44 bytes).
//
// Copy-in slot of the save interface, vtable entry +0x14 (table at 0x0064d070):
// copies the 20-byte random-group payload from the caller's block over this
// object's block at +0x4. Retail inlines the copy as five word moves rather than
// branching to __aeabi_memcpy, which is what a constant-size memcpy lowers to.
//
// Image symbol: _ZN8Savedata11RandomGroup11CopyPayloadEPKv (the port record spelled this
// slot `...Ev` although retail reads the source pointer in r1; it is repinned to
// the declaration the class header carries, the way
// Savedata::CTRSaveLoadControl::vfunc_15 was).
#include <string.h>

#include <Savedata/RandomGroup.h>

namespace Savedata
{
    void RandomGroup::CopyPayload(const void* pSrc)
    {
        memcpy(m_payload04, pSrc, kPayloadSize);
    }
} // namespace Savedata
