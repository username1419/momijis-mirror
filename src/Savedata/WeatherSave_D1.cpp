// Savedata::WeatherSave::~WeatherSave @ 0x0044e22c (retail span
// 0x0044e22c..0x0044e230, 4 bytes): the complete destructor, which has nothing
// to tear down and returns at once.
//
// Image symbol: _ZN8Savedata11WeatherSaveD1Ev
//
// Lane: asm. One C++ destructor definition emits the deleting and the
// non-deleting variants as a group (D0/D1/D2), and retail pins each variant at
// its own address; a `~WeatherSave() {}` here would emit all three and leave two
// of them without a scatter region.
extern "C"
{
__asm void _ZN8Savedata11WeatherSaveD1Ev()
{
    bx lr
}
}
