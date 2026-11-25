// poke_3d::model::BaseModel::vfunc_19 @ 0x0042a784 (72-byte retail span,
// 0x0042a784..0x0042a7cc).
// Frame-setter variant: builds a 20-byte track record from the model's +0x20 owner
// and the two integer arguments, then applies the float frame argument through it.
// The record never leaves the frame, so the two helpers see a stack address.
//
// Image symbol: _ZN7poke_3d5model9BaseModel8vfunc_19Ejjf
//
// Lane: asm. The pin spells the slot with no parameters (`...vfunc_19Ev`), while
// retail reads r1, r2 and the float argument in s0; a C++ definition needs all
// three and mangles as `...vfunc_19Ejjf`, which the scatter does not pin. Retail
// also ends the body with a `mov r0, r0` interworking pad before the epilogue,
// which no source form emits.
//
// C++ equivalent:
//   void BaseModel::vfunc_19(u32 tableId, u32 flags, f32 frame)
//   {
//       u8 temp[20];                                    // the track record
//       func_004255a0(temp, m_pUnk20, tableId, flags);  // 0x004255a0
//       func_00424ee8(temp, frame);                     // 0x00424ee8, frame in s0
//   }
extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel8vfunc_19Ejjf()
{
    IMPORT func_00424ee8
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
    bl func_00424ee8
    mov r0, sp
    mov r0, r0
    add sp, sp, #20
    vpop {d8}
    pop {pc}
}
}
