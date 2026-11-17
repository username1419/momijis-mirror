// poke_3d::model::BaseModelAnimation::D0 @ 0x004255b8 (retail span
// 0x004255b8..0x004255bc, 4 bytes).
// Deleting destructor: the animation helper holds nothing that outlives it, so the
// whole slot is the tail call that frees the object (func_00301810, operator
// delete).
//
// Image symbol: _ZN7poke_3d5model18BaseModelAnimationD0Ev
//
// Lane: assembly. Deleting destructor: C++ emits the complete, base and deleting
// variants (D1/D2/D0) as a group from one `~BaseModelAnimation()`, so the deleting
// slot alone cannot be spelled (notes/asm_to_cpp.md, "What blocks the rest").

extern "C"
{
__asm void _ZN7poke_3d5model18BaseModelAnimationD0Ev()
{
    IMPORT func_00301810
    b func_00301810
}
}
