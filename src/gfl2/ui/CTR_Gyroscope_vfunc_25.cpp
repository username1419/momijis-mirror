// gfl2::ui::CTR_Gyroscope::vfunc_25 @ 0x0034dbec (retail span
// 0x0034dbec..0x0034dbf4, 8 bytes). vtable slot 0x64.
//
// Forwards the device object at +0x04 to the shared HID helper func_00179364 as
// a tail branch, so the work is the callee's and this frame is gone before it
// runs.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope16DisableTransformEv
//
// Lane: asm. The body is a load plus `b func_00179364`, a tail branch no source
// call produces without a frame; the callee has no proven identity and no
// header models gfl2::ui::CTR_Gyroscope, so the slot cannot be declared.
//
// C++ equivalent:
//   void vfunc_25()
//   {
//       func_00179364(*(void**)((u8*)this + 4));   // identity not proven
//   }
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope16DisableTransformEv()
{
    IMPORT func_00179364
    ldr r0, [r0, #4]
    b func_00179364
}
}
