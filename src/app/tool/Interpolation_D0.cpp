// app::tool::Interpolation::~Interpolation @ 0x002f5850 (retail span
// 0x002f5850..0x002f5854, 4 bytes).
// Deleting destructor of the interpolation helper: the class has no member to
// release, so the body is a tail branch to the class operator delete at 0x00301810.
//
// Image symbol: _ZN3app4tool13InterpolationD0Ev
//
// Lane: asm. A deleting destructor cannot be written in C++: one
// `~Interpolation()` definition emits the complete-object D1 and the base D2 as
// well, and only the 4-byte D0 slot has a scatter region.
extern "C"
{
__asm void _ZN3app4tool13InterpolationD0Ev()
{
    IMPORT func_00301810
    b func_00301810
}
}
