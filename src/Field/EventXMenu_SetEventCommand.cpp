// Field::EventXMenu::SetEventCommand @ 0x0037c778 (retail span 0x0037c778..0x0037c780,
// 8 bytes).
//
// vtable slot 0x20: stores the byte handed to the slot into m_value31, the value
// the field menu reads back when it rebuilds a choice. OnEventCommand stores the same
// kind of byte at +0x19 for the listener half of the object.
//
// Image symbol: _ZN5Field10EventXMenu15SetEventCommandEh
//
// Lane: asm. The pinned symbol declares no parameter, so the C++ definition that
// binds it cannot name the byte it stores: `SetEventCommand(u8)` mangles to
// ...15SetEventCommandEh. The header's `SetEventCommand()` spelling matches the
// symbol but has no access to r1.
//
// C++ equivalent:
//   void Field::EventXMenu::SetEventCommand()
//   {
//       m_value31 = <the byte handed over in r1>;   // +0x31
//   }

#include <Field/EventXMenu.h>

extern "C"
{
__asm void _ZN5Field10EventXMenu15SetEventCommandEh()
{
    strb r1, [r0, #49]
    bx lr
}
}
