#ifndef MOMIJIS_SAVEDATA_RANDOMGROUP_H
#define MOMIJIS_SAVEDATA_RANDOMGROUP_H

#include <nn/types.h>

// Savedata::RandomGroup (vtable 0x0064d070), a Savedata::SaveDataInterface.
// the 20-byte random-group payload at +0x4.
//   +0x00 ~RandomGroup                   0x0044e138  complete destructor, empty
//   +0x04 ~RandomGroup                   0x0044e134  deleting destructor
//   +0x08 GetPayload                        0x0044e09c  returns this + 4
//   +0x0c GetPayloadSize                        0x0044dfd0  returns 0x14
//   +0x10 Reset                        0x0044e04c  resets the payload
//   +0x14 CopyPayload                        0x0044e0a4  copies 20 bytes in
namespace Savedata
{
    class RandomGroup
    {
    public:
        enum { kPayloadSize = 0x14 };

        virtual ~RandomGroup();                  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();        // +0x08 payload pointer
        virtual s32   GetPayloadSize();        // +0x0c payload size
        virtual void  Reset();        // +0x10 reset to defaults
        virtual void  CopyPayload(const void* pSrc);  // +0x14 copy payload in

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_RANDOMGROUP_H
