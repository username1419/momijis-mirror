// Field::EventXMenu::OnEventCommand @ 0x004ccd10 (retail span 0x004ccd10..0x004ccd18, 8 bytes),
// slot 0x4 of the listener vtable at 0x00649b98, which belongs to the EventXMenuListener sub-object
// at +0x18.
// Stores the byte argument at +0x19 of that sub-object and returns; the field is the listener's own
// value, not part of the primary event object.
//
// Image symbol: _ZN5Field10EventXMenu14OnEventCommandEh
//
// Embedded asm: the listener sub-object has no virtual declaration of its own (the slot is declared
// on EventXMenu), so making it virtual would emit a second `_ZTV`; the body is one `strb`.

#include <Field/EventXMenu.h>

extern "C"
{
// C++: void Field::EventXMenuListener::OnEventCommand(u8 value) { m_value19 = value; }
__asm void _ZN5Field10EventXMenu14OnEventCommandEh()
{
    strb r1, [r0, #25]
    bx lr
}
}
