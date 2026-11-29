// Savedata::CTRSaveLoadControl::AttachNotifyObjectB @ 0x00455acc (retail span
// 0x00455acc..0x00455b60, 148 bytes; the compiled section is zero-padded to fit).
//
// Primary vtable slot +0x28: attaches the observer the caller passes at +0x20 to
// the save controller, arms its vtable slots +0x24 and +0x1c, then enqueues
// control request (15, 5) carrying the caller's data word and the observer. The
// request is the same one slot +0x20 sends with sub-kind 4; retail returns 1 in
// r0, so the slot reports success.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl19AttachNotifyObjectBEjPNS_6detail12SaveObserverE
//
// Lane: semantic. Retail opens with GFL_ASSERT(m_pObserver20 == NULL): the
// branch and the assert's argument setup (`mov r3,#0` / three `mov rN,r3` / the
// `mov r0, r0` barrier) survive the release build's inlining while the report
// itself is compiled out, a shape no source form produces (a written GFL_ASSERT
// emits a real call to gfl2::debug::GFLassert). The body therefore omits the
// dead assert and is shorter than the span; regen emits its zero pad.
#include <nn/types.h>

#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>
#include <Savedata/CTRSaveLoadControl.h>
#include <System/HomeSleepAndPowerSystem.h>

// 0x004556d8: enqueues control request (nKind, nSubKind) for the controller at
// pThis, carrying nArg and the observer.
extern "C" u32 func_004556d8(void* pThis, u32 nKind, u32 nSubKind, u32 nArg, void* pObserver);

namespace Savedata
{
bool CTRSaveLoadControl::AttachNotifyObjectB(u32 nArg, detail::SaveObserver* pObserver)
{
    // The three calls below are unconditional in retail; only the compiled-out
    // assert that guarded the first of them is gone.
    gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaPacketManager>::GetInstance()->SetMyDataUnavailable();
    System::HomeSleepAndPowerSystem::AddConditions(System::HOME_SLEEP_TYPE_JOIN_FESTA);
    m_pObserver20 = pObserver;
    pObserver->vfunc_9();
    pObserver->vfunc_7();
    func_004556d8(this, 15, 5, nArg, pObserver);
    return true;
}
} // namespace Savedata
