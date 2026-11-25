// gfl2::ui::CTR_Accelerometer::vfunc_17 @ 0x0034e9c8 (retail span
// 0x0034e9c8..0x0034e9d0, 8 bytes).
//
// Table slot 0x44: tail-calls func_00179378 with the HID implementer pointer held
// at +0x4.
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer16DisableTransformEv
//
// Embedded asm: the body is the implementer load plus an unconditional branch, and
// the slot is pinned by the CTR_Accelerometer table in the raw data tail.
//
// C++ shape: func_00179378(m_pImplementer);
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer16DisableTransformEv()
{
    IMPORT func_00179378
    ldr r0, [r0, #4]
    b func_00179378
}
}
