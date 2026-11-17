// Savedata::Misc::~Misc @ 0x004579e4 (4-byte retail span,
// 0x004579e4..0x004579e8).
//
// Deleting destructor: the class has nothing to tear down, so the body is a tail
// branch into operator delete.
//
// Image symbol: _ZN8Savedata4MiscD0Ev
//
// Lane: asm. `delete this` in C++ runs the D1 group and then operator delete in
// one function, so the D0 pin cannot be reproduced from a destructor body.
//
// C++ equivalent:
//   Misc::~Misc() { delete this; }   // retail: D1 is empty, D0 is the delete
extern "C"
{
__asm void _ZN8Savedata4MiscD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
