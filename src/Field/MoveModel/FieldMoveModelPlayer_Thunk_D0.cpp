// Field::MoveModel::FieldMoveModelPlayer::~FieldMoveModelPlayer (non-virtual
// thunk, vtable offset -8) @ 0x004d0c64 (64-byte retail span,
// 0x004d0c64..0x004d0ca4).
//
// Deleting-destructor thunk for the scenegraph instance subobject at +0x08
// (slot 0x04 of the secondary vtable 0x0064a584, offset-to-top -8): stores the
// primary and NodeTrait vptrs through the adjusted `this`, rewinds `this` to the
// primary object and runs the destructor, then releases the object through the
// allocator slot of the referenced interface.
//
// Image symbol: _ZThn8_N5Field9MoveModel20FieldMoveModelPlayerD0Ev
//
// Lane: asm. The body is an adjustor thunk: `this` arithmetic plus two fixed
// vptr literals (0x0064a4f0 and +0x9c) and a `mov r0, r0` interworking barrier,
// none of which a source definition emits.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveModelPlayer::~FieldMoveModelPlayer()
//   // thunk: this = subobject + 8, so the primary vptr is written at this - 8

#include <Field/MoveModel/FieldMoveModelPlayer.h>

extern "C"
{
__asm void _ZThn8_N5Field9MoveModel20FieldMoveModelPlayerD0Ev()
{
    IMPORT _ZN5Field9MoveModel14FieldMoveModelD1Ev
    ldr r1, [pc, #52]
    push {r4, lr}
    add r2, r1, #0x9c
    str r1, [r0, #-8]
    str r2, [r0], #0x4a0
    mov r0, r0
    sub r0, r0, #0x400
    sub r0, r0, #0xa8
    bl _ZN5Field9MoveModel14FieldMoveModelD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
    DCD 0x0064a4f0
}
}
