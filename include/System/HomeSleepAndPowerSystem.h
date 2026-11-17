#ifndef MOMIJIS_SYSTEM_HOMESLEEPANDPOWERSYSTEM_H
#define MOMIJIS_SYSTEM_HOMESLEEPANDPOWERSYSTEM_H

#include <nn/types.h>

// System::HomeSleepAndPower (8 bytes, global object at 0x00670148): a flags byte
// and the SystemEventManager the sleep/power handlers post their events to.
namespace System
{
class SystemEventManager;

struct HomeSleepAndPower
{
    u8 m_bFlags;                             // 0x0
    u8 m_pad1[3];                            // 0x1
    SystemEventManager* pSystemEventManager; // 0x4
};

typedef char __size_check_HomeSleepAndPower[(sizeof(HomeSleepAndPower) == 0x8) ? 1 : -1];

class HomeSleepAndPowerSystem
{
public:
    // 0x003f8fc8: store the manager in the global HomeSleepAndPower object.
    static void SetSystemEventManager(SystemEventManager* pManager);
};
} // namespace System

#endif // MOMIJIS_SYSTEM_HOMESLEEPANDPOWERSYSTEM_H
