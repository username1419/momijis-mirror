// Savedata::CTRSaveLoadControl::BeginSave @ 0x00455694 (68-byte retail span,
// 0x00455694..0x004556d8): starts a save. It marks the packet manager's data
// unavailable, adds the home-sleep condition bit 4, raises the "save in
// progress" flag at +0x1d and hands the caller's data block to the control
// request queue as request (15, 1).
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl9BeginSaveEPNS_8SaveDataE
//
// The control-request writer is a raw stub and the condition writer is a
// one-instruction one, so both are declared by System/HomeSleepAndPowerSystem.h
// and Savedata/CTRSaveLoadControlThread.h without bodies: a body would let armcc
// fold the OR, and retail keeps the call.
//
// Lane: semantic. Retyping the parameter from `void*` to `SaveData*` moves the
// mangled name, and no C++ spelling of `(this, 0, 0, data, 1)` reproduces
// retail's argument schedule: it wants `mov r1,#0; mov r2,r0; str r1,[sp]`
// around the `m_bBeginSave` store, armcc hoists the two zero words as
// `mov r2,#0` instead, so the section is 4 bytes shorter than retail and is
// zero-padded to the span.
#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>
#include <Savedata/CTRSaveLoadControl.h>
#include <Savedata/CTRSaveLoadControlThread.h>
#include <System/HomeSleepAndPowerSystem.h>

namespace Savedata
{
void CTRSaveLoadControl::BeginSave(SaveData* pSaveData)
{
    gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaPacketManager>::GetInstance()->SetMyDataUnavailable();
    System::HomeSleepAndPowerSystem::AddConditions(System::HOME_SLEEP_TYPE_JOIN_FESTA);
    m_bBeginSave = 1;
    CTRSaveLoadControlThread::StartSave(this, NULL, NULL, pSaveData, 1);
}
} // namespace Savedata
