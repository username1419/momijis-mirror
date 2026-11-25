// poke_3d::model::BaseModel::vfunc_20 @ 0x0042a444 (72-byte retail span,
// 0x0042a444..0x0042a48c).
// Builds a 20-byte request record on the stack from the model's controller at
// +0x20 and the caller's arguments, runs it through the step controller and
// returns the record. Called while a model's animation step is being retimed.
//
// Image symbol: _ZN7poke_3d5model9BaseModel8vfunc_20Ejjf
//
// Lane: asm-arity. The pin has no parameter list while retail reads r1, r2 and
// s0 (the float argument), and naming them would rename the symbol; the trailing
// `mov r0,r0` is the interworking filler armcc emits after the last call.
//
// C++ shape: `StepRequest req; req.Init(m_pController, a, b, c);
// req.Apply(frame); return req;` where the two helpers are the unportable
// callees at 0x004255a0 and 0x00424c80.
extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel8vfunc_20Ejjf()
{
    IMPORT func_00424c80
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
    bl func_00424c80
    mov r0, sp
    mov r0, r0
    add sp, sp, #20
    vpop {d8}
    pop {pc}
}
}
