// gfl2::renderingengine::scenegraph::resource::GfBinaryMcnfData (complete-object
// destructor) @ 0x00336338 (retail span 0x00336338..0x0033633c, 4 bytes).
// The motion-config container owns nothing, so its complete-object destructor is
// a bare return; its deleting counterpart at 0x00336334 is a separate function.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfDataD1Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1 pair as a group, and
// because the destructor is the class' first declared virtual that TU also emits
// _ZTVGfBinaryMcnfData, whose bytes live in the raw data tail. Retail's D1 stores
// no vptr at all, which a C++ destructor of a polymorphic class always does.
//
// C++ equivalent:
//   GfBinaryMcnfData::~GfBinaryMcnfData() {}   // empty; retail is bx lr
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfDataD1Ev()
{
    bx lr
}
}
