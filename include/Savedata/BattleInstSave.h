#ifndef MOMIJIS_SAVEDATA_BATTLEINSTSAVE_H
#define MOMIJIS_SAVEDATA_BATTLEINSTSAVE_H

#include <nn/types.h>

// Savedata::BattleInstSave (vtable 0x0064d164), a Savedata::SaveDataInterface.
// the 0x1fc-byte battle-institution payload at +0x4.
//   +0x00 ~BattleInstSave                0x00450b0c  complete destructor, empty
//   +0x04 ~BattleInstSave                0x00450b08  deleting destructor
//   +0x08 GetPayload                        0x00450a78  returns this + 4
//   +0x0c GetPayloadSize                        0x00450734  returns 0x1fc
//   +0x10 Reset                        0x00450a10  clears the payload
//   +0x14 CopyPayload                        0x00450a88  copies 0x1fc bytes in
//
// The payload layout is the image's /Savedata/BattleInstSave structure (dump it
// with build_tools/dump_class.py Savedata::BattleInstSave); the five table
// offsets are also the ones the slot +0x10 body stores to. Only the fields that
// body writes are named, the rest stays unknown padding.
namespace Savedata
{
// The 0x1fc bytes serialised to the save file behind the interface's vtable.
struct BattleInstSavePayload
{
    enum
    {
        kScoutTrainerCount = 50
    };

    u8 m_unk00[0x18];                             // +0x00
    s32 battleBgmId;                              // +0x18  reset writes -1
    u8 battleType;                                // +0x1c  ResetBattleTypeAndRank writes 4
    u8 rank;                                      // +0x1d  GetRank, ResetBattleTypeAndRank
    u8 m_unk1e[0x2];                              // +0x1e
    s32 releaseRankRoyal;                         // +0x20
    u16 awScoutTrainerTableA[kScoutTrainerCount]; // +0x24
    u16 awScoutTrainerTableB[kScoutTrainerCount]; // +0x88
    u16 awScoutTrainerTableC[kScoutTrainerCount]; // +0xec
    u16 royalWinCount;                            // +0x150, ClearWinCountRoyal
    u16 prizeWinCount;                            // +0x152, ResetPrizeWinCount
    u8 abScoutTrainerTableD[kScoutTrainerCount];  // +0x154
    u8 abScoutTrainerTableE[kScoutTrainerCount];  // +0x186
    u8 m_unk1b8[0x44];                            // +0x1b8
};

typedef char __size_check_BattleInstSavePayload[(sizeof(BattleInstSavePayload) == 0x1fc) ? 1 : -1];

class BattleInstSave
{
public:
    enum
    {
        kPayloadSize = 0x1fc
    };

    virtual ~BattleInstSave();                  // +0x00 complete, +0x04 deleting
    virtual void* GetPayload();                    // +0x08 payload pointer
    virtual s32 GetPayloadSize();                      // +0x0c payload size
    virtual void Reset();                       // +0x10 reset to defaults
    virtual void CopyPayload(const void* pSrc); // +0x14 copy payload in

    void SetBattleBgm(s32 bgmId);    // 0x0045078c
    s32 GetBattleBgm();              // 0x00450784
    u8 GetBattleType();              // 0x004507c0
    void ResetBattleBgm();           // 0x00450824
    void ClearWinCountRoyal();       // 0x0045087c
    void ResetPrizeWinCount();       // 0x0045088c
    void ResetBattleTypeAndRank();   // 0x004509fc
    u8 GetRank();                    // 0x00450a80
    u32 GetReleaseRankRoyal() const; // 0x004c39d0
    void ReleaseNextRankRoyal();     // 0x004509b0

    BattleInstSavePayload m_payload04; // +0x04
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_BATTLEINSTSAVE_H
