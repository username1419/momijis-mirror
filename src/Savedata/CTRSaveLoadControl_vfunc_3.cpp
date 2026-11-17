// Savedata::CTRSaveLoadControl::vfunc_3 @ 0x00455694 (68-byte retail span,
// 0x00455694..0x004556d8): starts a save. It resets the JoinFesta packet
// manager, asks the home-sleep system for bit 4, raises the "save in progress"
// flag at +0x1d and hands the caller's data block to the control request queue
// as request (15, 1).
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl7vfunc_3EPv (the stub file
// spells it ...Ev even though retail reads the save-data pointer in r1;
// repinned to match).
#include <nn/types.h>

#include <Savedata/CTRSaveLoadControl.h>

// 0x0035fe00: the JoinFestaPacketManager singleton accessor.
extern "C" void*
    _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv(void);

// 0x0048ee54: the packet-manager method retail calls on that instance; identity
// not recovered (Ghidra has no function boundary there).
extern "C" void func_0048ee54(void* pJoinFestaPacketManager);

// 0x003f8bc4 System::HomeSleepAndPowerSystem::AddConditions.
extern "C" void func_003f8bc4(u32 sleepTypeBit);

// 0x004556d8: queues a control request (kind, sub-kind, data block, flags).
extern "C" void func_004556d8(void* pThis, u32 nKind, u32 nSubKind, void* pSaveData, u32 nFlags);

namespace Savedata
{
    void CTRSaveLoadControl::vfunc_3(void* pSaveData)
    {
        void* pPacketManager = _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv();
        func_0048ee54(pPacketManager);
        func_003f8bc4(4);
        m_bBeginSave = 1;
        func_004556d8(this, 15, 1, pSaveData, 0);
    }
} // namespace Savedata
