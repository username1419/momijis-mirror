// gfl2::ui::CTR_Gyroscope::vfunc_24 @ 0x0034dbe4 (retail span
// 0x0034dbe4..0x0034dbec, 8 bytes).
//
// Table slot 0x60: loads the HID implementer from +0x4 and tail-calls func_00179344
// with it. The Ghidra program names this slot EnableTransform.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope15EnableTransformEv
//
// Embedded asm: the body is the implementer load plus an unconditional branch, and
// the slot is pinned by the CTR_Gyroscope table in the raw data tail.
//
// C++ shape: m_pImplementer->EnableTransform();
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope15EnableTransformEv()
{
    IMPORT func_00179344
    ldr r0, [r0, #4]
    b func_00179344
}
}
