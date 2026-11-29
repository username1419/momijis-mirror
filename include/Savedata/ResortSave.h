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
//   +0x08 GetPayload                        0x0044dce8  returns this + 4
//   +0x0c GetPayloadSize                        0x0044bc44  returns 0x572c
//   +0x10 Reset                        0x0044d980  fills the resort defaults
//   +0x14 CopyPayload                        0x0044dcf0  copies 0x572c bytes in
namespace Savedata
{
// The 0x572c resort payload bytes, named where a ResortSave accessor reaches
// them. Everything else stays unknown padding.
struct ResortSavePayload
{
    u8 m_unk0000[0x55d2];   // 0x0000
    u16 updateFlg;          // 0x55d2, SetUpdateFlg
    u8 m_unk55d4[0x6c];     // 0x55d4
    u32 resortProgress;     // 0x5640, Get/SetResortProgress, one bit per tutorial state
    u8 m_unk5644[8];        // 0x5644
    u8 aPokeBeansNum[0x23]; // 0x564c, GetPokeBeansNum indexes it by PokeBeansEnum
    u8 useBeansBottle;      // 0x566f, Get/SetUseBeansBottle
    u8 bonusLevel;          // 0x5670, Get/SetBonusLevel
    u8 m_unk5671[0x98];     // 0x5671
    u8 aGimStartValue[0x1f]; // 0x5709, SetGimStartValue indexes it by its first byte
    u8 beansIvyHiddenCount; // 0x5728, Get/ResetBeansIvyHiddenCount
    u8 m_unk5729[0x3];      // 0x5729
};

typedef char __size_check_ResortSavePayload[(sizeof(ResortSavePayload) == 0x572c) ? 1 : -1];

class ResortSave
{
public:
    enum
    {
        kPayloadSize = 0x572c
    };

    // Types only: retail's symbols name both, no ported body reads a value.
    enum PokeBeansEnum
    {
        POKE_BEANS_NONE = 0
    };

    enum ResortTutorialState
    {
        RESORT_TUTORIAL_STATE_NONE = 0
    };

    virtual ~ResortSave();                  // +0x00 complete, +0x04 deleting
    virtual void* GetPayload();                // +0x08 payload pointer
    virtual s32 GetPayloadSize();                  // +0x0c payload size
    virtual void Reset(void* pHeap);      // +0x10 reset to defaults
    virtual void CopyPayload(const void* pSrc); // +0x14 copy payload in

    void SetUpdateFlg();                              // 0x0044c03c
    u8 GetBonusLevel();                               // 0x0044c04c
    void SetBonusLevel(u8 level);                     // 0x0044c0dc
    u8 GetPokeBeansNum(PokeBeansEnum beans);          // 0x0044c584
    void SetGimStartValue(u8 index, u8 value);        // 0x0044ca04
    u32 GetResortProgress(ResortTutorialState state); // 0x0044cac4
    u32 GetUseBeansBottle();                          // 0x0044cadc
    void SetResortProgress(ResortTutorialState state); // 0x0044cb50
    void SetUseBeansBottle(bool use);                 // 0x0044cb68
    u8 GetBeansIvyHiddenCount();                      // 0x0044d1d4
    void ResetBeansIvyHiddenCount();                  // 0x0044d358

    union
    {
        u8 m_payload04[kPayloadSize]; // +0x04
        ResortSavePayload payload;    // +0x04
    };
    u64 m_unk5730;                // +0x5730 8-byte stamp the constructor copies in
    GameSys::DeviceDate m_date;   // +0x5738 the resort's own clock object
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_RESORTSAVE_H
