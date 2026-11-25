// poke_3d::model::CharaModel::vfunc_28: forward slot 0x12 of the base model with 0.0f.
extern "C"
{
__asm void _ZN7poke_3d5model10CharaModel29SetMaterialAnimationStepFrameEjj()
{
    ldr	r3, [r0]
    mov	r1, r2
    mov	r2, #2
    vldr	s0, [pc, #4]
    ldr	r3, [r3, #72]
    bx r3
    dcd 0x00000000
}
}
