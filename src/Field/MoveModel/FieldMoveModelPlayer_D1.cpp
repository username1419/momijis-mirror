// Field::MoveModel::FieldMoveModelPlayer::~FieldMoveModelPlayer @ 0x003b1424
// (retail span 0x003b1424..0x003b1450, 44 bytes).
// Complete-object destructor (primary vtable slot 0x00): writes the primary vptr
// at +0x00 and the scenegraph-subobject vptr at +0x08, then tail-calls the
// FieldMoveModel destructor. The 12 bytes at 0x003b1450 are func_003b1450.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveModelPlayerD1Ev
//
// Lane: assembly. The destructor is the class's first declared virtual (key
// function), so a C++ definition emits `_ZTV<FieldMoveModelPlayer>`; retail's
// table is in the raw data tail. The two vptr stores also use the fixed literals
// 0x0064a4f0 and 0x0064a4f0+0x9c from the pool word at 0x003b144c, and the body
// carries a `mov r0,r0` barrier, none of which a C++ destructor body reproduces.
//
// C++ shape:
//   ~FieldMoveModelPlayer()
//   {
//       m_vptr = <literal 0x0064a4f0>;              // +0x00
//       m_vptr8 = <literal 0x0064a4f0 + 0x9c>;      // +0x08
//       FieldMoveModel::~FieldMoveModel();
//   }

#include <Field/MoveModel/FieldMoveModelPlayer.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveModelPlayerD1Ev()
{
    IMPORT _ZN5Field9MoveModel14FieldMoveModelD1Ev
    ldr r1, [pc, #32]
    push {r4, lr}
    str r1, [r0], #8
    add r2, r1, #0x9c
    str r2, [r0], #0x4a0
    mov r0, r0
    sub r0, r0, #0x400
    pop {r4, lr}
    sub r0, r0, #0xa8
    b _ZN5Field9MoveModel14FieldMoveModelD1Ev
    DCD 0x0064a4f0
}
}
