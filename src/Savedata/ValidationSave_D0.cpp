// Savedata::ValidationSave::~ValidationSave, deleting variant @ 0x004510cc
// (4-byte retail span, 0x004510cc..0x004510d0).
// The class owns its 0x728-byte validation payload inline, so the complete-object
// destructor at 0x004510d0 is the bare `bx lr` and this variant is the release of
// the object and nothing else.
//
// Image symbol: _ZN8Savedata14ValidationSaveD0Ev
//
// Lane: asm. The body is a single tail branch to operator delete, the half of a
// deleting destructor that no C++ statement produces: a destructor body never
// contains the deallocation. ~ValidationSave is the first virtual in
// include/Savedata/ValidationSave.h, so a C++ definition is the key function and
// would place _ZTVN8Savedata14ValidationSaveE, which has no scatter region.
#include <Savedata/ValidationSave.h>

extern "C"
{
__asm void _ZN8Savedata14ValidationSaveD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
