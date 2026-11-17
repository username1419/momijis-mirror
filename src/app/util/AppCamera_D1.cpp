// app::util::AppCamera::~AppCamera (complete object) @ 0x00319760 (retail span
// 0x00319760..0x00319764, 4 bytes).
// Empty destructor: the whole body is the `bx lr` of a D1 that resets no vptr and
// releases no member, so an AppCamera goes away without further teardown.
//
// Image symbol: _ZN3app4util9AppCameraD1Ev
//
// Lane: asm-dtor. The destructor is the class's first declared virtual, so a C++
// definition is its key function and emits _ZTV<AppCamera> plus the D0/D1/D2 trio;
// neither sibling has a scatter region (measured on
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent: app::util::AppCamera::~AppCamera() {}

extern "C"
{
__asm void _ZN3app4util9AppCameraD1Ev()
{
    bx lr
}
}
