// Field::MoveModel::FieldMoveCodeNpcReturn::vfunc_2 @ 0x004bb700 (44-byte
// retail span, 0x004bb700..0x004bb72c).
// Primary vtable slot 0x08: runs the shared NPC move-code start and then ORs
// bits 0 and 1 into the work block's flag word at +0x00, mirroring the result
// into the copy at +0x2c. This is the "walk back to the post" code's start-up.
//
// Image symbol: _ZN5Field9MoveModel22FieldMoveCodeNpcReturn17SetupMoveCodeWorkEPv
//
// Embedded asm: the pin spells the slot with no arguments (`...7vfunc_2Ev`)
// while retail reads the caller's work record from r1; declaring the parameter
// that the body needs mangles as `...7vfunc_2EPv` and breaks the :gdef: pin. The
// same arity pin blocks FieldMoveCodeNpc::vfunc_2 (src/Field/MoveModel/
// FieldMoveCodeNpc_vfunc_2.cpp), which this body calls through its pinned
// spelling.
#include <Field/MoveModel/FieldMoveCodeNpcReturn.h>

extern "C"
{
// C++ shape (with the pin respelled to ...EPv):
//   FieldMoveCodeNpc::vfunc_2(pWork);
//   u32* pWorkBlock = (u32*)func_003aea3c(pWork, 0x38);   // FieldMoveCodeManager::GetMoveCodeWork
//   u32 flags = *pWorkBlock | 3;
//   *pWorkBlock = flags;
//   pWorkBlock[0xb] = flags;
__asm void _ZN5Field9MoveModel22FieldMoveCodeNpcReturn17SetupMoveCodeWorkEPv()
{
    IMPORT func_003aea3c
    IMPORT _ZN5Field9MoveModel16FieldMoveCodeNpc7vfunc_2Ev
    push {r4, lr}
    mov r4, r1
    bl _ZN5Field9MoveModel16FieldMoveCodeNpc7vfunc_2Ev
    mov r1, #56
    mov r0, r4
    bl func_003aea3c
    ldr r1, [r0]
    orr r1, r1, #3
    str r1, [r0]
    str r1, [r0, #44]
    pop {r4, pc}
}
}
