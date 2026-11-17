// Savedata::Situation::~Situation, deleting variant @ 0x0045c0fc (4-byte retail
// span, 0x0045c0fc..0x0045c100).
// The class owns its 0x7c-byte situation payload inline, so the complete-object
// destructor at 0x0045c100 is the bare `bx lr` and this variant is the release of
// the object and nothing else.
//
// Image symbol: _ZN8Savedata9SituationD0Ev
//
// Lane: asm. The body is a single tail branch to operator delete, the half of a
// deleting destructor that no C++ statement produces: a destructor body never
// contains the deallocation. ~Situation is the first virtual in
// include/Savedata/Situation.h, so a C++ definition is the key function and would
// place _ZTVN8Savedata9SituationE, which has no scatter region.
#include <Savedata/Situation.h>

extern "C"
{
__asm void _ZN8Savedata9SituationD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
