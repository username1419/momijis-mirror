// NetAppLib::JoinFesta::JoinFestaSelectWordTable::~JoinFestaSelectWordTable @ 0x0048c030
// (8-byte retail span, 0x0048c030..0x0048c038).
//
// Complete-object destructor, vtable slot +0x00: the class has no members, so the
// body is a bare return. The second `bx lr` in the span is the padding armcc
// emitted for the 4-byte alignment of the next function; Ghidra does not split it
// off as a function.
//
// Image symbol: _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableD1Ev
//
// Lane: asm. The D0/D1 pair shares one pin and a C++ destructor of a polymorphic
// class emits a vptr store plus the class vtable; the empty body and the trailing
// padding word are retail's alone.
#include <NetAppLib/JoinFesta/JoinFestaSelectWordTable.h>

// C++ equivalent:
//   void JoinFestaSelectWordTable::~JoinFestaSelectWordTable()
//   {
//   }
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableD1Ev()
{
    bx lr
    bx lr
}
}
