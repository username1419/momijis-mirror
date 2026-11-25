// poke_3d::model::BaseModel::vfunc_15 @ 0x0042ad98 (retail span
// 0x0042ad98..0x0042addc, 68 bytes).
// Animation change for one model: builds a BaseModelAnimation from the model's
// animation controller, the new animation index and the animation bits in a stack
// temporary, then hands that temporary the resource node and the blend frame. It
// is the slot DressUpModel forwards a changed animation to.
//
// Image symbol: _ZN7poke_3d5model9BaseModel15ChangeAnimationEPvjjj
//
// Lane: assembly. The temporary's lifetime ends with retail's `mov r0, r0`
// interworking nop between the return-value move and the frame release, the
// `mov r0, r0` body shape notes/asm_to_cpp.md lists as unreachable from source
// ("What blocks the rest"). Ghidra names the slot ChangeAnimation.

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel15ChangeAnimationEPvjjj()
{
    IMPORT func_00424c98
    IMPORT func_004255a0
    push {r4, r5, lr}
    sub sp, sp, #20
    mov r4, r1
    mov r5, r2
    ldr r1, [r0, #32]
    mov r2, r3
    ldr r3, [sp, #32]
    mov r0, sp
    bl func_004255a0
    mov r2, r5
    mov r1, r4
    mov r0, sp
    bl func_00424c98
    mov r0, sp
    mov r0, r0
    add sp, sp, #20
    pop {r4, r5, pc}
}
}
