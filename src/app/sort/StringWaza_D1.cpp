// app::sort::StringWaza::~StringWaza @ 0x002ef13c (4-byte retail span,
// 0x002ef13c..0x002ef140; vtable slot 0x00, complete-object variant).
// The class adds nothing to app::sort::StringBinary, so its whole teardown is
// the inherited one: four bytes of tail branch into the base destructor, which
// releases the string buffer and restores the base vptr.
//
// Image symbol: _ZN3app4sort10StringWazaD1Ev
//
// C++ equivalent: `~StringWaza() {}` with StringBinary::~StringBinary as the
// whole body (the tail call).
//
// Lane: asm. There is no header for app::sort::StringWaza (only
// include/app/sort/StringBinary.h for the base), so a C++ definition would have
// to declare the class in this TU and would then be its key function: armcc would
// emit the deleting sibling 0x002ef12c here and store the vptr through a
// _ZTVN3app4sort10StringWazaE reference, both absent from retail's four bytes.
#include <app/sort/StringBinary.h>

extern "C"
{
__asm void _ZN3app4sort10StringWazaD1Ev()
{
    IMPORT _ZN3app4sort12StringBinaryD1Ev
    b _ZN3app4sort12StringBinaryD1Ev
}
}
