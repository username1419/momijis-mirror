// gfl2::gfx::Surface::~Surface @ 0x003548b8 (4-byte retail span,
// 0x003548b8..0x003548bc).
// Complete-object destructor of a render target surface. The surface owns no
// block of its own (the render target descriptor is embedded at +0x08), so
// nothing is released and the body returns immediately.
//
// Image symbol: _ZN4gfl23gfx7SurfaceD1Ev
//
// Lane: asm. A C++ destructor definition is the class's key function, so armcc
// would emit both the `D0` companion and `_ZTV<Surface>` (whose bytes live in
// the raw data tail, which has no scatter region).
extern "C"
{
__asm void _ZN4gfl23gfx7SurfaceD1Ev()
{
    bx lr
}
}
