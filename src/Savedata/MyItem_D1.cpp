// Complete destructor: empty (`bx lr`).
//
// Retail span 0x00458880 (4 bytes).
//
// Lane: asm. `~MyItem()` in C++ also emits the deleting destructor (pinned at
// 0x0045887c by src/Savedata/MyItem_D0.cpp) and, as the class key function, the
// vtable, whose bytes live in the raw data tail.
extern "C"
{
__asm void _ZN8Savedata6MyItemD1Ev()
{
    bx lr
}
}
