// poke_3d::model::BaseModel::SetAnimationStepFrame @ 0x0042a52c (72-byte retail
// span, 0x0042a52c..0x0042a574).
//
// Applies an animation step to this model: builds a frame from the animation
// controller at +0x20 and advances it by the step held in s0. Retail returns the
// address of that stack frame in r0.
//
// Image symbol: _ZN7poke_3d5model9BaseModel21SetAnimationStepFrameEjjf
//
// Lane: asm. The pinned symbol spells no parameters while the body reads r1 and
// r2 and the float argument in s0, and the tail is the `mov r0, r0` interworking
// barrier followed by the frame address in r0; a C++ definition would also carry
// the four-argument mangling.

// C++ equivalent:
//   AnimationFrame poke_3d::model::BaseModel::SetAnimationStepFrame(u32 a2, u32 a3, f32 step)
//   {
//       AnimationFrame frame(m_pAnimation20, a2, a3);  // func_004255a0, 0x004255a0
//       frame.Advance(step);                           // func_00424ed0, 0x00424ed0
//       return frame;
//   }

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel21SetAnimationStepFrameEjjf()
{
    IMPORT func_00424ed0
    IMPORT func_004255a0
    push {lr}
    mov ip, r0
    vpush {d8}
    vmov.f32 s16, s0
    mov r3, r2
    sub sp, sp, #20
    mov r2, r1
    ldr r1, [ip, #32]
    mov r0, sp
    bl func_004255a0
    vmov.f32 s0, s16
    mov r0, sp
    bl func_00424ed0
    mov r0, sp
    mov r0, r0
    add sp, sp, #20
    vpop {d8}
    pop {pc}
}
}
