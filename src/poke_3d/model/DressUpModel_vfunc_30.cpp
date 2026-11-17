// poke_3d::model::DressUpModel::vfunc_30 @ 0x00420ee8 (8-byte retail span,
// 0x00420ee8..0x00420ef0).
// Stub slot: retail moves 1 into r1 and falls out of the span without a return
// instruction, so the following function at 0x00420ef0 is what actually runs.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel8vfunc_30Ev
//
// Lane: asm-unsplit. The span has no `bx lr` at all: the slot's body was folded
// into the joint-copy routine that follows it, so no compilable function can fill
// these 8 bytes.
//
// C++ shape: `vfunc_30()` is empty in this slot; the work lives in the joint copy
// at 0x00420ef0.
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel8vfunc_30Ev()
{
    mov r1, #1
    mov r0, r0
}
}
