// gfl2::ui::CTR_Gyroscope::vfunc_32 @ 0x00177948 (retail span
// 0x00177948..0x0017795c, 20 bytes). vtable slot 0x80.
//
// Clears the flag the device publishes at +0x856, the companion of the +0x855
// flag vfunc_13 clears. vfunc_38 reads the same byte to decide whether the
// stored f32 is valid.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope17DisableCorrectionEv
//
// Lane: asm. `mov r0, r0` between the device load and the store is armcc's
// barrier and has no source form, and no header models gfl2::ui::CTR_Gyroscope,
// so the slot has nowhere to be declared.
//
// C++ equivalent:
//   void vfunc_32()
//   {
//       u8* pDevice = *(u8**)((u8*)this + 4);
//       *(u8*)(pDevice + 0x856) = 0;
//   }
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope17DisableCorrectionEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    mov r1, #0
    strb r1, [r0, #2134]
    bx lr
}
}
