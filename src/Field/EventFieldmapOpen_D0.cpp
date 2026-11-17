// Field::EventFieldmapOpen::~EventFieldmapOpen (deleting) @ 0x0039c5dc
// (28-byte retail span, 0x0039c5dc..0x0039c5f8).
//
// Deleting destructor of the field map-open event: it publishes the vtable
// pointer at +0x0 and tail-branches into operator delete. The complete
// destructor at 0x0039c5f8 stores the same vptr and then calls the
// GameSys::GameEvent base destructor.
//
// Image symbol: _ZN5Field17EventFieldmapOpenD0Ev
//
// Lane: vptr literal 0x00649f38 from the raw data tail where C++ emits
// _ZTVN5Field17EventFieldmapOpenE, with a `mov r0, r0` interworking pad word
// between the store and the tail branch. The header declares
// `virtual ~EventFieldmapOpen()`, so a C++ definition is the key function and
// _ZTV would land here, with no scatter region.

#include <Field/EventFieldmapOpen.h>

extern "C"
{
__asm void _ZN5Field17EventFieldmapOpenD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #16]
    push	{r4, lr}
    str	r1, [r0]
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x00649f38
}
}
