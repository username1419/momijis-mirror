// App::Event::MantainSurfEvent::~MantainSurfEvent @ 0x002dd688 (16-byte retail
// span, 0x002dd688..0x002dd698; vtable slot 0x4, deleting variant).
// No member or base needs tearing down, so the deleting variant only frees the
// object through _ZdlPv 0x00301810, out of an otherwise empty r4 frame.
//
// Image symbol: _ZN3App5Event16MantainSurfEventD0Ev
//
// C++ equivalent: `~MantainSurfEvent() {}` followed by `operator delete(this)`.
//
// Lane: asm. The body is a push/pop frame around the `mov r0, r0` interworking
// pad and a tail branch into operator delete, and retail gives D0 a region of
// its own here while D1 is 0x002dd698; a C++ definition places D1 and the
// deleting body together and, this being the class's first virtual, also emits
// _ZTVN3App5Event16MantainSurfEventE. Neither shape has a scatter region.
#include <App/Event/MantainSurfEvent.h>

extern "C"
{
__asm void _ZN3App5Event16MantainSurfEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
