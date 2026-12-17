// GameSys::DeviceDate::Update @ 0x00367218 (112 bytes of code plus the
// literal-pool word at 0x00367288 that holds &g_DeviceDate; the span ends at
// 0x0036728c).
// Once-per-frame tick of the static DeviceDate: it bumps the update counter and,
// every tenth frame or when the caller asks for it, re-seeds the embedded
// gfl2::system::Date from the raw device clock. Runs on the never-constructed
// static g_DeviceDate, whose "initialized" flag is the +0x04 counter itself:
// Initialize (0x003670f0) is what sets that flag.
//
// Image symbol: _ZN7GameSys10DeviceDate6UpdateEb
//
// The owning note for the DeviceDate layout is include/GameSys/DeviceDate.h.
//
// Lane: semantic. The body matches retail's instruction for instruction except
// the branch at +0x24 into the re-seed: retail tests the counter first
// (`bge`) and `bForceNow` second (`beq`), this source tests `bForceNow` first.
// Writing the test either way round (`counter >= 10 || bForceNow` versus an
// explicit nested `if`, a forced early return) does not move the order armcc
// chooses.
#include <gfl2/debug/Debug.h>
#include <gfl2/system/Date.h>
#include <GameSys/DeviceDate.h>
#include <static_variables.h>

void GameSys::DeviceDate::Update(bool bForceNow)
{
    GameSys::DeviceDate* pDeviceDate = &g_DeviceDate;
    if (pDeviceDate->m_nUpdateCounter == 0)
    {
        gfl2::debug::GFLassert(NULL, 0, 0, NULL);
        return;
    }

    s32 nUpdateCounter = (s32)pDeviceDate->m_nUpdateCounter + 1;
    pDeviceDate->m_nUpdateCounter = (u32)nUpdateCounter;

    if (nUpdateCounter >= 10 || bForceNow)
    {
        u64 nNow;
        gfl2::system::Date::GetNowRaw(&nNow);
        pDeviceDate->m_date.SetRawTime(nNow);
        pDeviceDate->m_nUpdateCounter = 0;
    }
}
