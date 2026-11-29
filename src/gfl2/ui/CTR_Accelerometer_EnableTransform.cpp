// gfl2::ui::CTR_Accelerometer slot 0x40: forwards to the shared HID helper at
// 0x00179358 (sets the "accelerometer enabled" byte at device+0x49).
//
// C++ equivalent: void CTR_Accelerometer::EnableTransform() { HidEnableAccelerometer(*(Device*)m_pDevice); }
//
// Retail span 0x0034e9c0..0x0034e9c8 (8 bytes).
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer15EnableTransformEv()
{
    IMPORT func_00179358
    ldr r0, [r0, #4]
    b func_00179358
}
}
