// Savedata::RandomGroup::~RandomGroup @ 0x0044e138 (4-byte retail span,
// 0x0044e138..0x0044e13c).
// Complete-object destructor of the 0x14-byte random-group block: the block owns
// only its inline payload, so the body is a single `bx lr`. The deleting form
// follows at 0x0044e134 as a bare `operator delete` tail call.
//
// Image symbol: _ZN8Savedata11RandomGroupD1Ev
//
// Lane: asm. A C++ destructor definition emits the complete and deleting forms as
// one object and, because the destructor is the first virtual declared in the
// class body, it is also the key function that would emit `_ZTV<RandomGroup>`;
// retail keeps the empty 4-byte D1, a separate D0, and the vtable in the raw data
// tail.
//
// C++ equivalent:
//   RandomGroup::~RandomGroup()
//   {
//   }
extern "C"
{
__asm void _ZN8Savedata11RandomGroupD1Ev()
{
    bx lr
}
}
