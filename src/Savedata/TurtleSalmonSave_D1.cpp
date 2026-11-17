// Savedata::TurtleSalmonSave::~TurtleSalmonSave @ 0x00453f9c (4-byte retail
// span, 0x00453f9c..0x00453fa0).
// Complete-object destructor of the fishing record block: the block owns only its
// inline 0x200-byte payload, so the body is a single `bx lr`. The deleting form
// follows at 0x00453f98 as a bare `operator delete` tail call.
//
// Image symbol: _ZN8Savedata16TurtleSalmonSaveD1Ev
//
// Lane: asm. A C++ destructor definition emits the complete and deleting forms as
// one object and, because the destructor is the first virtual declared in the
// class body, it is also the key function that would emit
// `_ZTV<TurtleSalmonSave>`; retail keeps the empty 4-byte D1, a separate D0, and
// the vtable in the raw data tail.
//
// C++ equivalent:
//   TurtleSalmonSave::~TurtleSalmonSave()
//   {
//   }
extern "C"
{
__asm void _ZN8Savedata16TurtleSalmonSaveD1Ev()
{
    bx lr
}
}
