// Savedata::QRReaderSaveData::~QRReaderSaveData (deleting) @ 0x00453f4c (retail
// span 0x00453f4c..0x00453f50, 4 bytes).
//
// Vtable slot +0x04. The 0x1c8-byte island-scan payload needs no teardown and the
// vptr store was folded away, leaving the `b _ZdlPv` tail call.
//
// Image symbol: _ZN8Savedata16QRReaderSaveDataD0Ev
//
// Lane: asm. The whole body is the compiler's deleting-destructor tail call
// `b _ZdlPv`, with no work in front of it; a C++ `operator delete(this)` inside a
// destructor compiles to `bl` plus a return, and the 4-byte region has no room for
// the vptr store a destructor definition also owns.
//
// C++ equivalent:
//   QRReaderSaveData::~QRReaderSaveData()
//   {
//   }
extern "C"
{
__asm void _ZN8Savedata16QRReaderSaveDataD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
