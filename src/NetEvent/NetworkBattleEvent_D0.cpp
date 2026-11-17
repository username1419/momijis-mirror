// NetEvent::NetworkBattle::NetworkBattleEvent::~NetworkBattleEvent (deleting) @
// 0x004363e0 (16-byte retail span, 0x004363e0..0x004363f0).
//
// Deleting destructor behind vtable slot +0x4: it runs the class's own
// complete-object destructor and then releases the storage. That destructor is
// the sibling span at 0x004363f0, which republishes the vptr literal 0x0064c870.
//
// Image symbol: _ZN8NetEvent13NetworkBattle18NetworkBattleEventD0Ev
//
// C++ equivalent: NetEvent::NetworkBattle::NetworkBattleEvent::~NetworkBattleEvent() { operator delete(this); }
//
// Lane: include/NetEvent/NetworkBattle/NetworkBattleEvent.h declares
// `virtual ~NetworkBattleEvent()` as the class's first virtual, so a definition
// here is its key function and emits `_ZTV`, which has no scatter region; it
// would also emit the D1 body that retail pins at 0x004363f0 as its own span.
// This D0 itself stores no vptr.
extern "C"
{
__asm void _ZN8NetEvent13NetworkBattle18NetworkBattleEventD0Ev()
{
    IMPORT _ZN8NetEvent13NetworkBattle18NetworkBattleEventD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent13NetworkBattle18NetworkBattleEventD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
