// Savedata::ZukanData::~ZukanData @ 0x0045d12c (4-byte retail span,
// 0x0045d12c..0x0045d130).
//
// Deleting destructor: the class has nothing to tear down, so the body is a tail
// branch into operator delete.
//
// Image symbol: _ZN8Savedata9ZukanDataD0Ev
//
// Lane: asm. `delete this` in C++ runs the D1 group and then operator delete in
// one function, so the D0 pin cannot be reproduced from a destructor body.
//
// C++ equivalent:
//   ZukanData::~ZukanData() { delete this; }   // D1 empty, D0 is the delete
extern "C"
{
__asm void _ZN8Savedata9ZukanDataD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
