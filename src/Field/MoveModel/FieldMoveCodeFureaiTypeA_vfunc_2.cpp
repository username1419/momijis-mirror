// Field::MoveModel::FieldMoveCodeFureaiTypeA vtable slot 0x8 @ 0x004bb858
// (140-byte retail span, 0x004bb858..0x004bb8e4; the compiled section fills it).
// Move-code start for the petting ("fureai") interaction: runs the shared NPC
// setup, then initialises the extended 0x60-byte work block - the state word is
// mirrored at +0x30, the block tail is cleared field by field, and +0x42 takes
// the move-code id of the current move model.
//
// Image symbol: _ZN5Field9MoveModel24FieldMoveCodeFureaiTypeA17SetupMoveCodeWorkEPv
//
// Lane: register allocation. The pin spells the argument list `Ev` while the body
// reads the work pointer from r1; a C-linkage definition carrying the pinned name
// covers that (src/Sound/LevelManager_StartSlot.cpp). What blocks the port is the
// flag byte at +0x4c: four spellings of its two masked stores - `&= 0xe1`,
// `&= (u8)~0x1e`, `x = x & ~0x1e`, `&= ~0x1e` (and the same for +0x4d) - reproduce
// the instruction set, the store order and the three `bic`s, but armcc clears into
// a free r3 (`bic r3, r2, #0xc1` at +0x34) where retail clears in place (`bic r2,
// r2, #0xc1` at +0x44), and it issues the manager literal load at +0x3c where
// retail has it at +0x20. Eleven of the span's 35 words therefore differ.
#include <Field/MoveModel/FieldMoveCodeFureaiTypeA.h>

extern "C"
{
__asm void _ZN5Field9MoveModel24FieldMoveCodeFureaiTypeA17SetupMoveCodeWorkEPv()
{
    IMPORT func_003aea3c
    IMPORT _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv
    push {r4, lr}
    mov r4, r1
    bl _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv
    mov r1, #96
    mov r0, r4
    bl func_003aea3c
    ldr r2, [r0]
    mov r1, #0
    ldr r3, [pc, #96]
    str r2, [r0, #48]
    strb r1, [r0, #60]
    strh r1, [r0, #62]
    ldrb r2, [r0, #76]
    bic r2, r2, #30
    strb r2, [r0, #76]
    strh r1, [r0, #64]
    ldr r3, [r3, #108]
    bic r2, r2, #193
    strh r3, [r0, #66]
    strh r1, [r0, #72]
    strb r1, [r0, #74]
    strb r1, [r0, #75]
    strh r1, [r0, #68]
    strb r1, [r0, #70]
    strb r2, [r0, #76]
    ldrb r2, [r0, #77]
    bic r2, r2, #3
    strb r2, [r0, #77]
    strb r1, [r0, #78]
    strb r1, [r0, #80]
    strb r1, [r0, #81]
    strb r1, [r0, #82]
    strb r1, [r0, #79]
    pop {r4, pc}
    DCD 0x0066f5c8
}
}
