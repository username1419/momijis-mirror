// gfl2::pawn::Pawn::~Pawn (deleting form) @ 0x00362894 (retail span
// 0x00362894..0x003628a4, 16 bytes).
//
// Deleting destructor: runs the PawnBase complete-object destructor and then hands
// the object to `operator delete`.
//
// Image symbol: _ZN4gfl24pawn4PawnD0Ev
//
// Lane: asm. Deleting destructor: the frame is opened only to keep the call
// aligned, the base destructor is called as the pinned image symbol
// _ZN4gfl24pawn8PawnBaseD1Ev, and the exit is a `pop {r4, lr}` followed by
// `b _ZdlPv`, which C++ never spells (`delete` emits it).
//
// C++ equivalent:
//   Pawn::~Pawn() {}   // runs PawnBase::~PawnBase(), then operator delete(this)
extern "C"
{
__asm void _ZN4gfl24pawn4PawnD0Ev()
{
    IMPORT _ZN4gfl24pawn8PawnBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN4gfl24pawn8PawnBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
