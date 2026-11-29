// PokeTool::PokemonSort::FilterByLocalArea @ 0x0043fce0 (364-byte retail span, 0x0043fce0..0x0043fe4c).
//
// Collects the national numbers of the local-area Pokemon: for every index of ExtendData
// (+0x0c) it converts the index through func_004c2fa0, walks the 16 slots of the object at
// +0x14 and keeps the index when every slot reports true. The matches are appended after the
// count at ExtendData+0x18.
//
// Image symbol: _ZN8PokeTool11PokemonSort17FilterByLocalAreaEj
//
// Lane: asm. The body reads r1 (the per-call context passed to func_004c2fa0 /
// func_004c30e0) while the pin spells no parameters, and the span also holds a second function
// Ghidra never split (the push/pop block after the first epilogue), so no C++ section can fill
// it.
//
// C++ equivalent:
//   void PokeTool::PokemonSort::FilterByLocalArea(PokemonSortContext* pContext)
//   {
//       pContext->nCount = 0;
//       for (s32 index = 1; index <= pContext->GetZenkokuNumber(m_pExtendData0c); index++)
//       {
//           u32 nZenkoku = m_pExtendData0c->GetZenkokuNumber(index, pContext);
//           bool bKeep = true;
//           for (s32 slot = 0; slot < 16; slot++)
//           {
//               bKeep = bKeep && m_pSlots14->vfunc_0(slot) == nZenkoku;
//           }
//           if (bKeep)
//           {
//               pContext->aMatches[pContext->nCount] = index;
//               pContext->nCount++;
//           }
//       }
//   }
extern "C"
{
__asm void _ZN8PokeTool11PokemonSort17FilterByLocalAreaEj()
{
    IMPORT func_004c2fa0
    IMPORT func_004c30e0
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r5, r0
    mov r0, #0
    add sl, r5, #4096
    mov fp, r1
    str r0, [sl, #24]
    ldr r0, [r5, #12]
    mov r9, #1
    bl func_004c30e0
    cmp r0, #1
    bcc |L0043fe14|
|L0043fd0c|
    ldr r0, [r5, #12]
    mov r2, fp
    mov r1, r9
    bl func_004c2fa0
    mov r8, r0
    ldr r0, [r5, #20]
    mov r7, #0
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    bls |L0043fdf8|
|L0043fd3c|
    ldr r0, [r5, #20]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, r7
    blx r2
    cmp r0, r8
    moveq r6, #1
    moveq r4, #0
    bne |L0043fddc|
|L0043fd60|
    add r0, r5, r4, lsl #3
    add r0, r0, #4096
    ldr r2, [r0, #28]
    cmp r2, #0
    bne |L0043fd88|
    ldr r1, [r0, #32]
    tst r1, #1
    beq |L0043fdb4|
    cmp r1, #0
    beq |L0043fdb4|
|L0043fd88|
    ldr r0, [r0, #32]
    tst r0, #1
    add r0, r5, r0, asr #1
    beq |L0043fda0|
    ldr r1, [r0]
    ldr r2, [r1, r2]
|L0043fda0|
    mov r1, r7
    blx r2
    tst r0, r6
    movne r6, #1
    moveq r6, #0
|L0043fdb4|
    add r4, r4, #1
    cmp r4, #16
    blt |L0043fd60|
    cmp r6, #0
    beq |L0043fddc|
    ldr r0, [sl, #24]
    add r1, r5, r0, lsl #2
    add r0, r0, #1
    str r0, [sl, #24]
    str r7, [r1, #24]
|L0043fddc|
    ldr r0, [r5, #20]
    add r7, r7, #1
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, r7
    bhi |L0043fd3c|
|L0043fdf8|
    ldr r0, [r5, #12]
    add r9, r9, #1
    mov r1, fp
    bl func_004c30e0
    cmp r0, r9
    nop
    bcs |L0043fd0c|
|L0043fe14|
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2
    ldr r1, [pc, #16]
    ldrh r1, [r1, r4]
    cmp r0, r1
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}
    DCD 0x000010b4
}
}
