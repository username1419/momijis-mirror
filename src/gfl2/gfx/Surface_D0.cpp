// gfl2::gfx::Surface::~Surface @ 0x003548a4 (retail span
// 0x003548a4..0x003548b8, 20 bytes).
// Deleting destructor of the surface: a Surface owns no block of its own, so it
// forwards straight to the gfx core object at +0x04, handing it this pointer as
// the object to release.
//
// Image symbol: _ZN4gfl23gfx7SurfaceD0Ev
//
// Lane: asm. D0 deleting destructor pinned apart from D1 (0x003548b8); one C++
// destructor definition emits both plus D2, so the single entry has no source
// form.

extern "C"
{
__asm void _ZN4gfl23gfx7SurfaceD0Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    bx r2
}
}
