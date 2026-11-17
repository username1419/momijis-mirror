// Savedata::BOX::~BOX @ 0x00457408 (retail span 0x00457408..0x0045740c, 4 bytes).
// Complete object destructor; the class holds only the payload at +0x4, so the body is the bare
// return.
//
// Image symbol: _ZN8Savedata3BOXD1Ev
//
// Embedded asm: the class is polymorphic but retail's destructor carries no vptr store, and
// armcc emits one for the C++ destructor, so the empty body is kept as written.

extern "C"
{
// C++: Savedata::BOX::~BOX() { }
__asm void _ZN8Savedata3BOXD1Ev()
{
    bx lr
}
}
