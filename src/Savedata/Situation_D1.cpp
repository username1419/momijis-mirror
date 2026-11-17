// Savedata::Situation::~Situation @ 0x0045c100 (retail span 0x0045c100..0x0045c104, 4 bytes).
// Complete object destructor with no teardown of its own: the body is the bare return.
//
// Image symbol: _ZN8Savedata9SituationD1Ev
//
// Embedded asm: the body is a single `bx lr`, so there is no logic to port and the 4-byte region
// is kept as an explicit return.

extern "C"
{
// C++: Savedata::Situation::~Situation() { }
__asm void _ZN8Savedata9SituationD1Ev()
{
    bx lr
}
}
