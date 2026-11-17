// app::tool::InfoWindowSheetTypeLocalListener::~InfoWindowSheetTypeLocalListener,
// complete-object variant @ 0x003082ec (4-byte retail span,
// 0x003082ec..0x003082f0).
// The class keeps its state inline, so the complete-object destructor releases
// nothing and the whole span is the bare return; the deleting variant that owns
// the operator delete call is the adjacent 4-byte span at 0x003082e8.
//
// Image symbol: _ZN3app4tool32InfoWindowSheetTypeLocalListenerD1Ev
//
// Lane: asm. No header in include/ declares the class, so a C++ definition would
// need the class re-declared here with this destructor as its first virtual, and
// armcc would then place _ZTVN3app4tool32InfoWindowSheetTypeLocalListenerE in this
// TU - retail's table sits in the raw data tail with no scatter region - besides
// emitting the deleting variant retail keeps as its own span at 0x003082e8.
extern "C"
{
__asm void _ZN3app4tool32InfoWindowSheetTypeLocalListenerD1Ev()
{
    bx lr
}
}
