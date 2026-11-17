// Savedata::PokePartySave::~PokePartySave @ 0x0045066c (retail span
// 0x0045066c..0x00450670, 4 bytes).
// Complete object destructor with no teardown of its own: the body is the bare return.
//
// Image symbol: _ZN8Savedata13PokePartySaveD1Ev
//
// Embedded asm: the body is a single `bx lr`, so there is no logic to port and the 4-byte region
// is kept as an explicit return.

extern "C"
{
// C++: Savedata::PokePartySave::~PokePartySave() { }
__asm void _ZN8Savedata13PokePartySaveD1Ev()
{
    bx lr
}
}
