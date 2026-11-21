#ifndef MOMIJIS_SYSTEM_HOMESLEEPANDPOWERSYSTEM_H
#define MOMIJIS_SYSTEM_HOMESLEEPANDPOWERSYSTEM_H

#include <nn/types.h>

// System::HomeSleepAndPower (8 bytes, global object at 0x00670148): a wake-up
// condition mask byte and the SystemEventManager the sleep/power handlers post
// their events to.
namespace System
{
class SystemEventManager;

struct HomeSleepAndPower
{
    u8 m_conditions;                         // 0x0, OR'd by AddConditions, a bit per requirement
    u8 m_pad1[3];                            // 0x1
    SystemEventManager* pSystemEventManager; // 0x4
};

typedef char __size_check_HomeSleepAndPower[(sizeof(HomeSleepAndPower) == 0x8) ? 1 : -1];

// One bit per wake-up requirement. Written as a plain integer on purpose: armcc
// does not fold `1 << 4` at the call site, it emits `mov r0, #16` where retail
// has `mov r0, #4`.
enum E_HOME_SLEEP_TYPE_BIT
{
    HOME_SLEEP_TYPE_JOIN_FESTA = 4, // bit 4, held while a JoinFesta save runs
};

class HomeSleepAndPowerSystem
{
public:
    // 0x003f8fc8: store the manager in the global HomeSleepAndPower object.
    static void SetSystemEventManager(SystemEventManager* pManager);

    // The condition-mask writers are one-instruction raw stubs (OR/AND the bit
    // into the global HomeSleepAndPower.m_conditions), exported by static.crs
    // as System::HomeSleepAndPowerSystem::AddConditions/SubConditions. They are
    // declared here but not defined, so the call site compiles and the link
    // binds retail's symbol; a body would let armcc fold the OR inline.
    static void AddConditions(E_HOME_SLEEP_TYPE_BIT sleepTypeBit); // 0x003f8bc4
    static void SubConditions(E_HOME_SLEEP_TYPE_BIT sleepTypeBit); // 0x003f8c1c
};
} // namespace System

#endif // MOMIJIS_SYSTEM_HOMESLEEPANDPOWERSYSTEM_H
