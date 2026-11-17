// pml::pokepara::EggWazaData deleting destructor @ 0x0031ecb8 (4-byte retail
// span, 0x0031ecb8..0x0031ecbc; the only word is the tail branch).
// There is no state to tear down, so the deleting destructor has no vptr store
// and jumps straight to operator delete.
//
// Image symbol: _ZN3pml8pokepara11EggWazaDataD0Ev
//
// C++ equivalent:
//   delete this;   // the class adds nothing to the base teardown
//
// Embedded asm: a deleting destructor has no C++ definition of its own;
// `~EggWazaData()` emits both D0 and D1 into one section and stores the class
// vptr, while retail's D0 here is a bare `b _ZdlPv`.
#include <pml/pokepara/EggWazaData.h>

extern "C"
{
__asm void _ZN3pml8pokepara11EggWazaDataD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
