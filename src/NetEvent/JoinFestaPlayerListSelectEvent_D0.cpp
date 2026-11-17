// NetEvent::JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent::~JoinFestaPlayerListSelectEvent
// @ 0x00439ecc (retail span 0x00439ecc..0x00439ed0, 4 bytes).
//
// Complete-object destructor at vtable slot +0x0: nothing is owned at this level,
// so the body is a bare tail branch into NetEventBase::~NetEventBase. The file
// name says D0 while the pinned symbol at this address is the D1 destructor.
//
// Image symbol: _ZN8NetEvent25JoinFestaPlayerListSelect30JoinFestaPlayerListSelectEventD1Ev
//
// Lane: asm. Complete-object destructor: a single `b _ZN8NetEvent12NetEventBaseD1Ev`
// with no frame, no vptr store and no adjust, and the class has no header to
// declare it in.
//
// C++ equivalent:
//   JoinFestaPlayerListSelectEvent::~JoinFestaPlayerListSelectEvent() {}   // +0x00 complete
extern "C"
{
__asm void _ZN8NetEvent25JoinFestaPlayerListSelect30JoinFestaPlayerListSelectEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
