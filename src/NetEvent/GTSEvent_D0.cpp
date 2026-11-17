// NetEvent::GTS::GTSEvent::~GTSEvent @ 0x0043b88c (retail span
// 0x0043b88c..0x0043b890, 4 bytes), vtable slot 0x0.
// Complete-object destructor forwarding straight to NetEvent::NetEventBase::~NetEventBase;
// the class adds nothing to tear down.
//
// Image symbol: _ZN8NetEvent3GTS8GTSEventD1Ev
//
// Embedded asm: a polymorphic destructor whose whole body is one `b` into the base
// destructor carries no vptr store, which a C++ source form would emit.
//
// C++ shape: NetEvent::GTS::GTSEvent::~GTSEvent() { }

extern "C"
{
__asm void _ZN8NetEvent3GTS8GTSEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
