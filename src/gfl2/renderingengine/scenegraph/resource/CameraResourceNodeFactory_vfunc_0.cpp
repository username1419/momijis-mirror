// gfl2::renderingengine::scenegraph::resource::CameraResourceNodeFactory::~CameraResourceNodeFactory @
// 0x0033972c (retail span 0x0033972c..0x00339730, 4 bytes).
//
// Slot 0 (+0x0) of the factory vtable, the complete-object destructor. The
// body is a bare return with no stores and no calls: the destructor has nothing
// to release, so the class needs no member teardown of its own, and the factory
// tables that point at this slot skip the object entirely.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource25CameraResourceNodeFactory7vfunc_0Ev
//
// Lane: asm. Slot 0 of the class's first vtable is its key function: a C++
// definition would emit _ZTV<CameraResourceNodeFactory> into this TU, and retail
// keeps that table in the raw data tail (0x00647f... region), so the verifier
// would report the _ZTV/\.constdata warning. The class also has no header here,
// so there is nowhere to declare the destructor.
//
// C++ equivalent:
//   CameraResourceNodeFactory::~CameraResourceNodeFactory() {}
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource25CameraResourceNodeFactory7vfunc_0Ev()
{
    bx lr
}
}
