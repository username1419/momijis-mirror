// Savedata::PlayTime::~PlayTime (deleting) @ 0x00459f24 (retail span
// 0x00459f24..0x00459f28, 4 bytes).
//
// Vtable slot +0x04. Nothing in PlayTime needs releasing, so the deleting
// destructor is the `b _ZdlPv` tail call alone.
//
// Image symbol: _ZN8Savedata8PlayTimeD0Ev
//
// Lane: asm. The whole body is the compiler's deleting-destructor tail call
// `b _ZdlPv`, with no work in front of it; a C++ `operator delete(this)` inside a
// destructor compiles to `bl` plus a return, and the 4-byte region has no room for
// the vptr store a destructor definition also owns.
//
// C++ equivalent:
//   PlayTime::~PlayTime()
//   {
//   }
extern "C"
{
__asm void _ZN8Savedata8PlayTimeD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
