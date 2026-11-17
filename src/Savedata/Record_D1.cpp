// Complete destructor: empty (`bx lr`).
//
// Retail span 0x00458c38 (4 bytes).
//
// Lane: asm. `~Record()` in C++ also emits the deleting destructor (pinned at
// 0x00458c34 by src/Savedata/Record_D0.cpp) and, as the class key function, the
// vtable, whose bytes live in the raw data tail.
extern "C"
{
__asm void _ZN8Savedata6RecordD1Ev()
{
    bx lr
}
}
