// gfl2::ui::CTR_Accelerometer::vfunc_15 @ 0x00179300 (retail span
// 0x00179300..0x0017931c, 28 bytes). vtable slot 0x3c.
//
// Clears the three s16 accelerometer values the device publishes at +0x0e,
// +0x10 and +0x12, so the next sampling frame starts from a zero sample.
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer11ResetOffsetEv
//
// Lane: asm. `mov r0, r0` (the barrier armcc leaves between the device load and
// the stores) is the first thing after the load, and no header models
// gfl2::ui::CTR_Accelerometer, so the virtual has nowhere to be declared.
//
// C++ equivalent:
//   void vfunc_15()
//   {
//       u8* pDevice = *(u8**)((u8*)this + 4);
//       *(s16*)(pDevice + 0x0e) = 0;
//       *(s16*)(pDevice + 0x10) = 0;
//       *(s16*)(pDevice + 0x12) = 0;
//   }
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer11ResetOffsetEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    mov r3, #0
    strh r3, [r0, #0xe]
    strh r3, [r0, #0x10]
    strh r3, [r0, #0x12]
    bx lr
}
}
