// System::HomeSleepAndPowerSystem::SetSystemEventManager @ 0x003f8fc8 (16-byte
// retail span, 0x003f8fc8..0x003f8fd8; 12 bytes of code + a 1-word pool holding
// 0x00670148).
// Publishes the manager into the process-wide HomeSleepAndPower object at
// 0x00670148 (its +0x04 field); the flag byte at +0x00 is left alone.
//
// Image symbol: _ZN6System23HomeSleepAndPowerSystem21SetSystemEventManagerEPNS_18SystemEventManagerE
//
// static_variables.h owns the object as `System::HomeSleepAndPower var_00670148`
// (include/System/HomeSleepAndPowerSystem.h carries its layout).
#include <System/HomeSleepAndPowerSystem.h>

#include <static_variables.h>

namespace System
{
void HomeSleepAndPowerSystem::SetSystemEventManager(SystemEventManager* pManager)
{
    var_00670148.pSystemEventManager = pManager;
}
} // namespace System
