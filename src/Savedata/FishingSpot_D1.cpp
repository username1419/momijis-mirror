// Savedata::FishingSpot::~FishingSpot (complete) @ 0x0044dfcc (retail span
// 0x0044dfcc..0x0044dfd0, 4 bytes).
//
// Vtable slot +0x00. The 0x100-byte record payload needs no teardown, so the body
// is the return alone.
//
// Image symbol: _ZN8Savedata11FishingSpotD1Ev
//
// Lane: asm. The destructor is FishingSpot's key function (the first virtual in
// include/Savedata/FishingSpot.h), so a C++ definition would also make this TU emit
// _ZTV8Savedata11FishingSpot, which lives in retail's raw data tail.
//
// C++ equivalent:
//   FishingSpot::~FishingSpot()
//   {
//   }
extern "C"
{
__asm void _ZN8Savedata11FishingSpotD1Ev()
{
    bx lr
}
}
