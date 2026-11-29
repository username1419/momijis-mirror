// poke_3d::model::BaseModel::SetAnimationFrame @ 0x0042a3f0 (retail span
// 0x0042a3f0..0x0042a438, 72 bytes).
// Sets one frame of the model's animation: builds a BaseModelAnimation from the
// model's controller, the frame and the animation bits in a stack temporary and
// applies it, so the pose the next draw sees is the one this frame asks for.
//
// Image symbol: _ZN7poke_3d5model9BaseModel17SetAnimationFrameEjjf
//
// Lane: assembly. Same shape as BaseModel::SetAnimationFrame (0x0042ad98): the temporary's
// lifetime ends with retail's `mov r0, r0` interworking nop between the
// return-value move and the frame release, a body shape
// notes/asm_to_cpp.md lists as unreachable from source. The pin also spells the
// slot with no parameters although retail reads the frame from s0 and the two
// animation words from r1/r2.

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel17SetAnimationFrameEjjf()
{
    IMPORT func_00425588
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
    bl func_00425588
    mov r0, sp
    mov r0, r0
    add sp, sp, #20
    vpop {d8}
    pop {pc}
}
}
