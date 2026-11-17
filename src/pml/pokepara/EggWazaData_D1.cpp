// pml::pokepara::EggWazaData::~EggWazaData @ 0x0031ecbc (retail span 0x0031ecbc..0x0031ecc0, 4 bytes).
// Complete-object destructor: the class owns no resources and has no base teardown, so the
// body is a bare return.
//
// Image symbol: _ZN3pml8pokepara11EggWazaDataD1Ev
//
// Lane: asm. One C++ `~EggWazaData(){}` definition emits the complete-object D1 and the
// deleting D0 as a single section, and retail pins the 4-byte D1 on its own.
//
// C++ equivalent: EggWazaData::~EggWazaData() {}
#include <pml/pokepara/EggWazaData.h>

extern "C"
{
__asm void _ZN3pml8pokepara11EggWazaDataD1Ev()
{
    bx lr
}
}
