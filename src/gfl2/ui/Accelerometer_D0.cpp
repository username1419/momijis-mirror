// gfl2::ui::Accelerometer::~Accelerometer @ 0x0034db0c (retail span
// 0x0034db0c..0x0034db1c, 16 bytes).
//
// Deleting destructor: runs the Device base destructor, then tail-calls operator
// delete on this. The class adds no members of its own to release.
//
// Image symbol: _ZN4gfl22ui13AccelerometerD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call after the base
// destructor, and the slot is pinned by the Accelerometer table in the raw data
// tail.
//
// C++: Accelerometer::~Accelerometer() { }  // the deleting slot
extern "C"
{
__asm void _ZN4gfl22ui13AccelerometerD0Ev()
{
    IMPORT _ZN4gfl22ui6DeviceD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN4gfl22ui6DeviceD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
