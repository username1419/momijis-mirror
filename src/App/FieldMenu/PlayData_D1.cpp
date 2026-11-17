// App::FieldMenu::PlayData::~PlayData @ 0x002ed5dc (4-byte retail span,
// 0x002ed5dc..0x002ed5e0).
//
// Complete-object destructor, vtable slot 0x0. The class holds nothing that needs
// releasing, so the body is a bare return and the sibling deleting destructor at
// 0x002ed5d8 does the operator delete.
//
// Image symbol: _ZN3App9FieldMenu8PlayDataD1Ev
//
// Lane: asm. It is a destructor: `~PlayData()` emits the D0/D1/D2 trio and, being
// the first virtual declared in the class body, _ZTV for the class, while retail
// pins D0 and D1 as separate TUs (notes/asm_to_cpp.md). No header for
// App::FieldMenu::PlayData exists in this tree either.
//
// C++ equivalent:
//   App::FieldMenu::PlayData::~PlayData()
//   {
//   }
extern "C"
{
__asm void _ZN3App9FieldMenu8PlayDataD1Ev()
{
    bx lr
}
}
