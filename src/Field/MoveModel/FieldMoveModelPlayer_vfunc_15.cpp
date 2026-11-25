// Field::MoveModel::FieldMoveModelPlayer vtable slot 0x3c @ 0x003b1258
// (44-byte retail span, 0x003b1258..0x003b1284; the compiled section is 4 bytes
// short, see the lane paragraph).
// Pose setup: publishes the pose descriptor {0x200, the +0x4c0 buffer} the base
// move-code setup fills, runs that base setup, then clears the player flag the
// ride code sets at +0x417.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveModelPlayer15SetupPoseBufferEv
//
// Lane: register allocation. The two descriptor words are adjacent and retail
// stores them with one `stm r3, {r0, r2}`, which armcc does reproduce for the
// struct copy - but armcc keeps `this` in r0 and materialises 0x200 in r1, so the
// `mov r0, r4` reload before the base call never appears and the section is 40
// bytes in a 44-byte span. Four spellings (`PoseBlock pose = {0x200, base + 0x4c0}`
// plus copy, the same with the two initialisers swapped, and two direct member
// stores) all land on r1 for the constant; the first also pushed the descriptor
// into .constdata.
#include <Field/MoveModel/FieldMoveModelPlayer.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveModelPlayer15SetupPoseBufferEv()
{
    IMPORT _ZN5Field9MoveModel14FieldMoveModel5SetupEPv
    push {r4, lr}
    mov r4, r0
    add r3, r4, #0x1e0
    mov r0, #0x200
    add r2, r4, #0x4c0
    stm r3, {r0, r2}
    mov r0, r4
    bl _ZN5Field9MoveModel14FieldMoveModel5SetupEPv
    mov r0, #0
    strb r0, [r4, #0x417]
    pop {r4, pc}
}
}
