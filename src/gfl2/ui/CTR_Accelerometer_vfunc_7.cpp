// gfl2::ui::CTR_Accelerometer::vfunc_7 @ 0x004b4ae0 (retail span
// 0x004b4ae0..0x004b4aec, 12 bytes). vtable slot 0x1c.
//
// Reports the current sample interval: the s16 the device object at +0x04 keeps
// at offset +0x04, sign-extended into the return register.
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer11GetDeadZoneEv
//
// Lane: asm. No header models gfl2::ui::CTR_Accelerometer, so the slot has
// nowhere to be declared, and the read is a `ldrsh` of a field behind the
// device pointer at +0x04 rather than a member of this object.
//
// C++ equivalent:
//   s16 vfunc_7()
//   {
//       u8* pDevice = *(u8**)((u8*)this + 4);
//       return *(s16*)(pDevice + 4);
//   }
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer11GetDeadZoneEv()
{
    ldr r0, [r0, #4]
    ldrsh r0, [r0, #4]
    bx lr
}
}
