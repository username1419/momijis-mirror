// Savedata::BOX::~BOX, deleting variant @ 0x00457404 (4-byte retail span,
// 0x00457404..0x00457408).
// Savedata::BOX keeps its 0x5e6-byte payload inline, so the complete-object
// destructor at 0x00457408 is the bare `bx lr` and this variant is the release of
// the object and nothing else.
//
// Image symbol: _ZN8Savedata3BOXD0Ev
//
// Lane: asm. The body is a single tail branch to operator delete, the half of a
// deleting destructor that no C++ statement produces: a destructor body never
// contains the deallocation. ~BOX is the first virtual in include/Savedata/BOX.h,
// so a C++ definition is the class's key function and would also place
// _ZTVN8Savedata3BOXE, whose retail bytes sit in the raw data tail with no
// scatter region, besides emitting the complete variant retail keeps apart.
#include <Savedata/BOX.h>

extern "C"
{
__asm void _ZN8Savedata3BOXD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
