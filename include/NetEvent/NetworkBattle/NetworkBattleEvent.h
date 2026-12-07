#ifndef MOMIJIS_NETEVENT_NETWORKBATTLE_NETWORKBATTLEEVENT_H
#define MOMIJIS_NETEVENT_NETWORKBATTLE_NETWORKBATTLEEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::NetworkBattle::NetworkBattleEvent (RTTI index 1949, typeinfo 0x0062787c), 0x758 bytes.
// Base chain: GameSys::GameEvent (not named as a base here: its IsReady..5 are
// declared `void` while every subclass returns a value from them, so naming it
// would reject the ports; GameEvent contributes only the vptr at +0x00).
// vtables: 0x0064c868
// Ghidra struct extent 0x755, alignment 4.
namespace NetEvent
{
namespace NetworkBattle
{
class NetworkBattleEvent
{
public:
    virtual ~NetworkBattleEvent();               // +0x00 0x004363f0 _ZN8NetEvent13NetworkBattle18NetworkBattleEventD1Ev
    virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                  // +0x08 0x00435b44 _ZN8NetEvent13NetworkBattle18NetworkBattleEvent7IsReadyEv
    virtual void Start(GameSys::AppInit_Unkown* pAppInit);                  // +0x0c 0x00435f08 _ZN8NetEvent13NetworkBattle18NetworkBattleEvent5StartEv
    virtual void Update(GameSys::AppInit_Unkown* pAppInit);                  // +0x10 0x00435f4c _ZN8NetEvent13NetworkBattle18NetworkBattleEvent6UpdateEPv
    virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                  // +0x14 0x0014d7a4 _ZN8NetEvent13NetworkBattle18NetworkBattleEvent6FinishEv
                                                 // +0x18 vfunc_6 is GameSys::GameEvent's

private:
    u8 m_unk4[0x724];                            // 0x4
    u32 m_unk728;                                // 0x728
    u8 m_unk72c[0x2c];                           // 0x72c (retail extent 0x755, 3 bytes padding)
};

typedef char __size_check_NetworkBattleEvent[(sizeof(NetworkBattleEvent) == 0x758) ? 1 : -1];
}
}

#endif // MOMIJIS_NETEVENT_NETWORKBATTLE_NETWORKBATTLEEVENT_H
