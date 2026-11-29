// gfl2::animation::VisibilityAnimationSlot::BuildAnimationData @ 0x003734c0 (288-byte
// retail span, 0x003734c0..0x003735e0).
//
// Binds the model's visibility records to the target slots. It clears every
// entry of the pointer table vfunc_3 allocated at +0x34, then walks the record
// list the resource at +0x2c publishes in its +0x44 word: the list holds a
// record count, the offset of the bit-vector array, then the names as a length
// byte plus characters, and one bit vector per record whose stride is
// (this->+0x10 + 1) bits rounded up to whole bytes. A record whose length and
// name match one of the model's targets (the model is at +0x24; its target
// count sits at +0xcc and each target's name at +0x30 of a 0x24-byte entry of
// the +0xec table) publishes its bit vector in that target's slot. Records that
// match no target are skipped, so those slots keep NULL.
//
// Image symbol: _ZN4gfl29animation23VisibilityAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE
//
// The class has no header in include/, and another batch owns its stem
// (src/gfl2/animation/VisibilityAnimationSlot_D0.cpp is in batch_31), so no
// declaration is added for it here.
//
// Lane: asm. The record walk is written against offsets no header models
// (+0x10, +0x24 with its 0xcc count and 0xec name table, +0x2c, +0x34), the
// name compare is the unresolved import func_00100c78, and retail pads both
// calls with an explicit `nop` (after the `str` that spills the target name,
// and after the `cmp` that tests the compare result). That padding is not a
// scheduling shape armcc emits from a C++ body.
//
// C++ equivalent:
//   void gfl2::animation::VisibilityAnimationSlot::BuildAnimationData()
//   {
//       u32 targetCount = this->pModel->nUnkCC;               // +0x24 model, targets at +0xcc
//       for (u32 target = 0; target < targetCount; ++target)
//           this->ppVisibility[target] = NULL;                // +0x34, table from vfunc_3
//       if (this->ppVisibility == NULL || this->pUnk2C == NULL || this->pUnk2C->pUnk44 == NULL)
//           return;
//       u32 stride = (this->nUnk10 + 1 + 7) / 8;              // +0x10, bits per record
//       u8* pBits = this->pUnk2C->pUnk44->pNames + this->pUnk2C->pUnk44->dwBitsOffset;
//       const u8* pName = this->pUnk2C->pUnk44->pNames;
//       for (u32 record = 0; record < this->pUnk2C->pUnk44->nCount; ++record, pBits += stride)
//       {
//           u8 nameLength = *pName++;                         // length byte, then the characters
//           for (u32 target = 0; target < targetCount; ++target)
//           {
//               const char* pTargetName = this->pModel->TargetName(target);   // 0xec table, +0x30
//               if (nameLength == strlen(pTargetName) && func_00100c78(pName, pTargetName) == 0)
//                   this->ppVisibility[target] = pBits;       // the record's bit vector
//           }
//           pName += nameLength;
//       }
//   }
extern "C"
{
__asm void _ZN4gfl29animation23VisibilityAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT func_00100c78
    IMPORT strlen
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r0, #0
    mov r2, r0
    b L_003734e0
L_003734d4
    ldr r1, [r5, #52]
    str r2, [r1, r0, lsl #2]
    add r0, r0, #1
L_003734e0
    ldr r1, [r5, #36]
    ldr r1, [r1, #204]
    cmp r1, r0
    bhi L_003734d4
    ldr r0, [r5, #52]
    cmp r0, #0
    beq L_003735d0
    ldr r0, [r5, #44]
    cmp r0, #0
    ldrne r0, [r0, #68]
    cmpne r0, #0
    beq L_003735d0
    ldr r1, [r5, #16]
    add r7, r0, #8
    mov r9, #0
    add r1, r1, #1
    tst r1, #7
    lsr sl, r1, #3
    ldr r1, [r0, #4]
    ldr r0, [r0]
    addne sl, sl, #1
    add r8, r1, r7
    cmp r0, #0
    bls L_003735d0
L_00373540
    mov r6, r7
    ldrb r0, [r7], #1
    mov fp, r8
    add r8, r8, sl
    add r7, r7, r0
    mov r4, #0
    b L_003735a8
L_0037355c
    ldr r0, [r0, #236]
    add r1, r4, r4, lsl #3
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #8]
    add r0, r0, #44
    add r0, r0, #4
    str r0, [sp]
    nop
    bl strlen
    ldrb r2, [r6]
    cmp r2, r0
    bne L_003735a4
    ldr r1, [sp]
    add r0, r6, #1
    blx func_00100c78
    cmp r0, #0
    nop
    beq L_003735d4
L_003735a4
    add r4, r4, #1
L_003735a8
    ldr r0, [r5, #36]
    ldr r1, [r0, #204]
    cmp r1, r4
    bhi L_0037355c
L_003735b8
    ldr r0, [r5, #44]
    add r9, r9, #1
    ldr r0, [r0, #68]
    ldr r0, [r0]
    cmp r0, r9
    bhi L_00373540
L_003735d0
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_003735d4
    ldr r0, [r5, #52]
    str fp, [r0, r4, lsl #2]
    b L_003735b8
}
}

