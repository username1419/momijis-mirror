// Savedata::ValidationSave::~ValidationSave @ 0x004510d0 (retail span
// 0x004510d0..0x004510d4, 4 bytes).
// Complete object destructor with no teardown of its own: the body is the bare return.
//
// Image symbol: _ZN8Savedata14ValidationSaveD1Ev
//
// Embedded asm: the body is a single `bx lr`, so there is no logic to port and the 4-byte region
// is kept as an explicit return.

extern "C"
{
// C++: Savedata::ValidationSave::~ValidationSave() { }
__asm void _ZN8Savedata14ValidationSaveD1Ev()
{
    bx lr
}
}
