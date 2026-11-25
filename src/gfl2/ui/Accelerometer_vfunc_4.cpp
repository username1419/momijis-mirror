// gfl2::ui::Accelerometer::vfunc_4 @ 0x004b4824 (retail span
// 0x004b4824..0x004b4830, 12 bytes).
//
// Table slot 4: copies the seven-float accelerometer sample into the derived state
// block the caller passes alongside it.
//
// Image symbol: _ZN4gfl22ui13Accelerometer11UpdateStateEPNS0_18AccelerometerStateES3_
//
// Embedded asm: the seven words move as one paired vector load and store, a single
// instruction pair no C++ loop produces, and the slot is pinned by the class table
// in the raw data tail.
//
// C++: void vfunc_4(State* pOut, const f32* pRaw);  // pOut->aValue = pRaw[0..6]
extern "C"
{
__asm void _ZN4gfl22ui13Accelerometer11UpdateStateEPNS0_18AccelerometerStateES3_()
{
    vldmia r2, {s0-s6}
    vstmia r1, {s0-s6}
    bx lr
}
}
