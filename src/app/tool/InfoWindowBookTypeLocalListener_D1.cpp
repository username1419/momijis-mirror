// app::tool::InfoWindowBookTypeLocalListener::~InfoWindowBookTypeLocalListener @
// 0x003081a0 (4-byte retail span, 0x003081a0..0x003081a4).
// Complete-object destructor of the listener the book-type window installs. The
// listener holds no storage and its base has no destructor, so the whole body is
// the bare return.
//
// Image symbol: _ZN3app4tool31InfoWindowBookTypeLocalListenerD1Ev
//
// C++ equivalent:
//   InfoWindowBookTypeLocalListener::~InfoWindowBookTypeLocalListener() {}
//
// Embedded asm: an empty C++ destructor definition also emits the D0 variant, so
// the TU would define a second symbol with no scatter region; retail's D1 is the
// single `bx lr`.
extern "C"
{
__asm void _ZN3app4tool31InfoWindowBookTypeLocalListenerD1Ev()
{
    bx lr
}
}
