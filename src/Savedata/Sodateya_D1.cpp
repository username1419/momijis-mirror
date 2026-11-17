// Savedata::Sodateya::~Sodateya @ 0x0045acf0 (retail span
// 0x0045acf0..0x0045acf4, 4 bytes): the complete destructor, which has nothing
// to tear down and returns at once.
//
// Image symbol: _ZN8Savedata8SodateyaD1Ev
//
// Lane: asm. One C++ destructor definition emits the deleting and the
// non-deleting variants as a group (D0/D1/D2), and retail pins each variant at
// its own address; a `~Sodateya() {}` here would emit all three and leave two
// of them without a scatter region.
extern "C"
{
__asm void _ZN8Savedata8SodateyaD1Ev()
{
    bx lr
}
}
