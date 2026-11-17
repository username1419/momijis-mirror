// Savedata::FieldMenu::~FieldMenu, complete-object variant @ 0x0045baec (4-byte
// retail span, 0x0045baec..0x0045baf0).
// Empty: the 0x4c bytes of menu configuration live inline at +0x4, so the
// complete-object destructor has nothing to release and returns immediately.
//
// Image symbol: _ZN8Savedata9FieldMenuD1Ev
//
// Lane: asm. ~FieldMenu is the first virtual declared in
// include/Savedata/FieldMenu.h, so a C++ definition of it is the class's key
// function: this TU would also have to place _ZTVN8Savedata9FieldMenuE, whose
// retail bytes sit in the raw data tail with no scatter region, and it would emit
// the deleting variant that retail keeps in a TU of its own at 0x0045bae8.
#include <Savedata/FieldMenu.h>

extern "C"
{
__asm void _ZN8Savedata9FieldMenuD1Ev()
{
    bx lr
}
}
