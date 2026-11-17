// gfl2::ui::Accelerometer::~Accelerometer @ 0x0034db1c (4-byte retail span, 0x0034db1c..0x0034db20).
//
// Complete-object destructor. The class adds nothing to Device, so the body is
// the tail branch into the base destructor, which releases the nine state and
// raw buffers.
//
// Image symbol: _ZN4gfl22ui13AccelerometerD1Ev
//
// Lane: asm. A destructor: the C++ spelling emits D0 and D1 together and chains
// to the base destructor through a call, not through the single tail branch
// retail has.
//
// C++ equivalent:
//   Accelerometer::~Accelerometer()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl22ui13AccelerometerD1Ev()
{
    IMPORT _ZN4gfl22ui6DeviceD1Ev
    b _ZN4gfl22ui6DeviceD1Ev
}
}
