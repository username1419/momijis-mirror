// gfl2::ui::CTR_Accelerometer::IsOffsetEnabled @ 0x00494c7c (16-byte retail span, 0x00494c7c..0x00494c8c).
//
// Vtable slot 0x30: returns the enabled flag of the accelerometer source block
// as a signed byte (pSource + 0x48).
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer15IsOffsetEnabledEv
//
// Lane: asm. The getter is preceded by a `mov r0,r0` interworking barrier, which
// is what retail's compiled-out GFL_ASSERT leaves behind; C++ emits the load
// alone.
//
// C++ equivalent:
//   s32 CTR_Accelerometer::IsOffsetEnabled(void)
//   {
//       return this->pInputSource->nEnabled48;    // s8 at +0x48
//   }
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer15IsOffsetEnabledEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    ldrsb r0, [r0, #0x48]
    bx lr
}
}
