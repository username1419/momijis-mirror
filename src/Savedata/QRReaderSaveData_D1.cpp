// Savedata::QRReaderSaveData::~QRReaderSaveData @ 0x00453f50 (retail span
// 0x00453f50..0x00453f54, 4 bytes): the complete destructor, which has nothing
// to tear down and returns at once.
//
// Image symbol: _ZN8Savedata16QRReaderSaveDataD1Ev
//
// Lane: asm. One C++ destructor definition emits the deleting and the
// non-deleting variants as a group (D0/D1/D2), and retail pins each variant at
// its own address; a `~QRReaderSaveData() {}` here would emit all three and
// leave two of them without a scatter region.
extern "C"
{
__asm void _ZN8Savedata16QRReaderSaveDataD1Ev()
{
    bx lr
}
}
