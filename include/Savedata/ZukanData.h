#ifndef MOMIJIS_SAVEDATA_ZUKANDATA_H
#define MOMIJIS_SAVEDATA_ZUKANDATA_H

#include <nn/types.h>

// Savedata::ZukanData (typeinfo 0x00627b48, vtable 0x0064d4e0), the Pokedex
// save block: a 0xf78-byte payload at +0x4 (seen/owned bitfields, form and
// language flags) and a 0x44-byte tail at +0xf7c that the reset clears.
//   +0x00 ~ZukanData complete  0x0045d130  empty
//   +0x04 ~ZukanData deleting  0x0045d12c
//   +0x08 GetPayload              0x0045ce9c  returns this + 4
//   +0x0c GetPayloadSize              0x0045c69c  returns 0xf78
//   +0x10 Reset              0x0045ce34  reset the dex
//   +0x14 CopyPayload              0x0045cea4  copy 0xf78 bytes in
namespace Savedata
{
class ZukanData
{
public:
    enum
    {
        kPayloadSize = 0xf78,
        kPayloadTailSize = 0x44
    };

    virtual ~ZukanData();             // +0x00 complete, +0x04 deleting
    virtual void* GetPayload();          // +0x08
    virtual int GetPayloadSize();            // +0x0c
    virtual void Reset();           // +0x10
    virtual void CopyPayload(void* pSrc); // +0x14

    // The payload stays one 0xf78-byte block because GetPayload hands out its
    // base address and CopyPayload copies all of it; the words Reset re-seeds are
    // this aliasing view, whose offsets come from 0x0045ce34's disassembly.
    struct PayloadHeader
    {
        u32 dwUnk04;        // +0x04, stamped 0x2f120f17 on reset
        u32 dwFlags08;      // +0x08, bits 1|2 set on reset
        u8 m_unk0c[0x8e0];  // +0x0c, seen/owned bitfields
        u32 adwUnk8ec[4];   // +0x8ec, four 0x3a7a6678 words
        u8 m_unk8fc[0x680]; // +0x8fc
    };

    union
    {
        u8 m_payload04[kPayloadSize];
        PayloadHeader header;
    };

    u8 m_unkF7c[kPayloadTailSize]; // +0xf7c, cleared on reset
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_ZUKANDATA_H
