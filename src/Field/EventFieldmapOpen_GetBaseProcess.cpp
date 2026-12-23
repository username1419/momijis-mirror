// Field::EventFieldmapOpen::vfunc_4 @ 0x0039c364 (retail span 0x0039c364..0x0039c54c, 488 bytes, including the
// 20-byte state table at 0x0039c384).
//
// Vtable slot 0x10, the map-open state machine. The state word at +0x78 selects one of five handlers through an
// inline jump table and every value of 5 or more reports not ready. State 0 copies the 0x28-byte map descriptor
// at +0x80 down to +0x50 (and the word at +0xa0 to +0x70) and issues the load through func_00396b7c on +0x4c.
// States 1 and 2 wait on the load: the owner chain at pArg+0x14 and pArg+0x2c is walked, either the base process
// or func_003631c8 resumes it, and the two owner callbacks at +0x18 and +0x1c are polled, returning 0x21 and 1 as
// each stage completes. The not-ready paths all return 0.
//
// Image symbol: _ZN5Field17EventFieldmapOpen6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The dispatch is `ldrcc pc, [pc, r0, lsl #2]` over twenty inline bytes, and the two owner callbacks are
// called through the raw words at +0x18 and +0x1c, so any C++ body would have to reconstruct the table and the
// two function-pointer types that nothing in the tree declares. Six of the callees are untyped stubs, and the
// descriptor copies are unaligned halfword moves (`strh`) that only a hand-copied struct layout reproduces.
//
// C++ equivalent:
//   void vfunc_4(void* pArg)             // vtable slot 0x10; the mangled symbol carries no parameter
//   {
//       switch (dwUnk78)
//       {
//       case 0:
//           m_pOwner4c = pArg;                    // request header starts at +0x4c
//           descriptor at +0x50 = descriptor at +0x80;   // 0x28 bytes, plus the +0xa0 word at +0x70
//           if (!func_00396b7c(&m_pOwner4c)) return;
//           ++dwUnk78;
//           return;
//       case 1:                                   // resume or start the load
//           if (pArg->dwUnk14->dwUnk10 != 0) func_0010f7a4(gfl2::proc::Manager::GetBaseProcess(), &dwUnk7c);
//           else                             func_003631c8(&dwUnk7c);
//           ++dwUnk78;
//           return;
//       case 2:                                   // poll the owner's object at +0x2c
//           if (func_0010f7ac(pArg->dwUnk2c) != 0) { ... pfn18(&dwUnk20, pArg) ... return 0x21; }
//           return;
//       case 3:                                   // poll the second half and the callback at +0x1c
//           if (func_0010f7b4(pArg->dwUnk2c) != 0 && pfn1c(&dwUnk20, pArg)) return 1;
//           return;
//       }
//       return;                                   // states 4 and up: not ready
//   }

#include <Field/EventFieldmapOpen.h>

extern "C"
{
__asm void _ZN5Field17EventFieldmapOpen6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN5Field8LocationC1Ev
    IMPORT func_00396b7c
    IMPORT _ZN4gfl24proc7Manager14GetBaseProcessEv
    IMPORT func_0010f7a4
    IMPORT func_003631c8
    IMPORT func_0010f7ac
    IMPORT func_0010f7b4
    push	{r4, r5, lr}
    mov	r4, r0
    ldr	r0, [r0, #120]
    sub	sp, sp, #44
    mov	r5, r1
    cmp	r0, #5
    ldrcc	pc, [pc, r0, lsl #2]
    b L_0039c540
    DCD 0x0039c398
    DCD 0x0039c434
    DCD 0x0039c458
    DCD 0x0039c498
    DCD 0x0039c500
    add	r0, sp, #4
    bl _ZN5Field8LocationC1Ev
    str	r5, [sp]
    ldrh	r0, [r4, #128]
    add	ip, sp, #20
    add	lr, sp, #20
    strh	r0, [sp, #4]
    ldrh	r0, [r4, #130]
    strh	r0, [sp, #6]
    ldr	r0, [r4, #132]
    str	r0, [sp, #8]
    ldr	r0, [r4, #136]
    str	r0, [sp, #12]
    ldr	r0, [r4, #140]
    str	r0, [sp, #16]
    add	r0, r4, #144
    ldm	r0, {r0, r1, r2, r3}
    stm	ip, {r0, r1, r2, r3}
    ldr	r0, [r4, #160]
    str	r0, [sp, #36]
    str	r5, [r4, #76]
    ldrh	r1, [sp, #4]
    strh	r1, [r4, #80]
    ldrh	r1, [sp, #6]
    strh	r1, [r4, #82]
    ldr	r2, [sp, #8]
    str	r2, [r4, #84]
    ldr	r2, [sp, #12]
    str	r2, [r4, #88]
    ldr	r2, [sp, #16]
    str	r2, [r4, #92]
    ldm	lr, {r1, r2, r3, ip}
    add	lr, r4, #96
    stm	lr, {r1, r2, r3, ip}
    ldr	r1, [sp, #36]
    str	r1, [r4, #112]
    ldr	r0, [r4, #120]
    add	r0, r0, #1
    str	r0, [r4, #120]
    add	r0, r4, #76
    bl func_00396b7c
    cmp	r0, #0
    nop
    beq L_0039c540
L_0039c448
    ldr	r0, [r4, #120]
    add	r0, r0, #1
    str	r0, [r4, #120]
    b L_0039c540
    ldr	r0, [r1, #20]
    ldr	r1, [r0, #16]
    cmp	r1, #0
    beq L_0039c484
    bl _ZN4gfl24proc7Manager14GetBaseProcessEv
    add	r1, r4, #124
    nop
    bl func_0010f7a4
    nop
    nop
    b L_0039c448
L_0039c484
    add	r0, r4, #124
    bl func_003631c8
    nop
    nop
    b L_0039c448
    ldr	r0, [r5, #44]
    cmp	r0, #0
    ldrne	r1, [r0, #48]
    cmpne	r1, #0
    beq L_0039c540
    bl func_0010f7ac
    cmp	r0, #0
    nop
    beq L_0039c540
    ldr	r2, [r4, #24]
    cmp	r2, #0
    beq L_0039c4f4
    ldr	r0, [r4, #32]
    mov	r1, r5
    blx	r2
    cmp	r0, #0
    beq L_0039c540
    ldr	r0, [r4, #120]
    add	r0, r0, #1
    str	r0, [r4, #120]
    add	sp, sp, #44
    mov	r0, #33
    pop	{r4, r5, pc}
L_0039c4f4
    ldr	r0, [r4, #120]
    add	r0, r0, #1
    str	r0, [r4, #120]
    ldr	r0, [r5, #44]
    bl func_0010f7b4
    cmp	r0, #0
    nop
    beq L_0039c540
    ldr	r2, [r4, #28]
    cmp	r2, #0
    beq L_0039c534
    ldr	r0, [r4, #32]
    mov	r1, r5
    blx	r2
    cmp	r0, #0
    beq L_0039c540
L_0039c534
    add	sp, sp, #44
    mov	r0, #1
    pop	{r4, r5, pc}
L_0039c540
    add	sp, sp, #44
    mov	r0, #0
    pop	{r4, r5, pc}
}
}
