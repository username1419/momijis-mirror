// poke_3d::model::BaseModel::ChangeAnimationByResourceNode @ 0x0042ac48 (retail
// span 0x0042ac48..0x0042ac88, 64 bytes). Vtable slot 0x38.
// It switches the model to the animation of one resource node: func_004255a0
// fills a 20-byte lookup key from the animation controller at +0x20, then
// func_00425330 applies that key to the pack at +0x104 of the model instance at
// +0x4, using the node argument and animation bits passed in r1.
//
// Image symbol: _ZN7poke_3d5model9BaseModel29ChangeAnimationByResourceNodeEv
//
// Embedded asm: the key lives in a 20-byte frame built by func_004255a0 that the
// body keeps in place across the second call, a shape armcc does not reproduce
// from the C++ that describes it.

// C++ shape: build the animation key from m_pAnimationController20 and apply it
// with func_00425330 against m_pModelNode04's pack at +0x104.
extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel29ChangeAnimationByResourceNodeEv()
{
    IMPORT func_00425330
    IMPORT func_004255a0
    push {r4, r5, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r5, r1
    ldr r1, [r4, #32]
    mov r0, sp
    bl func_004255a0
    ldr r0, [r4, #4]
    mov r1, r5
    ldr r2, [r0, #260]
    mov r0, sp
    bl func_00425330
    mov r0, sp
    mov r0, r0
    add sp, sp, #20
    pop {r4, r5, pc}
}
}
