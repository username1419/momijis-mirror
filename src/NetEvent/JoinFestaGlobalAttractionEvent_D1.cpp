// NetEvent::JoinFestaGlobalAttraction::JoinFestaGlobalAttractionEvent::~JoinFestaGlobalAttractionEvent
// @ 0x00439dc4 (16-byte retail span, 0x00439dc4..0x00439dd4).
// Deleting destructor: chains NetEventBase::~NetEventBase and tail-calls operator
// delete. It stores no vptr of its own; the base destructor republishes the table.
//
// Image symbol: _ZN8NetEvent25JoinFestaGlobalAttraction30JoinFestaGlobalAttractionEventD0Ev
//
// Lane: asm. D0/D1 group pin: one C++ definition emits both forms, and this TU
// owns the deleting one. The header does not name NetEventBase, so the base call
// has no C++ spelling here.
//
// C++ equivalent:
//   JoinFestaGlobalAttractionEvent::~JoinFestaGlobalAttractionEvent() {}   // deleting form

extern "C"
{
__asm void _ZN8NetEvent25JoinFestaGlobalAttraction30JoinFestaGlobalAttractionEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
