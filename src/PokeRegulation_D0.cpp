// PokeRegulation::~PokeRegulation @ 0x0030180c (4-byte retail span,
// 0x0030180c..0x00301810).
//
// Deleting destructor (vtable slot 0x01). Retail emits only the interworking
// barrier `mov r0, r0` here and falls through into the tail branch to the shared
// operator delete at 0x00301810.
//
// Image symbol: _ZN14PokeRegulationD0Ev
//
// Lane: asm. The whole span is the `mov r0, r0` barrier whose only job is to pad
// the entry point; a destructor definition emits the D1 body, a vptr literal and
// the class vtable instead.
//
// C++ equivalent:
//   PokeRegulation::~PokeRegulation()
//   {
//       // complete-object teardown is empty; operator delete follows
//   }

#include <PokeRegulation.h>

extern "C"
{
__asm void _ZN14PokeRegulationD0Ev()
{
    mov r0, r0
}
}
