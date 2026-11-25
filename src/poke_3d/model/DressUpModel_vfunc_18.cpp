// poke_3d::model::DressUpModel::vfunc_18 @ 0x00421260 (172-byte retail span,
// 0x00421260..0x0042130c).
// Runs the base animation-step update and then forwards the same call to all 14
// child models that are created and have an animation controller, dispatching
// through the virtual slot selected by the shared controller table at 0x005bb438.
// Runs every frame while the dress-up model animates.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel21SetAnimationStepFrameEjjf
//
// Lane: asm-arity. The pin carries no parameter list, while retail forwards r1,
// r2 and the float argument in s0 to the child slot, so C++ cannot name the
// arguments it must pass through; naming them would rename the symbol. Retail
// also keeps a `nop` after each `cmp r0,#0` (VFP interworking filler) and holds
// the controller table address in the literal pool.
//
// C++ shape: `BaseModel::SetAnimationStepFrame(); for (i = 0; i < 14; ++i)
// { child = &m_aChildren[i]; if (child->IsCreated() && child->HasController())
// child->Dispatch(slot, a, b, frame); }`
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel21SetAnimationStepFrameEjjf()
{
    IMPORT _ZN7poke_3d5model9BaseModel21SetAnimationStepFrameEjjf
    IMPORT func_004c203c
    IMPORT func_004c239c
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r4, r1
    mov r5, r2
    vpush {d8}
    vmov.f32 s16, s0
    bl _ZN7poke_3d5model9BaseModel21SetAnimationStepFrameEjjf
    ldr r0, [pc, #132]
    mov sl, r4
    mov r9, r5
    mov r4, #0
    ldr r8, [r0, #16]!
    ldr r7, [r0, #4]
L_00421294
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r6, r0, lsl #3
    add r5, r0, #276
    mov r0, r5
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_004212f4
    mov r0, r5
    bl func_004c203c
    cmp r0, #0
    nop
    beq L_004212f4
    tst r7, #1
    add r0, r5, r7, asr #1
    moveq r3, r8
    beq L_004212e4
    ldr r1, [r0]
    ldr r3, [r1, r8]
L_004212e4
    vmov.f32 s0, s16
    mov r2, r9
    mov r1, sl
    blx r3
L_004212f4
    add r4, r4, #1
    cmp r4, #14
    bcc L_00421294
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x005bb438
}
}
