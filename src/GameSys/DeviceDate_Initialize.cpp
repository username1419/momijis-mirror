// GameSys::DeviceDate::Initialize @ 0x003670f0 (48 bytes of code plus the
// literal-pool word at 0x00367120; the span ends at 0x00367124, the next csv
// entry, and the pass-through label FUN_00367120 sits on the pool word).
// Fills the global DeviceDate's embedded gfl2::system::Date with the raw device
// time and marks it initialized. The object is the static g_DeviceDate (retail
// data tail), so it is referenced by symbol, not through `this`; the flag it
// sets is the class' +0x04 counter, which has no vptr in front of it here.
//
// Image symbol: _ZN7GameSys10DeviceDate10InitializeEv
//
// Lane: semantic. The body matches retail except the registers: retail keeps
// the object in r1, adds #8 into r3 and sets the flag with `mov r0,#1; strb
// r0,[r1]`; armcc keeps it in r0 and stores the flag word at the byte offset.
// The source shapes tried (an explicit pointer local, a volatile constant, a
// byte-typed flag, a u64 store through a pointer cast) all leave r0/r1 that way.
#include <gfl2/system/Date.h>
#include <GameSys/DeviceDate.h>
#include <static_variables.h>

void GameSys::DeviceDate::Initialize()
{
    u64 now;
    gfl2::system::Date::GetNowRaw(&now);

    GameSys::DeviceDate* pDeviceDate = &g_DeviceDate;
    pDeviceDate->m_date.SetRawTime(now);
    pDeviceDate->m_nUpdateCounter = 1;
}
