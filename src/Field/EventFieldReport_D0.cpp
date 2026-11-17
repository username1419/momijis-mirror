// Field::EventFieldReport::~EventFieldReport (deleting) @ 0x0039a410 (retail
// span 0x0039a410..0x0039a42c, 28 bytes, 4 of them the vptr literal).
// Deleting destructor (vtable slot 0x4): installs the class vptr and hands the
// object to operator delete.
//
// Image symbol: _ZN5Field16EventFieldReportD0Ev
//
// Lane: asm. Destructor lane: the vptr store is the fixed literal 0x00649e5c,
// the `mov r0, r0` after it is interworking padding, and a C++ destructor would
// emit this D0 together with D1/D2 from one definition; the key-function
// _ZTV/.constdata pair measured on
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp is not placeable.
//
// C++ equivalent:
//   Field::EventFieldReport::~EventFieldReport() { delete this; }

#include <Field/EventFieldReport.h>

extern "C"
{
__asm void _ZN5Field16EventFieldReportD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #16]
    push	{r4, lr}
    str	r1, [r0]
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x00649e5c
}
}
