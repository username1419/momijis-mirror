// NetAppLib::JoinFestaUI::JoinFestaAttractionData::~JoinFestaAttractionData
// (deleting) @ 0x0046213c (retail span 0x0046213c..0x0046214c, 16 bytes, no
// literal pool).
//
// Slot 0x04: the deleting destructor. It runs the JoinFesta::JoinFestaPersonalData
// base destructor and hands the object to _ZdlPv; no other subobject destructor
// runs, so the attraction records the class adds need no teardown.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD0Ev
//
// Lane: asm. A destructor, so it stays out of the C++ lane, and its text is
// armcc's deallocation shape: the frame is popped before a tail branch to _ZdlPv,
// which may only be spelled inside an `__asm` destructor.
//
// C++ equivalent:
//   JoinFestaAttractionData::~JoinFestaAttractionData()
//   {
//       // ~JoinFesta::JoinFestaPersonalData() first
//       operator delete(this);
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD0Ev()
{
    IMPORT _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
