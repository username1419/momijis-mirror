// gfl2::gfx::ctr::CTRCommandBuffer<32u> complete-object destructor @ 0x005a23e4
// (4-byte retail span, 0x005a23e4..0x005a23e8).
//
// The buffer is plain data, so the destructor is the bare `bx lr` that fills the
// class vtable slot. CTRCommandBufferManager<32u>'s destructor passes this
// address to __aeabi_vec_dtor as its element destructor.
//
// Image symbol: _ZN4gfl23gfx3ctr16CTRCommandBufferILj32EED1Ev
//
// C++ equivalent: ~CTRCommandBuffer() {}
//
// Lane: no header declares the instantiation, so a definition here would be its
// key function and armcc would emit _ZTVN4gfl23gfx3ctr16CTRCommandBufferILj32EEE
// in this TU, which has no scatter region for it, next to the deleting variant
// retail keeps at 0x005a23cc.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr16CTRCommandBufferILj32EED1Ev()
{
    bx lr
}
}
