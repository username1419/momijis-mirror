// app::tool::ButtonManager::Button::~Button @ 0x002f4e98 (retail span
// 0x002f4e98..0x002f4e9c, 4 bytes), vtable slot 0x0: the complete-object
// destructor, empty because the class owns nothing.
//
// Image symbol: _ZN3app4tool13ButtonManager6ButtonD1Ev
//
// Embedded asm: the body is `bx lr`, and a C++ definition of the slot in this TU would emit
// the class's `_ZTV`, which retail keeps in the raw data tail.

extern "C"
{
// C++: app::tool::ButtonManager::Button::~Button() { }
__asm void _ZN3app4tool13ButtonManager6ButtonD1Ev()
{
    bx lr
}
}
