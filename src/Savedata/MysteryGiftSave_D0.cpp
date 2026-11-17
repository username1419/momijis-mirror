// Savedata::MysteryGiftSave::~MysteryGiftSave, deleting variant @ 0x0045320c
// (4-byte retail span, 0x0045320c..0x00453210).
// The class owns its 0x3f50-byte wonder-card payload inline, so the
// complete-object destructor at 0x00453210 is the bare `bx lr` and this variant
// is the release of the object and nothing else.
//
// Image symbol: _ZN8Savedata15MysteryGiftSaveD0Ev
//
// Lane: asm. The body is a single tail branch to operator delete, the half of a
// deleting destructor that no C++ statement produces: a destructor body never
// contains the deallocation. ~MysteryGiftSave is the first virtual in
// include/Savedata/MysteryGiftSave.h, so a C++ definition is the key function and
// would place _ZTVN8Savedata15MysteryGiftSaveE, which has no scatter region.
#include <Savedata/MysteryGiftSave.h>

extern "C"
{
__asm void _ZN8Savedata15MysteryGiftSaveD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
