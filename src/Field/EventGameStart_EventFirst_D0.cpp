// Field::EventGameStart::EventFirst::~EventFirst @ 0x00396150 (36-byte retail
// span, 0x00396150..0x00396174), vtable slot 0x04 (deleting variant).
// Stores the EventFirstBase vptr 0x00649d30 and frees the object with
// operator delete.
//
// Image symbol: _ZN5Field14EventGameStart10EventFirstD0Ev
//
// Lane: asm. A destructor definition in C++ references `_ZTVEventFirst`, which
// has no scatter region (the table lives in the raw data tail), and retail's
// vptr store here is a literal pool word. The body also brackets the store with
// `mov r0,r0` interworking pads.
//
// C++ equivalent:
//   Field::EventGameStart::EventFirst::~EventFirst() { delete this; }

#include <Field/EventGameStart.h>

extern "C"
{
__asm void _ZN5Field14EventGameStart10EventFirstD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #24]
    push	{r4, lr}
    str	r1, [r0], #64
    mov r0, r0
    sub	r0, r0, #64
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x00649d30
}
}
