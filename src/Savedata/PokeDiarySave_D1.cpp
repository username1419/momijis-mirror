// Savedata::PokeDiarySave::~PokeDiarySave @ 0x0045058c (4-byte retail span,
// 0x0045058c..0x00450590).
// Complete-object destructor of the Poke Diary block: the block owns only its
// inline 0x718-byte payload, so the body is a single `bx lr`. The deleting form
// follows at 0x00450588 as a bare `operator delete` tail call.
//
// Image symbol: _ZN8Savedata13PokeDiarySaveD1Ev
//
// Lane: asm. A C++ destructor definition emits the complete and deleting forms as
// one object and, because the destructor is the first virtual declared in the
// class body, it is also the key function that would emit `_ZTV<PokeDiarySave>`;
// retail keeps the empty 4-byte D1, a separate D0, and the vtable in the raw data
// tail.
//
// C++ equivalent:
//   PokeDiarySave::~PokeDiarySave()
//   {
//   }
extern "C"
{
__asm void _ZN8Savedata13PokeDiarySaveD1Ev()
{
    bx lr
}
}
