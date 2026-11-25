// gfl2::ui::CTR_Accelerometer::vfunc_20 @ 0x0034e9d0 (retail span
// 0x0034e9d0..0x0034e9d8, 8 bytes). vtable slot 0x50.
//
// Hands the device object at +0x04 to func_00179440, which owns whatever state
// it keeps. The forward is a tail branch, so this frame is gone before the
// callee runs and retail returns straight to the device manager.
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer12SetTransformEPf
//
// Lane: asm. The body is a single load followed by `b func_00179440`, a tail
// branch no source call produces without a frame; no header models
// gfl2::ui::CTR_Accelerometer, so the slot cannot be declared either.
//
// C++ equivalent:
//   void vfunc_20()
//   {
//       func_00179440(*(void**)((u8*)this + 4));   // identity not proven
//   }
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer12SetTransformEPf()
{
    IMPORT func_00179440
    ldr r0, [r0, #4]
    b func_00179440
}
}
