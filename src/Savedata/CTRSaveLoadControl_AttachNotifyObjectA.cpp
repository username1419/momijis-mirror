// Savedata::CTRSaveLoadControl::AttachNotifyObjectA @ 0x004563b4 (148-byte retail span,
// 0x004563b4..0x00456448).
//
// Primary vtable slot +0x20: attaches the observer the caller passes at +0x20 and
// arms its vtable slots +0x24 and +0x1c. When +0x20 is still empty it first takes
// the JoinFesta packet manager singleton, marks its data unavailable and raises the
// JoinFesta home-sleep condition, the same pair BeginSave and EndSave drive. It then
// enqueues control request (15, 4) on the observer and reports success.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl7AttachNotifyObjectAEjPNS_6detail12SaveObserverE
//
// Lane: semantic. The slot has no name in the image (no RTTI, no export); the stub
// record spelled it `...7vfunc_8Ev`, but retail reads r1 as the request's data word
// and r2 as the observer, so the declaration takes both. The empty-slot branch is
// retail's compiled-out GFL_ASSERT: `mov r3,#0` / `mov r2,r3` / `mov r1,r3` /
// `mov r0,r3` followed by a `mov r0, r0` barrier, a shape no source form produces
// (a written assert calls GFLassertStop instead). Two trailing `nop`s separate the
// singleton and the packet-manager calls. The body is 40 bytes narrower than the
// span; regen emits the zero pad at 0x00456420 as its own AREA.

#include <nn/types.h>

#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>
#include <Savedata/CTRSaveLoadControl.h>
#include <System/HomeSleepAndPowerSystem.h>

// 0x004556d8: enqueues control request (nKind, nSubKind) for the controller at
// pThis, carrying nArg and the observer.
extern "C" u32 func_004556d8(void* pThis, u32 nKind, u32 nSubKind, u32 nArg, void* pObserver);

namespace Savedata
{
void CTRSaveLoadControl::AttachNotifyObjectA(u32 nArg, detail::SaveObserver* pObserver)
{
    if (m_pObserver20 == NULL)
    {
        gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaPacketManager>::GetInstance()
            ->SetMyDataUnavailable();
        System::HomeSleepAndPowerSystem::AddConditions(System::HOME_SLEEP_TYPE_JOIN_FESTA);
    }
    m_pObserver20 = pObserver;
    pObserver->vfunc_9();
    pObserver->vfunc_7();
    func_004556d8(this, 15, 4, nArg, pObserver);
}
} // namespace Savedata
