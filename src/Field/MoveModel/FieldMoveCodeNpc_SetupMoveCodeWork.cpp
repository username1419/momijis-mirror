// Field::MoveModel::FieldMoveCodeNpc::SetupMoveCodeWork @ 0x004bb460 (retail span
// 0x004bb460..0x004bb4e8, 136 bytes).
// Move-code start shared by every NPC move code (vtable slot 0x08). It obtains the
// 0x38-byte per-actor work block, clears its counters, pointers and flags, clears the
// three low bits of the flag byte at +0x30, zeroes the float at +0x18 and parks -1 in
// the word at +0x34. Every NPC move code that has its own start-up runs this first.
//
// Image symbol: _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv
//
// Lane: assembly. The body reads the caller's record from r1, which the pin spells
// as no argument (`...Ev`), so a C++ definition has to declare the parameter and
// would mangle as `...7vfunc_2EPv`. Nine other asm TUs in this directory
// (FieldMoveCodeNpcLook/Meet/LookShort/MeetShortReturn/NpcReturn/NpcAzukariya/
// FureaiTypeA/...) IMPORT the pinned spelling, so it cannot be respelled from this TU
// alone; the same situation as notes/asm_to_cpp.md's "Arity pinned as Ev" and
// src/nn/fs/FileBase_TrySeek.cpp.

#include <Field/MoveModel/FieldMoveCodeNpc.h>

extern "C"
{
__asm void _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv()
{
    IMPORT func_003aea3c
    mov r0, r1
    mov r1, #56
    push {r4, lr}
    bl func_003aea3c
    mov r1, #0
    str r1, [r0, #48]
    ldrb r3, [r0, #48]
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #28]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    strb r1, [r0, #4]
    strb r1, [r0, #5]
    strh r1, [r0, #14]
    strb r1, [r0, #16]
    vldr s0, [pc, #32]
    strh r1, [r0, #12]
    strh r1, [r0, #20]
    vstr s0, [r0, #24]
    bic r3, r3, #7
    strb r1, [r0, #19]
    mvn r2, #0
    strb r3, [r0, #48]
    str r2, [r0, #52]
    pop {r4, pc}
    DCD 0x00000000
}
}
