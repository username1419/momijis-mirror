// Field::EventMapJumpCore::~EventMapJumpCore (deleting) @ 0x0039afa0 (retail
// span 0x0039afa0..0x0039afc4, 36 bytes, 4 of them the vptr literal).
// Deleting destructor (vtable slot 0x4): installs the class vptr 0x00649e80 and
// hands the object to operator delete.
//
// Image symbol: _ZN5Field16EventMapJumpCoreD0Ev
//
// Lane: asm. Destructor lane: fixed vptr literal 0x00649e80 from the pool word
// at 0x0039afc0, and the object pointer is carried through retail's pre-indexed
// `str r1,[r0],#316` plus the two `mov r0, r0` pads; a C++ destructor emits the
// D0/D1/D2 trio and references _ZTV (measured on
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent:
//   Field::EventMapJumpCore::~EventMapJumpCore() { delete this; }

#include <Field/EventMapJumpCore.h>

extern "C"
{
__asm void _ZN5Field16EventMapJumpCoreD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #24]
    push	{r4, lr}
    str	r1, [r0], #316
    mov r0, r0
    sub	r0, r0, #316
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x00649e80
}
}
