// gfl2::ui::CTR_Accelerometer vtable slot 0xc: samples the accelerometer into
// the caller's raw buffer (raw size 0x1c, see vfunc_4):
//
//   pOut[0x00] = valid flag            (FUN_0017923c @ 0x0017923c)
//   pOut[0x04..0x0b] = x,y,z as f32    (converted from the s16 entry at +0x8)
//   pOut[0x10..0x1b] = 3 f32 values    (FUN_00179384 @ 0x00179384, index 1,
//                                       range -1)
//
// C++ equivalent:
//   void CTR_Accelerometer::GetRawState(void* pOut)
//   {
//     AccelerometerEntry* e = this->pEntry;
//     *(u8*)pOut = GetValid(this->pDevice, e);
//     *(f32*)(pOut + 4)  = (f32)e->x;
//     *(f32*)(pOut + 8)  = (f32)e->y;
//     *(f32*)(pOut + 12) = (f32)e->z;
//     f32 tmp[3];
//     GetAcceleration(this->pDevice, tmp, 1, e, -1);
//     *(f32*)(pOut + 16) = tmp[0];
//     *(f32*)(pOut + 20) = tmp[1];
//     *(f32*)(pOut + 24) = tmp[2];
//   }
//
// Retail span 0x004b4af8..0x004b4b8c (148 bytes).
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer7GetRawStateEv
//
// Lane: asm. The pinned spelling declares `GetRawState` with a length prefix of 7
// (the `vfunc_3` placeholder it replaced was 7 characters long), so no C++
// declaration of this slot mangles to it; the __asm definition takes the raw image
// symbol, as the other CTR_Accelerometer slots here do.
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer7GetRawStateEv()
{
    IMPORT func_0017923c
    IMPORT func_00179384
    push {r4, r5, lr}
    mov r5, r0
    sub sp, sp, #20
    mov r4, r1
    ldrd r0, [r5, #4]
    bl func_0017923c
    strb r0, [r4]
    ldr r0, [r5, #8]
    mov r2, #1
    add r1, sp, #4
    ldrsh r0, [r0]
    vmov s0, r0
    vcvt.f32.s32 s0, s0
    vstr s0, [r4, #4]
    ldr r0, [r5, #8]
    ldrsh r0, [r0, #2]
    vmov s0, r0
    vcvt.f32.s32 s0, s0
    vstr s0, [r4, #8]
    ldr r0, [r5, #8]
    add r5, r5, #4
    ldrsh r0, [r0, #4]
    vmov s0, r0
    mvn r0, #0
    vcvt.f32.s32 s0, s0
    vstr s0, [r4, #12]
    str r0, [sp]
    ldm r5, {r0, r3}
    bl func_00179384
    ldr r0, [sp, #4]
    str r0, [r4, #16]
    ldr r0, [sp, #8]
    str r0, [r4, #20]
    ldr r0, [sp, #12]
    str r0, [r4, #24]
    add sp, sp, #20
    pop {r4, r5, pc}
}
}
