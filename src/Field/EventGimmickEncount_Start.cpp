// Field::EventGimmickEncount::Start @ 0x003a088c (retail span
// 0x003a088c..0x003a0a8c, 512 bytes, plus the 4-byte literal pool at 0x003a0a88).
//
// Creates the update object the encounter then waits on. The byte at +0x5c chooses
// between a 24-byte variant built in place and a 132-byte one whose constructor
// runs; both come from heap 11 and both are stored at +0x8c with a work size at
// +0x9c. It then runs the new object's setup with a four-word description block on
// the stack, raises the event flag read from the object at +0x18, and finishes by
// incrementing one record id chosen from the update's kind byte and its +0x30
// field.
//
// Image symbol: _ZN5Field19EventGimmickEncount5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The 24-byte branch stores the fixed vptr literal 0x0064a014 into the
// new object's first word (the value is the pool word at 0x003a0a88, and it is
// neither of the two update vtables the header records), and the kind dispatch is a
// `ldrcc pc, [pc, r0, lsl #2]` table of absolute code addresses in the body
// (0x003a0a30..0x003a0a78) followed by a second, hand-written if-chain over the same
// values. The pinned symbol also declares no parameter while the body reads r1.
//
// C++ equivalent:
//   void Field::EventGimmickEncount::Start()
//   {
//       gfl2::heap::CtrHeapBase* pHeap11 = gfl2::heap::Manager::GetHeapByHeapId(11);
//       gfl2::heap::CtrHeapBase* pHeap7  = gfl2::heap::Manager::GetHeapByHeapId(7);
//       // three setup passes over this, the event and both heaps
//       if (bUnk5c == 0)
//           pUpdate = new (pHeap11) /* 24-byte update */;    // dwUnk9c = 0x400
//       else
//           pUpdate = new (pHeap11) /* 132-byte update */;   // dwUnk9c = 2
//       dwUnk8c = pUpdate;
//       pUpdate->vfunc_2(description);        // slot 0x8, four stack words
//       SetEventFlag(...);                    // func_003a8a7c, from the object at +0x18
//       IncRecord(recordId);                  // func_0045bcac, ids 154..171
//   }

#include <Field/EventGimmickEncount.h>

extern "C"
{
__asm void _ZN5Field19EventGimmickEncount5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_0039e318
    IMPORT func_0039e1ec
    IMPORT func_0039e470
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_003a07bc
    IMPORT func_003a8a7c          // SetEventFlag
    IMPORT func_0045bcac          // IncRecord
    push	{r4, r5, r6, r7, r8, lr}
    mov	r4, r0
    sub	sp, sp, #16
    mov	r7, r1
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r5, r0
    mov	r0, #7
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r6, r0
    mov	r1, r7
    mov	r0, r4
    bl func_0039e318
    mov	r2, r5
    mov	r1, r7
    mov	r0, r4
    bl func_0039e1ec
    mov	r1, r7
    mov	r0, r4
    bl func_0039e470
    ldrb	r0, [r4, #92]
    mov	r8, #0
    mov	r1, r5
    cmp	r0, #0
    beq L_003a0910
    mov	r0, #132
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    blne func_003a07bc
    mov	r2, #2
    str	r0, [r4, #140]
    str	r2, [r4, #156]
    b L_003a094c
L_003a0910
    mov	r0, #24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    beq L_003a0940
    str	r8, [r0, #4]
    ldr	r1, [pc, #344]
    str	r8, [r0, #8]
    str	r8, [r0, #12]
    str	r8, [r0, #16]
    str	r1, [r0]
    str	r8, [r0, #20]
L_003a0940
    mov	r2, #1024
    str	r0, [r4, #140]
    str	r2, [r4, #156]
L_003a094c
    add	r1, sp, #4
    str	r7, [sp]
    stm	r1, {r4, r5, r6}
    ldr	r0, [r4, #140]
    ldr	r1, [r0]
    ldr	r2, [r1, #8]
    mov	r1, sp
    blx	r2
    ldr	r0, [r4, #24]
    ldr	r1, [r0]
    ldr	r1, [r1, #12]
    blx	r1
    ldrh	r1, [r0, #14]
    mov	r5, r0
    ldr	r0, [r4, #32]
    bl func_003a8a7c
    ldr	r0, [r4, #24]
    ldr	r1, [r0]
    ldr	r1, [r1]
    blx	r1
    ldrb	r1, [r5, #12]
    ldr	r0, [r0, #48]
    cmp	r1, #0
    beq L_003a09e8
    cmp	r1, #1
    cmpne	r1, #2
    cmpne	r1, #3
    bne L_003a0a80
    sub	r0, r0, #114
    cmp	r0, #7
    ldrcc	pc, [pc, r0, lsl #2]
    b L_003a0a80
    DCD 0x003a0a30
    DCD 0x003a0a40
    DCD 0x003a0a50
    DCD 0x003a0a00
    DCD 0x003a0a60
    DCD 0x003a0a80
    DCD 0x003a0a70
L_003a09e8
    cmp	r0, #112
    beq L_003a0a10
    cmp	r0, #113
    beq L_003a0a20
    cmp	r0, #114
    bne L_003a0a80
    add	sp, sp, #16
    mov	r0, #168
    pop	{r4, r5, r6, r7, r8, lr}
    b func_0045bcac
L_003a0a10
    add	sp, sp, #16
    mov	r0, #154
    pop	{r4, r5, r6, r7, r8, lr}
    b func_0045bcac
L_003a0a20
    add	sp, sp, #16
    mov	r0, #167
    pop	{r4, r5, r6, r7, r8, lr}
    b func_0045bcac
    add	sp, sp, #16
    mov	r0, #169
    pop	{r4, r5, r6, r7, r8, lr}
    b func_0045bcac
    add	sp, sp, #16
    mov	r0, #157
    pop	{r4, r5, r6, r7, r8, lr}
    b func_0045bcac
    add	sp, sp, #16
    mov	r0, #170
    pop	{r4, r5, r6, r7, r8, lr}
    b func_0045bcac
    add	sp, sp, #16
    mov	r0, #156
    pop	{r4, r5, r6, r7, r8, lr}
    b func_0045bcac
    add	sp, sp, #16
    mov	r0, #171
    pop	{r4, r5, r6, r7, r8, lr}
    b func_0045bcac
L_003a0a80
    add	sp, sp, #16
    pop	{r4, r5, r6, r7, r8, pc}
    DCD 0x0064a014
}
}
