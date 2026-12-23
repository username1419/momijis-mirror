#ifndef MOMIJIS_SAVEDATA_SITUATION_H
#define MOMIJIS_SAVEDATA_SITUATION_H

#include <nn/types.h>

// Savedata::Situation (typeinfo 0x00627cb0, vtable 0x0064d4e8), the game
// situation block: 0x7c-byte payload at +0x4 holding three 0x24-byte
// sub-records (at +0x4, +0x28, +0x4c) and the last entry ids at +0x78.
//   +0x00 ~Situation complete  0x0045c100  empty
//   +0x04 ~Situation deleting  0x0045c0fc
//   +0x08 GetPayload              0x0045c014  returns this + 4
//   +0x0c GetPayloadSize              0x0045bf88  returns 0x7c
//   +0x10 Reset              0x0045bfc0  reset the current situation
//   +0x14 CopyPayload              0x0045c01c  copy 0x7c bytes in
namespace Savedata
{
    // The 0x7c payload bytes, named where a Situation accessor reaches them.
    struct SituationPayload
    {
        u8 m_unk00[0x6e];        // 0x00
        u8 warpContinueRequest;  // 0x6e, HasWarpContinueRequest
        u8 m_unk6f;              // 0x6f
        u32 eggStepCount;        // 0x70, Set/GetEggStepCount
        u16 lastZoneID;          // 0x74, Set/GetLastZoneID
        u16 friendlyStepCount;   // 0x76, Set/GetFriendlyStepCount
        u16 kawaigariStepCount;  // 0x78, Set/GetKawaigariStepCount
        u8 m_unk7a[0x2];         // 0x7a
    };

    typedef char __size_check_SituationPayload[(sizeof(SituationPayload) == 0x7c) ? 1 : -1];

    class Situation
    {
    public:
        enum { kPayloadSize = 0x7c };

        Situation();             // 0x0045c094
        virtual ~Situation();    // +0x00 complete, +0x04 deleting
        virtual void* GetPayload(); // +0x08
        virtual s32 GetPayloadSize();   // +0x0c
        virtual void Reset();  // +0x10
        virtual void CopyPayload(void* pSrc);  // +0x14

        void SetLastZoneID(u16 zoneId);          // 0x0045bf90
        void SetEggStepCount(u32 count);         // 0x0045bf98
        void* GetStartLocation();                // 0x0045bfa0
        void SetFriendlyStepCount(u16 count);    // 0x0045bfb0
        void SetKawaigariStepCount(u16 count);   // 0x0045bfb8
        u16 GetLastZoneID() const;               // 0x004c5930
        u32 GetEggStepCount() const;             // 0x004c5938
        u16 GetFriendlyStepCount() const;        // 0x004c5940
        u16 GetKawaigariStepCount() const;       // 0x004c5948
        u32 HasWarpContinueRequest() const;      // 0x004c5950

        union
        {
            u8 m_payload04[kPayloadSize]; // +0x04
            SituationPayload payload;     // +0x04
        };
    };
}

#endif // MOMIJIS_SAVEDATA_SITUATION_H
