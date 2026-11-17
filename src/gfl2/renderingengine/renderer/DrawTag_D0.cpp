// gfl2::renderingengine::renderer::DrawTag::D0 @ 0x003421a0 (retail span
// 0x003421a0..0x003421a4, 4 bytes).
// Deleting destructor of the draw-tag interface. DrawTag has nothing to release,
// so all this slot does is continue into the global operator delete at
// 0x00301810; a DrawTag released through a base pointer lands here.
//
// Image symbol: _ZN4gfl215renderingengine8renderer7DrawTagD0Ev
//
// Lane: exact-lane impossible, two reasons. It is a deleting destructor: one
// definition of ~DrawTag() emits the D0, D1 and D2 variants as a group, while
// retail pins the complete-object variant separately at 0x003421a4
// (DrawTag_D1.cpp, notes/asm_to_cpp.md). The section is also a single tail branch
// into operator delete with no return of its own, which no destructor body
// produces - `delete this` ends in a call plus an epilogue.
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer7DrawTagD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
