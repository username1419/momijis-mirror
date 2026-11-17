// gfl2::gfx::BlendStateObject::~BlendStateObject @ 0x0034fcb8 (retail span
// 0x0034fcb8..0x0034fcbc, 4 bytes).
// Complete-object destructor of the blend-state front end: the record owns nothing,
// so the body is a bare return.
//
// Image symbol: _ZN4gfl23gfx16BlendStateObjectD1Ev
//
// Lane: asm, destructor. The destructor is BlendStateObject's key function (first
// virtual in include/gfl2/gfx/BlendStateObject.h), so a C++ definition also emits a
// second body for the deleting D0 pin at 0x0034fca0 and `_ZTV16BlendStateObject`,
// whose bytes retail keeps in the raw data tail (group 0x00648c50).
//
// C++ equivalent:
//   BlendStateObject::~BlendStateObject() {}
extern "C"
{
__asm void _ZN4gfl23gfx16BlendStateObjectD1Ev()
{
    bx lr
}
}
