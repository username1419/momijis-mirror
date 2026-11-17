// app::util::KeyRepeatController::~KeyRepeatController (deleting) @ 0x00313bd0
// (retail span 0x00313bd0..0x00313bd4, 4 bytes).
// Deleting destructor of an otherwise empty class: the body is the single tail
// branch to operator delete and releases nothing else.
//
// Image symbol: _ZN3app4util19KeyRepeatControllerD0Ev
//
// Lane: asm-dtor. The destructor is the class's first declared virtual, so a C++
// definition is the key function and emits _ZTV<KeyRepeatController> as well as the
// D0/D1/D2 trio; the D1 sibling is pinned separately at 0x00313bd4.
//
// C++ equivalent: delete this

extern "C"
{
__asm void _ZN3app4util19KeyRepeatControllerD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
