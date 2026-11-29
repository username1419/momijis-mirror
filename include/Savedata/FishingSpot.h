#ifndef MOMIJIS_SAVEDATA_FISHINGSPOT_H
#define MOMIJIS_SAVEDATA_FISHINGSPOT_H

#include <nn/types.h>

// Savedata::FishingSpot (vtable 0x0064d054), a Savedata::SaveDataInterface.
// 0x100 bytes of fishing-spot records at +0x4.
//   +0x00 ~FishingSpot                   0x0044dfcc  complete destructor, empty
//   +0x04 ~FishingSpot                   0x0044dfc8  deleting destructor
//   +0x08 GetData                        0x0044df6c  returns this + 4
//   +0x0c GetDataSize                        0x0044df1c  returns 0x100
//   +0x10 Reset                        0x0044df48  clears the payload
namespace Savedata
{
    class FishingSpot
    {
    public:
        enum { kPayloadSize = 0x100 };

        virtual ~FishingSpot();                  // +0x00 complete, +0x04 deleting
        virtual void* GetData();        // +0x08 payload pointer
        virtual s32   GetDataSize();        // +0x0c payload size
        virtual void  Reset();        // +0x10 reset to defaults

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_FISHINGSPOT_H
