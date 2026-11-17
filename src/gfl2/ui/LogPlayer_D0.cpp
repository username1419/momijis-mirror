// gfl2::ui::LogPlayer::~LogPlayer @ 0x0034fba8 (retail span
// 0x0034fba8..0x0034fbac, 4 bytes).
// Deleting destructor with nothing to release: a tail branch to operator delete.
// The logger's buffers are released by the class it derives from.
//
// Image symbol: _ZN4gfl22ui9LogPlayerD0Ev
//
// Lane: asm, destructor. Only the D0 form sits at this address; one C++
// destructor definition emits the D0/D1 pair, which cannot be split across
// retail's two pins.
//
// C++ equivalent: void LogPlayer::D0() { operator delete(this); }

extern "C"
{
__asm void _ZN4gfl22ui9LogPlayerD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
