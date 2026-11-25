// gfl2::ui::CTR_Gyroscope::vfunc_13 @ 0x0017795c (retail span
// 0x0017795c..0x00177970, 20 bytes). vtable slot 0x34.
//
// Clears the flag the device publishes at +0x855, which is the "sample ready"
// flag the gyroscope reader sets. Nothing else is touched, so the effect is the
// next reader pass starting from an empty slot.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope13DisableSmoothEv
//
// Lane: asm. `mov r0, r0` sits between the device load and the store (armcc's
// barrier, no source form), and no header models gfl2::ui::CTR_Gyroscope, so
// the slot has nowhere to be declared.
//
// C++ equivalent:
//   void vfunc_13()
//   {
//       u8* pDevice = *(u8**)((u8*)this + 4);
//       *(u8*)(pDevice + 0x855) = 0;
//   }
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope13DisableSmoothEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    mov r1, #0
    strb r1, [r0, #2133]
    bx lr
}
}
