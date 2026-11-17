// NetEvent::JoinFestaBeacon::JoinFestaBeaconEvent::~JoinFestaBeaconEvent @
// 0x004369c8 (retail span 0x004369c8..0x004369d8, 16 bytes).
//
// Deleting destructor at vtable slot +0x4. The NetEventBase subobject at +0x00 is
// destroyed by a real call, so the body needs a frame, and the storage then goes
// to operator delete. This level adds no member that needs destroying.
//
// Image symbol: _ZN8NetEvent15JoinFestaBeacon20JoinFestaBeaconEventD0Ev
//
// Lane: asm. Deleting destructor: `push {r4, lr}`, `bl _ZN8NetEvent12NetEventBaseD1Ev`,
// `pop {r4, lr}`, `b _ZdlPv`. The frame exists only to keep lr across the base
// destructor call, and the delete is the compiler-appended tail that C++ never
// spells; the class has no header either.
//
// C++ equivalent:
//   JoinFestaBeaconEvent::~JoinFestaBeaconEvent() {}   // +0x04 deleting
extern "C"
{
__asm void _ZN8NetEvent15JoinFestaBeacon20JoinFestaBeaconEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
