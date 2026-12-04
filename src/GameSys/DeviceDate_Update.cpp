// GameSys::DeviceDate::Update @ 0x00367218 (116-byte retail span,
// 0x00367218..0x0036728c: the 112-byte body plus the literal-pool word at
// 0x00367288 that holds &var_0066f028). The compiled section keeps the pool word
// inside the span.
// Once-per-frame tick of the static DeviceDate: it bumps the update counter and,
// every tenth frame or when the caller asks for it, re-seeds the embedded
// gfl2::system::Date from the raw device clock. Runs on the never-constructed
// static at 0x0066f028 (its "initialized" byte aliases the vptr slot);
// Initialize (0x003670f0) is what sets that byte.
//
// Image symbol: _ZN7GameSys10DeviceDate6UpdateEb
//
// The owning note for the DeviceDate layout is include/GameSys/DeviceDate.h.
//
// Lane: semantic. The body and the span match except the register that carries
// the counter-reset constant: retail zeroes r0 (`mov r0,#0; str r0,[r4,#4]`),
// reusing r0 after `strd r0,r1,[r4,#8]`; armcc allocates r2 (`mov r2,#0; str
// r2,[r4,#4]`). A register-allocation mismatch, the case notes/asm_to_cpp.md
// lists as unblockable from source. The `volatile` on the time store is what
// keeps retail's store order (time before the counter reset); without it armcc
// sinks the 64-bit store below the counter store.
#include <gfl2/debug/Debug.h>
#include <gfl2/system/Date.h>
#include <GameSys/DeviceDate.h>
#include <static_variables.h>

namespace
{
// The static GameSys::DeviceDate. On that object +0x00 aliases the (never
// published) vptr and holds the "initialized" byte, +0x04 is the once-per-frame
// update counter and +0x08 is the embedded gfl2::system::Date, whose first word
// is the raw time (include/GameSys/DeviceDate.h, include/gfl2/system/Date.h).
struct DeviceDateView
{
    u8 m_bInitialized;       // 0x00
    u8 m_unk01[0x3];         // 0x01
    u32 m_nUpdateCounter;    // 0x04
    volatile u64 m_nRawTime; // 0x08, volatile keeps retail's store order
};
} // namespace

void GameSys::DeviceDate::Update(bool bForceNow)
{
    DeviceDateView* pDeviceDate = (DeviceDateView*)&var_0066f028;
    if (pDeviceDate->m_bInitialized == false)
    {
        gfl2::debug::GFLassert(NULL, 0, 0, NULL);
        return;
    }

    s32 nUpdateCounter = pDeviceDate->m_nUpdateCounter + 1;
    pDeviceDate->m_nUpdateCounter = nUpdateCounter;

    if (nUpdateCounter >= 10 || bForceNow)
    {
        u64 nNow;
        gfl2::system::Date::GetNowRaw(&nNow);
        pDeviceDate->m_nRawTime = nNow;
        pDeviceDate->m_nUpdateCounter = 0;
    }
}
