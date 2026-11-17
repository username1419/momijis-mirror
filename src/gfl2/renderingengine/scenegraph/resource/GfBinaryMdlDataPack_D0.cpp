// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlDataPack::~GfBinaryMdlDataPack
// @ 0x00337e24 (4-byte retail span, 0x00337e24..0x00337e28).
// Deleting destructor of the packed model data holder: the whole span is the tail
// call into operator delete. Nothing is released here and the vptr is not
// republished, so the class adds no teardown step of its own.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD0Ev
//
// C++ equivalent: ~GfBinaryMdlDataPack() {} then operator delete(this).
//
// Lane: asm. The class has virtual slots (vfunc_2 at 0x00337d68) and no header
// declares it, so the out-of-line destructor definition a C++ port would need is
// its key function and emits the _ZTV for it, which has no scatter region; its D1
// body follows at 0x00337e28.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
