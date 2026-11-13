// GameSys::DeviceDate::Initialize @ 0x003670f0 (48-byte retail span,
// 0x003670f0..0x00367120; retail's literal-pool word at 0x00367120 is the
// FUN_00367120 csv entry, so the compiled section keeps its own pool word inside
// the span).
// Fills the global DeviceDate's embedded gfl2::system::Date with the raw device
// time and marks it initialized. The object is the static at 0x0066f028 (retail
// data tail), so it is referenced by symbol, not through `this`.
//
// Image symbol: _ZN7GameSys10DeviceDate10InitializeEv
//
// Lane: semantic. The flag and the time are stored with a post-indexed
// `strb r3,[r0],#8` plus `stm r0,{r1,r2}` where retail uses `add r3,r1,#8` and
// `stmia r3`, and the port's pool word lands at 0x0036711c instead of 0x00367120.
#include <gfl2/system/Date.h>
#include <GameSys/DeviceDate.h>
#include <static_variables.h>

namespace
{
// The static GameSys::DeviceDate. On that object +0x00 aliases the (never
// published) vptr and holds the "initialized" byte, and +0x08 is the embedded
// gfl2::system::Date, whose first word is the raw time (include/GameSys/DeviceDate.h,
// include/gfl2/system/Date.h).
struct DeviceDateView
{
    u8 m_bInitialized;    // 0x00
    u8 m_unk01[0x3];      // 0x01
    u32 m_nUpdateCounter; // 0x04
    u64 m_nRawTime;       // 0x08
};
} // namespace

void GameSys::DeviceDate::Initialize()
{
    u64 now;
    gfl2::system::Date::GetNowRaw(&now);

    DeviceDateView* pDeviceDate = (DeviceDateView*)&var_0066f028;
    pDeviceDate->m_nRawTime = now;
    pDeviceDate->m_bInitialized = 1;
}
