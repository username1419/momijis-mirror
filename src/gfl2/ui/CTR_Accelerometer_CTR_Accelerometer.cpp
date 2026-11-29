// gfl2::ui::CTR_Accelerometer::vfunc_13 @ 0x004b4b8c (retail span
// 0x004b4b8c..0x004b4be4, 88 bytes). vtable slot 0x34.
//
// Samples the accelerometer: the device object held at +0x04 fills three s16
// stack slots through func_00494cd4, and each axis is converted to f32 into the
// caller's three-float vector. The caller passes that vector in r1, which the
// pinned image symbol does not declare.
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer9GetOffsetEPf
//
// Lane: asm. No header models gfl2::ui::CTR_Accelerometer (its vtable is raw
// image data), and the axis conversion is a `ldrsh` / `vmov s0, r0` /
// `vcvt.f32.s32` / `vstr` group per axis with the three outputs staged on the
// stack; the pinned symbol (`vfunc_13Ev`) also declares no parameters while
// retail reads the destination pointer from r1.
//
// C++ equivalent:
//   void vfunc_13(f32* pOut)
//   {
//       s16 x;
//       s16 y;
//       s16 z;
//       func_00494cd4(*(void**)((u8*)this + 4), &x, &y, &z);   // identity not proven
//       pOut[0] = x;
//       pOut[1] = y;
//       pOut[2] = z;
//   }
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer9GetOffsetEPf()
{
    IMPORT func_00494cd4
    push {r4, lr}
    sub sp, sp, #16
    mov r4, r1
    ldr r0, [r0, #4]
    add r3, sp, #8
    add r2, sp, #4
    mov r1, sp
    bl func_00494cd4
    ldrsh r0, [sp]
    vmov s0, r0
    vcvt.f32.s32 s0, s0
    vstr s0, [r4]
    ldrsh r0, [sp, #4]
    vmov s0, r0
    vcvt.f32.s32 s0, s0
    vstr s0, [r4, #4]
    ldrsh r0, [sp, #8]
    vmov s0, r0
    vcvt.f32.s32 s0, s0
    vstr s0, [r4, #8]
    add sp, sp, #16
    pop {r4, pc}
}
}
