// NetEvent::RegulationSelect::RegulationSelectEvent::~RegulationSelectEvent @
// 0x004372d8 (16-byte retail span, 0x004372d8..0x004372e8).
// Deleting destructor: chains NetEventBase::~NetEventBase and tail-calls operator
// delete.
//
// Image symbol: _ZN8NetEvent16RegulationSelect21RegulationSelectEventD0Ev
//
// Lane: asm. D0/D1 group pin; the class has no header, so NetEventBase is not
// named and a C++ deleting destructor would also emit D1 plus its own vptr store.
//
// C++ equivalent:
//   RegulationSelectEvent::~RegulationSelectEvent() {}   // deleting form

extern "C"
{
__asm void _ZN8NetEvent16RegulationSelect21RegulationSelectEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
