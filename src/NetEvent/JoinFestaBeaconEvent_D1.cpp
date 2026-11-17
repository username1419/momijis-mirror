// NetEvent::JoinFestaBeacon::JoinFestaBeaconEvent::~JoinFestaBeaconEvent @
// 0x004369d8 (4-byte retail span, 0x004369d8..0x004369dc).
//
// Complete-object destructor behind vtable slot +0x0: the class adds nothing to
// its base, so the whole body is the tail call to NetEventBase's destructor. The
// deleting counterpart is the sibling span at 0x004369c8.
//
// Image symbol: _ZN8NetEvent15JoinFestaBeacon20JoinFestaBeaconEventD1Ev
//
// C++ equivalent: NetEvent::JoinFestaBeacon::JoinFestaBeaconEvent::~JoinFestaBeaconEvent() {}
//
// Lane: four bytes is one branch and nothing else; retail stores no vptr before
// the base call. The class has no header in the tree, so any C++ definition we
// can write is its key function and emits
// `_ZTVN8NetEvent15JoinFestaBeacon20JoinFestaBeaconEventE`, and `_ZTV` has no
// scatter region.
extern "C"
{
__asm void _ZN8NetEvent15JoinFestaBeacon20JoinFestaBeaconEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
