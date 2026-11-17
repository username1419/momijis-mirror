// Field::MoveModel::FieldMoveModel::vfunc_15 @ 0x003ace78 (retail span
// 0x003ace78..0x003acf94, 284 bytes).
// Primary vtable slot 0x3c: move-code setup. Copies the spawn parameter (position,
// kind byte, transform) into +0x28..+0x4c, creates the move-code object for the
// kind byte through 0x003ae978, initialises the move-code work at +0x16c and
// snapshots the transform at +0x418/+0x434.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel8vfunc_15Ev
//
// Lane: assembly, arity. Retail reads the parameter from r1 and the class header
// declares `vfunc_15(void* pParam)`, but the image symbol is pinned `Ev`; a C++
// definition mangles as `...vfunc_15EPv` and stops matching the `:gdef:` pin.
// Repinning `data/decompiled_functions.txt`, `data/momijis.ld` and
// `data/keep_symbols.txt` is the unblocking step (notes/asm_to_cpp.md).
//
// C++ shape:
//   void FieldMoveModel::vfunc_15(void* pParam)
//   {
//       if (m_pMoveCode != NULL) return;
//       ... copy the parameter block, create the move code, run its slot 2 ...
//   }

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel8vfunc_15Ev()
{
    IMPORT func_003ae978
    IMPORT func_003aea98
    IMPORT func_003b57c8
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #188]
    mov r5, r1
    cmp r0, #0
    bne L_003acf90
    ldr r1, [r5]
    add r6, r4, #60
    add r0, r4, #364
    str r1, [r4, #40]
    ldrb r1, [r5, #4]
    strb r1, [r4, #44]
    ldr r2, [r5, #8]
    add r1, r5, #20
    str r2, [r4, #48]
    ldr r2, [r5, #12]
    str r2, [r4, #52]
    ldr r2, [r5, #16]
    str r2, [r4, #56]
    ldm r1, {r1, r2, r3, ip}
    stm r6, {r1, r2, r3, ip}
    mov r6, #1
    add r2, r4, #480
    ldrh r1, [r5, #36]
    strh r1, [r4, #76]
    str r6, [r4, #188]
    ldm r2, {r2, r3}
    mov r1, r4
    bl func_003aea98
    ldrb r0, [r4, #44]
    bl func_003ae978
    str r0, [r4, #360]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    add r1, r4, #364
    blx r2
    mov r0, #0
    str r0, [r4, #476]
    mov r1, r4
    add r0, r4, #496
    bl func_003b57c8
    strb r6, [r4, #1046]
    strb r6, [r4, #1047]
    ldr r1, [r5, #8]
    add r2, r5, #20
    add r6, r4, #1024
    str r1, [r4, #1048]
    ldr r1, [r5, #12]
    add r6, r6, #36
    add r0, r4, #1024
    str r1, [r4, #1052]
    ldr r1, [r5, #16]
    add r0, r0, #24
    str r1, [r4, #1056]
    ldm r2, {r2, r3, ip}
    add r1, r4, #1024
    ldr r5, [r5, #32]
    add r1, r1, #76
    str r5, [r4, #1072]
    stm r6, {r2, r3, ip}
    ldr r2, [r4, #1048]
    str r2, [r4, #1076]
    ldr r2, [r4, #1052]
    str r2, [r4, #1080]
    ldr r0, [r0, #8]
    str r0, [r4, #1084]
    add r0, r4, #1024
    add r0, r0, #36
    ldm r0, {r0, r2, r3, ip}
    stm r1, {r0, r2, r3, ip}
L_003acf90
    pop {r4, r5, r6, pc}
}
}
