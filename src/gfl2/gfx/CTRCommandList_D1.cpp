// gfl2::gfx::ctr::CTRCommandList::~CTRCommandList @ 0x003505d8 (retail span
// 0x003505d8..0x003505dc, 4 bytes), complete-object destructor, vtable slot
// +0x00.
//
// The 0x4c-byte command-list record CTRGL keeps at +0x48 has nothing to
// release, so the whole body is the return. Its address is also the destructor
// CTRGL_D0 hands to `__aeabi_vec_dtor` for the two-element array (the third
// literal word at 0x00354790), so the pin carries weight even though no
// instruction follows the return.
//
// Image symbol: _ZN4gfl23gfx3ctr14CTRCommandListD1Ev
//
// Lane: asm. Destructor. include/gfl2/gfx/ctr/CTRGL.h models the record as a
// plain struct with no destructor, and the address is used as a raw function
// pointer by CTRGL_D0's vector-destruction call, so the definition has to stay
// pinned to this exact 4-byte body rather than gain a class of its own.
//
// C++ equivalent:
//   CTRCommandList::~CTRCommandList()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr14CTRCommandListD1Ev()
{
    bx lr
}
}
