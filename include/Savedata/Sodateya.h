#ifndef MOMIJIS_SAVEDATA_SODATEYA_H
#define MOMIJIS_SAVEDATA_SODATEYA_H

#include <nn/types.h>

// Savedata::Sodateya (typeinfo 0x00627b18, vtable 0x0064d484), the Pokemon
// daycare (Sodateya) save block: 0x200-byte payload at +0x8 preceded by a
// 0x1d8-byte record array, its RNG state at +0x1e4.
//   +0x00 ~Sodateya complete   0x0045acf0  empty
//   +0x04 ~Sodateya deleting   0x0045acec
//   +0x08 GetPayload              0x0045ac4c  returns this + 8
//   +0x0c GetPayloadSize              0x0045aaf0  returns 0x200
//   +0x10 Reset              0x0045abe8  clear + reseed
//   +0x14 CopyPayload              0x0045ac54  copy 0x200 bytes in
namespace Savedata
{
class Sodateya
{
public:
    enum
    {
        kPayloadSize = 0x200,
        // The generator state Reset seeds sits inside the serialized payload,
        // at payload + 0x1dc (= +0x1e4 on the object).
        kRngStateOffset = 0x1dc
    };

    virtual ~Sodateya();                  // +0x00 complete, +0x04 deleting
    virtual void* GetPayload();              // +0x08
    virtual s32 GetPayloadSize();         // +0x0c
    virtual void Reset();                 // +0x10
    virtual void CopyPayload(void* pSrc); // +0x14

    u32 m_unk04;                  // +0x04
    u8 m_payload08[kPayloadSize]; // +0x08
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_SODATEYA_H
