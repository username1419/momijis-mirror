// Savedata::CTRSaveLoadControl::EndSave @ 0x0045556c (retail span
// 0x0045556c..0x004555a8, 60 bytes): finishes a save.
//
// Vtable slot +0x10. Polls control request kind 1; once it has completed, copies
// the "save in progress" byte at +0x1d out through the caller's pointer and then
// clears the save state: it marks the packet manager's data unavailable
// (func_0048f1ec, the 0x0048ee54 twin) and drops the home-sleep condition bit 4.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl7EndSaveEPh
//
// The request poller is a raw stub, so it is reached by image symbol; the
// condition writer is declared in System/HomeSleepAndPowerSystem.h.
#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>
#include <Savedata/CTRSaveLoadControl.h>
#include <System/HomeSleepAndPowerSystem.h>

extern "C" bool func_00455bb8(void* pThis, u32 nKind); // 0x00455bb8, PROBE signature

namespace Savedata
{
bool CTRSaveLoadControl::EndSave(u8* pOut)
{
    if (!func_00455bb8(this, 1))
    {
        return false;
    }
    *pOut = m_bBeginSave;
    gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaPacketManager>::GetInstance()
        ->SetMyDataUnavailableFast();
    System::HomeSleepAndPowerSystem::SubConditions(System::HOME_SLEEP_TYPE_JOIN_FESTA);
    return true;
}
} // namespace Savedata
