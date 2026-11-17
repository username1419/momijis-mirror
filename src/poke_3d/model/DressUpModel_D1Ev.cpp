// poke_3d::model::DressUpModel::D1 @ 0x00421e7c (retail span
// 0x00421e7c..0x00421eb4, 56 bytes).
// Complete-object destructor: writes the class vptr, destroys the 14-BaseModel
// child array at +0x114 through __aeabi_vec_dtor (element size 0xd8), then chains
// to CharaModel::~CharaModel. Runs when a dress-up model is destroyed.
//
// Image symbol: _ZN7poke_3d5model12DressUpModelD1Ev
//
// Lane: assembly. Non-deleting destructor: one `~DressUpModel()` in C++ emits the
// complete, base and deleting variants (D1/D2/D0) as a group, so this single slot
// cannot be spelled, and the body also stores retail's fixed vptr literal
// 0x0064c354, which C++ would replace with a _ZTV reference
// (notes/asm_to_cpp.md, "What blocks the rest"; notes/source_style.md §6).
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModelD1Ev()
{
    IMPORT _ZN7poke_3d5model10CharaModelD1Ev
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #32]
    ldr r1, [pc, #32]
    mov r3, #14
    str r0, [r4]
    mov r2, #216
    add r0, r4, #276
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, lr}
    b _ZN7poke_3d5model10CharaModelD1Ev
    DCD 0x0064c354
    DCD 0x0042b304
}
}
