// poke_3d::model::DressUpModel::~DressUpModel @ 0x00421e44 (retail span
// 0x00421e44..0x00421e7c, 56 bytes, plus the 8-byte literal pool at
// 0x00421e74).
//
// Deleting destructor, vtable slot +0x4: it stores the class vptr, runs the
// element destructor over the 14 BaseModel children at +0x114 (stride 0xd8),
// chains to CharaModel::~CharaModel and tail-branches into operator delete.
//
// Image symbol: _ZN7poke_3d5model12DressUpModelD0Ev
//
// Lane: asm. The body stores a fixed vptr literal, 0x0064c354, in its first
// instruction group, and it closes with `b _ZdlPv` after the pop, so the call to
// operator delete is a tail branch out of this frame. C++ would store the vptr
// from the class's own vtable symbol, which this port models as a plain vptr
// member, and would call the delete operator rather than branch to it. The
// element destructor address 0x0042b304 is BaseModel::~BaseModel, loaded from
// the same pool.
//
// C++ equivalent:
//   poke_3d::model::DressUpModel::~DressUpModel()    // deleting variant, slot +0x4
//   {
//       // m_aChildren: 14 BaseModels of 0xd8 bytes at +0x114
//       __aeabi_vec_dtor(m_aChildren, BaseModel::~BaseModel, 0xd8, 0xe);
//       CharaModel::~CharaModel();
//       operator delete(this);
//   }

extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModelD0Ev()
{
    IMPORT _ZN7poke_3d5model10CharaModelD1Ev
    IMPORT _ZdlPv
    IMPORT __aeabi_vec_dtor
    ldr r1, [pc, #40]
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #276
    ldr r1, [pc, #28]
    mov r3, #14
    mov r2, #216
    blx __aeabi_vec_dtor
    mov r0, r4
    bl _ZN7poke_3d5model10CharaModelD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064c354
    DCD 0x0042b304
}
}
