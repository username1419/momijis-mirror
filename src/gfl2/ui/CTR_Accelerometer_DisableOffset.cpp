// gfl2::ui::CTR_Accelerometer slot +0x2c: clears the "sampling" flag of the HID
// implementer (the `mov r0, r0` is retail's scheduling nop).
//
// C++ equivalent:
//   virtual void gfl2::ui::CTR_Accelerometer::DisableOffset()
//   { GetImplementer()->m_sampling = false; }
//
// Retail span 0x00179330 (20 bytes).
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer13DisableOffsetEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    mov r1, #0
    strb r1, [r0, #72]
    bx lr
}
}
