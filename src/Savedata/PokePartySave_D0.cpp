// Savedata::PokePartySave::~PokePartySave, deleting variant @ 0x00450668 (4-byte
// retail span, 0x00450668..0x0045066c).
// The class owns its 0x61c-byte party payload inline, so the complete-object
// destructor at 0x0045066c is the bare `bx lr` and this variant is the release of
// the object and nothing else.
//
// Image symbol: _ZN8Savedata13PokePartySaveD0Ev
//
// Lane: asm. The body is a single tail branch to operator delete, the half of a
// deleting destructor that no C++ statement produces: a destructor body never
// contains the deallocation. ~PokePartySave is the first virtual in
// include/Savedata/PokePartySave.h, so a C++ definition is the key function and
// would place _ZTVN8Savedata13PokePartySaveE, which has no scatter region.
#include <Savedata/PokePartySave.h>

extern "C"
{
__asm void _ZN8Savedata13PokePartySaveD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
