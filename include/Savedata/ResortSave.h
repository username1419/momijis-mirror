#ifndef MOMIJIS_SAVEDATA_RESORTSAVE_H
#define MOMIJIS_SAVEDATA_RESORTSAVE_H

#include <nn/types.h>
#include <GameSys/DeviceDate.h>

// Savedata::ResortSave (vtable 0x0064d034), a Savedata::SaveDataInterface.
// The 0x572c-byte resort payload sits at +0x04; the constructor (0x0044de3c)
// copies an 8-byte stamp in at +0x5730 and then builds the GameSys::DeviceDate
// at +0x5738 in place, so the object is 0x5760 bytes.
//   +0x00 ~ResortSave                    0x0044ded4  complete destructor
//   +0x04 ~ResortSave                    0x0044de9c  deleting destructor
//   +0x08 vfunc_2                        0x0044dce8  returns this + 4
//   +0x0c vfunc_3                        0x0044bc44  returns 0x572c
//   +0x10 Reset                        0x0044d980  fills the resort defaults
//   +0x14 CopyPayload                        0x0044dcf0  copies 0x572c bytes in
namespace Savedata
{
class ResortSave
{
public:
    enum
    {
        kPayloadSize = 0x572c
    };

    virtual ~ResortSave();                  // +0x00 complete, +0x04 deleting
    virtual void* vfunc_2();                // +0x08 payload pointer
    virtual s32 vfunc_3();                  // +0x0c payload size
    virtual void Reset();                 // +0x10 reset to defaults
    virtual void CopyPayload(const void* pSrc); // +0x14 copy payload in

    u8 m_payload04[kPayloadSize]; // +0x04
    u64 m_unk5730;                // +0x5730 8-byte stamp the constructor copies in
    GameSys::DeviceDate m_date;   // +0x5738 the resort's own clock object
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_RESORTSAVE_H
