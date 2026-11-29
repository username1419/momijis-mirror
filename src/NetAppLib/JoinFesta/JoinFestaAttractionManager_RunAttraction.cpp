// NetAppLib::JoinFesta::JoinFestaAttractionManager::RunAttraction @ 0x0048c684
// (296-byte retail span).
// Runs the current attraction: clears the per-attraction result buffer, records
// the run in the save data and the poke diary, refreshes the Plaza managers and
// sets the sixteen attraction event flags, then resets the manager to its idle
// state and asks the home-sleep system to refresh the screen.
//
// Image symbol: _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager7RunAttractionEv
//
// Lane: cpp. The 52-byte stack frame is the attraction record GetAttractionData
// fills; retail releases it (`add sp`) before the closing call, so that call is
// a source-level block end plus a tail branch, and armcc reproduces both.
#include <string.h>

#include <gfl2/base/Singleton.h>
#include <GameSys/GameManager.h>
#include <NetAppLib/JoinFesta/JoinFestaAttractionManager.h>
#include <NetAppLib/JoinFesta/JoinFestaPersonalDataManager.h>

extern "C" void func_0048c9a4(NetAppLib::JoinFesta::JoinFestaAttractionManager* pThis);
extern "C" void func_0048c1d4(void* pThis);
extern "C" void func_0048e52c(void);
extern "C" void func_004889d4(void);
extern "C" void func_0045bcac(u32 recordId);                                 // Savedata::IncRecord
extern "C" void func_0048d30c(u32* pRecord, void* pThis, u8 bAttractionId);   // GetAttractionData
extern "C" void func_00490060(u32 diaryId, u32 value, u16 score, u32 arg3);   // PokeDiary::Set
extern "C" s32 func_003a8e6c(u16 flagId);                                     // Field::EventWork::CheckIDFlagRenge
extern "C" void func_003a8a7c(void* pEventWork, u16 flagId);                  // Field::EventWork::SetEventFlag
extern "C" void func_003f8c1c(u32 sleepType);                                 // HomeSleepAndPowerSystem::SubConditions

enum
{
    ATTRACTION_RESULT_SIZE = 0x12d8,
    ATTRACTION_FLAG_FIRST  = 0x111c,
    ATTRACTION_FLAG_COUNT  = 16,
    ATTRACTION_IDLE_STATE  = 84,
};

namespace NetAppLib
{
namespace JoinFesta
{
void JoinFestaAttractionManager::RunAttraction()
{
    // The block bounds the record's lifetime: retail frees the stack slot before
    // the tail branch below.
    {
        u32 attractionResult[13];

        memset((u8*)this + 0x38, 0, ATTRACTION_RESULT_SIZE);

        if (((u8*)this)[49] != 1)
        {
            func_0048c9a4(this);
            func_0045bcac(0x80);
            u32* pRecord = attractionResult;
            u8 bAttractionId = ((u8*)this)[10];
            func_0048d30c(pRecord, this, bAttractionId);
            func_00490060(0x214, attractionResult[0] >> 16, (u16)*(u32*)((u8*)this + 0x10), 0);
        }

        func_0048c1d4(this);
        gfl2::base::SingletonAccessor<JoinFestaPersonalDataManager>::GetInstance();
        func_0048e52c();
        func_004889d4();

        GameSys::GameManager* pGameManager = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
        // The event work the flags live in hangs off the network allocator's block.
        void* pEventWork = *(u8**)((u8*)pGameManager->nwAllocator + 4) + 0x15d8;
        u16 flagId = ATTRACTION_FLAG_FIRST;
        do
        {
            if (func_003a8e6c(flagId) != 0)
            {
                func_003a8a7c(pEventWork, flagId);
            }
            flagId++;
        } while (flagId <= ATTRACTION_FLAG_FIRST + (ATTRACTION_FLAG_COUNT - 1));

        ((u8*)this)[10] = ATTRACTION_IDLE_STATE;
        ((u8*)this)[49] = 0;
        *(u32*)((u8*)this + 44) = 0;
        ((u8*)this)[48] = 0;
        ((u8*)this)[0x1310] = 0;
        ((u8*)this)[8] = 2;
        ((u8*)this)[9] = 0;
    }

    func_003f8c1c(64);
}
} // namespace JoinFesta
} // namespace NetAppLib
