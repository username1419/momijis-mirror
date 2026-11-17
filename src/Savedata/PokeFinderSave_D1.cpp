// Savedata::PokeFinderSave complete destructor (+0x00): empty
//
// Retail span 0x00450f10 (4 bytes).
//
// Lane: asm. `~PokeFinderSave()` in C++ also emits the deleting destructor (pinned
// at 0x00450f0c by src/Savedata/PokeFinderSave_D0.cpp) and, as the class key
// function, the vtable, whose bytes live in the raw data tail.
extern "C"
{
__asm void _ZN8Savedata14PokeFinderSaveD1Ev()
{
    bx lr
}
}
