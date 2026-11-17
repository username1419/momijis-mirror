// gfl2::gfx::ctr::CTRSamplerStateObject complete-object destructor @ 0x00351b08
// (4-byte retail span, 0x00351b08..0x00351b0c).
//
// The sampler state owns no resources, so the destructor is the bare `bx lr`
// that fills the class vtable slot; the create path owns the storage.
//
// Image symbol: _ZN4gfl23gfx3ctr21CTRSamplerStateObjectD1Ev
//
// C++ equivalent: ~CTRSamplerStateObject() {}
//
// Lane: include/gfl2/gfx/ctr/initgm42.h declares the class data-only (a +0x00
// vptr word, no virtuals and no destructor), so the slot cannot be written from
// C++ without adding the first virtual there, and that definition would be the
// class's key function: armcc would put
// _ZTVN4gfl23gfx3ctr21CTRSamplerStateObjectE in this TU, which has no scatter
// region for it. The deleting variant is its own span at 0x00351af4.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr21CTRSamplerStateObjectD1Ev()
{
    bx lr
}
}
