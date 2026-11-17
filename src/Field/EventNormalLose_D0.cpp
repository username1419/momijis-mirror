// Field::EventNormalLose::~EventNormalLose (deleting) @ 0x0039a030 (retail span
// 0x0039a030..0x0039a040, 16 bytes).
// Deleting destructor (vtable slot 0x4) of a class with nothing to tear down: it
// saves the return address and hands the object to operator delete.
//
// Image symbol: _ZN5Field15EventNormalLoseD0Ev
//
// Lane: asm. Destructor lane: the only body is a `mov r0, r0` interworking pad
// between the frame push/pop and the tail branch to _ZdlPv, which C++ never
// emits; one C++ destructor definition would also add the D0/D1/D2 trio
// (measured on src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent:
//   Field::EventNormalLose::~EventNormalLose() { delete this; }

#include <Field/EventNormalLose.h>

extern "C"
{
__asm void _ZN5Field15EventNormalLoseD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
}
}
