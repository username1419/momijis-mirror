// Savedata::BerrySpot::~BerrySpot, complete-object variant @ 0x0045afa4 (4-byte
// retail span, 0x0045afa4..0x0045afa8).
// Empty: the 0x100 bytes of berry-plot state live inline at +0x4, so there is
// nothing to release and the body is the bare return.
//
// Image symbol: _ZN8Savedata9BerrySpotD1Ev
//
// Lane: asm. ~BerrySpot is the first virtual declared in
// include/Savedata/BerrySpot.h, so a C++ definition of it is the class's key
// function: this TU would also have to place _ZTVN8Savedata9BerrySpotE, whose
// retail bytes sit in the raw data tail with no scatter region, and it would emit
// the deleting variant that retail keeps in a TU of its own at 0x0045afa0.
#include <Savedata/BerrySpot.h>

extern "C"
{
__asm void _ZN8Savedata9BerrySpotD1Ev()
{
    bx lr
}
}
