// Main::CommonApplication::vfunc_4 @ 0x00328184 (retail span
// 0x00328184..0x00328188, 4 bytes).
//
// Deleting destructor (vtable slot 0x10). Nothing in the class needs releasing -
// the GameManager pointer at +0x04 belongs to the application, not to this
// function - so the body is the branch to operator delete.
//
// Image symbol: _ZN4Main17CommonApplication7vfunc_4Ev
//
// Lane: asm. `delete this` runs the complete destructor first and references
// `_ZTVN4Main17CommonApplicationE`, while the 4-byte span is a single branch to
// the `_ZdlPv` IMPORT.
//
// C++ equivalent:
//   Main::CommonApplication::~CommonApplication() { delete this; }

#include <Main/CommonApplication.h>

extern "C"
{
__asm void _ZN4Main17CommonApplication7vfunc_4Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
