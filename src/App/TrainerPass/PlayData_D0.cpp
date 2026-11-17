// App::TrainerPass::PlayData::~PlayData (deleting form) @ 0x002c9370 (retail span 0x002c9370..0x002c9374,
// 4 bytes).
//
// Deleting destructor of a class that owns nothing besides its vptr, so the whole body is the deallocation tail
// branch to func_00301810; the vptr is never replaced and no base destructor runs.
//
// Image symbol: _ZN3App11TrainerPass8PlayDataD0Ev
//
// Lane: asm. `~PlayData` is the class key function (include/App/TrainerPass/PlayData.h declares it as the first,
// and only, virtual), so a C++ definition would emit `_ZTV8PlayData` while retail keeps the two-entry table in
// its raw data tail. The four bytes are also a bare `b` into func_00301810 rather than the `bl _ZdlPv` pair a
// C++ deleting destructor produces.
//
// C++ equivalent:
//   ~PlayData() {}            // nothing to release
//   func_00301810(this);      // deallocation leaf, reached by tail branch in retail

#include <App/TrainerPass/PlayData.h>

extern "C"
{
__asm void _ZN3App11TrainerPass8PlayDataD0Ev()
{
    IMPORT func_00301810
    b func_00301810
}
}
