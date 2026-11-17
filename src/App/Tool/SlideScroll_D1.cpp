// App::Tool::SlideScroll::~SlideScroll @ 0x002d34e8 (retail span
// 0x002d34e8..0x002d34ec, 4 bytes).
// Complete-object destructor (vtable slot 0x0) of a class with no base and no
// members: nothing to release and no vptr store, so it is a bare return.
//
// Image symbol: _ZN3App4Tool11SlideScrollD1Ev
//
// Lane: asm. Destructor lane: one C++ definition of ~SlideScroll() emits the
// D0/D1/D2 trio at once, and SlideScroll has no header in include/ to declare
// the class in. The measured shape is the one recorded for
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp: the D1 section matches but
// the TU also defines _ZTV plus .constdata__ZTV, so the link has no region.
//
// C++ equivalent:
//   App::Tool::SlideScroll::~SlideScroll() {}
extern "C"
{
__asm void _ZN3App4Tool11SlideScrollD1Ev()
{
    bx lr
}
}
