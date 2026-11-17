// PokeRegulation::~PokeRegulation @ 0x001616a0 (retail span 0x001616a0..0x001616a4,
// 4 bytes).
// Complete-object destructor of the regulation reader: the class owns no
// resource that outlives it, so the body is a bare return. Kept as its own
// translation unit because a TU has one .emb_text section and the scatter pin
// selects that section whole.
//
// Image symbol: _ZN14PokeRegulationD1Ev
//
// Lane: asm. `~PokeRegulation() {}` is the faithful source, but one C++
// definition of a destructor makes armcc emit the base-object variant next to
// the complete one, and only the four bytes of D1 are pinned. `extern "C"` also
// keeps armcc from considering the class for vtable emission here.
#include <PokeRegulation.h>

// C++ equivalent: PokeRegulation::~PokeRegulation() {}   (empty body)
extern "C"
{
__asm void _ZN14PokeRegulationD1Ev()
{
    bx lr
}
}
