// Savedata::TurtleSalmonSave::~TurtleSalmonSave @ 0x00453f98 (4-byte retail span,
// 0x00453f98..0x00453f9c).
//
// Deleting destructor: the class has nothing to tear down, so the body is a tail
// branch into operator delete.
//
// Image symbol: _ZN8Savedata16TurtleSalmonSaveD0Ev
//
// Lane: asm. `delete this` in C++ runs the D1 group and then operator delete in
// one function, so the D0 pin cannot be reproduced from a destructor body.
//
// C++ equivalent:
//   TurtleSalmonSave::~TurtleSalmonSave() { delete this; }   // D1 empty, D0 is the delete
extern "C"
{
__asm void _ZN8Savedata16TurtleSalmonSaveD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
