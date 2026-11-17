// pml::personal::GrowTable::~GrowTable @ 0x0031eb38 (retail span
// 0x0031eb38..0x0031eb3c, 4 bytes).
//
// Complete-object destructor: nothing is released here, so the whole body is the
// return. The growth-rate buffer the table holds is freed by whoever built it.
//
// Image symbol: _ZN3pml8personal9GrowTableD1Ev
//
// Lane: asm. The body is a single `bx lr`: a destructor is outside the C++ lane,
// and this one is the class's key function (it is the only virtual declared), so
// a definition would also emit _ZTV.
//
// C++ equivalent:
//   GrowTable::~GrowTable()
//   {
//   }
#include <pml/personal/GrowTable.h>

extern "C"
{
__asm void _ZN3pml8personal9GrowTableD1Ev()
{
    bx lr
}
}
