// App::Event::MyAlbumEvent::~MyAlbumEvent (deleting) @ 0x002d9ecc (retail span
// 0x002d9ecc..0x002d9edc, 16 bytes), vtable slot 0x4.
// No member needs tearing down, so the deleting form only frees the object through _ZdlPv.
//
// Image symbol: _ZN3App5Event12MyAlbumEventD0Ev
//
// Embedded asm: the whole body is the fixed `b _ZdlPv` tail call of an empty deleting destructor,
// with no code of its own for a C++ body to produce.
//
// C++ shape: App::Event::MyAlbumEvent::~MyAlbumEvent() { }   // deleting form

#include <App/Event/MyAlbumEvent.h>

extern "C"
{
__asm void _ZN3App5Event12MyAlbumEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
