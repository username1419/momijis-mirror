// NetEvent::MysteryGift::MysteryGiftEvent::~MysteryGiftEvent @ 0x00433e98
// (retail span 0x00433e98..0x00433e9c, 4 bytes), vtable slot 0x0.
// Nothing of its own to release, so the complete-object destructor is a bare branch to the
// GameSys::GameEvent base destructor.
//
// Image symbol: _ZN8NetEvent11MysteryGift16MysteryGiftEventD1Ev
//
// Embedded asm: an empty C++ destructor body emits nothing, so the forwarding branch to the
// base destructor is written by hand.

extern "C"
{
// C++: MysteryGiftEvent::~MysteryGiftEvent() { }
__asm void _ZN8NetEvent11MysteryGift16MysteryGiftEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
