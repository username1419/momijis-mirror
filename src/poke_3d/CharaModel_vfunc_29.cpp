// poke_3d::model::CharaModel::vfunc_29: forward slot 0x11 of the base model with an inline
// float operand.
extern "C"
{
__asm void _ZN7poke_3d5model10CharaModel25SetMaterialAnimationFrameEij()
{
    mov	r3, r1
    vmov	s0, r3
    push	{r4, r5}
    ldr	r1, [r0]
    mov	r4, r2
    mov	r2, #2
    vcvt.f32.s32	s0, s0
    ldr	ip, [r1, #68]
    mov	r1, r4
    pop	{r4, r5}
    bx r12
}
}
