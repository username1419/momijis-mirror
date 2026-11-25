// poke_3d::model::CharaModel::vfunc_27 @ 0x00420900 (16-byte retail span,
// 0x00420900..0x00420910).
// Forwards the call to vtable slot +0x38 of the same object with a literal 2 in
// the third argument register; the first two arguments reach the callee
// untouched. It runs from the animation update path.
//
// Image symbol: _ZN7poke_3d5model10CharaModel23ChangeMaterialAnimationEPvj
//
// Lane: asm-arity. The pin spells the slot with no parameter list, so C++ cannot
// name the r1/r2 it has to pass through, and declaring them would rename the
// symbol. The body is a bare vtable load, one literal move and a register branch.
//
// C++ shape: `vfunc_14(r1, r2, 2)` through the vtable.
extern "C"
{
__asm void _ZN7poke_3d5model10CharaModel23ChangeMaterialAnimationEPvj()
{
    ldr	r3, [r0]
    ldr	ip, [r3, #56]
    mov	r3, #2
    bx r12
}
}
