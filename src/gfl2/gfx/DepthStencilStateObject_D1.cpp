// gfl2::gfx::DepthStencilStateObject complete-object destructor @ 0x0034fdec
// (4-byte retail span, 0x0034fdec..0x0034fdf0).
//
// The wrapper owns no storage, so the destructor is the bare `bx lr` that fills
// the class vtable slot; the core object at +0x4 carries the release, as the
// deleting variant at 0x0034fdd4 does.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObjectD1Ev
//
// C++ equivalent: ~DepthStencilStateObject() {}
//
// Lane: no header in include/ declares gfl2::gfx::DepthStencilStateObject, so a
// definition here must re-declare the class with this destructor as its first
// virtual, which makes it the key function and puts
// _ZTVN4gfl23gfx23DepthStencilStateObjectE in a TU that has no scatter region
// for it; retail keeps the deleting variant as its own span instead.
extern "C"
{
__asm void _ZN4gfl23gfx23DepthStencilStateObjectD1Ev()
{
    bx lr
}
}
