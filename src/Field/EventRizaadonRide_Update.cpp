// Field::EventRizaadonRide::Update @ 0x0039c650 (retail span
// 0x0039c650..0x0039c918, 712 bytes, 32 of them the jump table).
// Ride state machine, one step per call: state at +0x1c selects a case that
// spawns the ride effect event, plays the ride animation, waits for it and
// stops it, returning 1 once the ride is done.
//
// Image symbol: _ZN5Field17EventRizaadonRide6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. Arity: every case reaches the game manager through the second
// register ([r1,#0x20] and [r1,#0x24]), while the pin spells the slot `Ev`;
// declaring the parameter renames the symbol to `...UpdateEPv`. The dispatch is
// also retail's eight-entry `ldrcc pc,[pc,r1,lsl #2]` table, which a C++ switch
// does not emit as a word-per-case table at this span.
//
// C++ equivalent:
//   u32 EventRizaadonRide::Update(void* pGameManager)
//   {
//       switch (m_nState)                          // +0x1c
//       {
//       case 0: ... spawn RideEventEffect, attach it, m_nState++; break;
//       case 1: ... play the ride animation, m_nState++; break;
//       case 2: m_nState = 3; return 33;
//       case 3: ... copy the ride params into the field effect, notify, m_nState++; break;
//       case 4: if (IsRideFinished()) break; ... event call, m_nState++ ...; break;
//       case 5: ... spawn RideEndEffect, notify it, m_nState = 6; break;
//       case 6: return 1;                          // ride finished
//       default: break;
//       }
//       return 0;
//   }

#include <Field/EventRizaadonRide.h>

extern "C"
{
__asm void _ZN5Field17EventRizaadonRide6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00402e30
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0039ce5c
    IMPORT func_00402e80
    IMPORT func_0039ccac
    IMPORT func_002da554
    IMPORT func_004c50d0
    IMPORT func_003ff888
    IMPORT func_00402f80
    IMPORT func_004bf518
    IMPORT func_0045bcac
    IMPORT func_00391f04
    IMPORT func_0039c54c
    push	{r4, r5, r6, r7, r8, r9, lr}
    mov	r5, r1
    mov	r4, r0
    sub	sp, sp, #44
    ldr	r1, [r0, #28]
    mov	r9, #6
    mov	r0, #5
    cmp	r1, #7
    mov	r8, #1
    mov	r7, #0
    ldrcc	pc, [pc, r1, lsl #2]
    b L_0039c900
    DCD 0x0039c69c
    DCD 0x0039c71c
    DCD 0x0039c74c
    DCD 0x0039c768
    DCD 0x0039c800
    DCD 0x0039c844
    DCD 0x0039c90c
    strb	r0, [sp]
    strb	r7, [sp, #1]
    ldr	r6, [r5, #32]
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, #80
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r5, r0
    nop
    beq L_0039c6e0
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, r5
    bl func_0039ce5c
    mov	r5, r0
L_0039c6e0
    mov	r1, r5
    mov	r0, r6
    bl func_00402e80
    mov	r1, sp
    mov	r0, r5
    strb	r7, [sp]
    bl func_0039ccac
    ldr	r0, [r5]
    ldr	r1, [r0, #32]
    mov	r0, r5
    blx	r1
    ldr	r0, [r4, #28]
    add	r0, r0, #1
    str	r0, [r4, #28]
    b L_0039c900
    mov	r0, r5
    bl func_002da554
    mov	r5, r0
    mov	r1, #1
    strb	r1, [r0, #24]
    add	r1, r4, #24
    mov	r0, r5
    str	r1, [r0, #36]
    ldr	r0, [r4, #28]
    add	r0, r0, #1
    str	r0, [r4, #28]
    b L_0039c900
    ldr	r1, [r4, #32]
    cmn	r1, #1
    movne	r0, #3
    str	r0, [r4, #28]
    add	sp, sp, #44
    mov	r0, #33
    pop	{r4, r5, r6, r7, r8, r9, pc}
    ldr	r5, [r5, #36]
    mov	r6, #63
    ldr	r0, [r5, #4]
    add	r0, r0, #3072
    add	r0, r0, #744
    ldrb	r0, [r0, #13]
    mov	r7, r0
    ldr	r0, [r5, #4]
    add	r1, r0, #3072
    add	r1, r1, #744
    mov	r0, sp
    bl func_004c50d0
    vldmia	sp, {s0-s7}
    add	r0, r4, #36
    add	r2, r4, #36
    vstmia	r0, {s0-s7}
    ldrd	r0, [sp, #32]
    strd	r0, [r4, #68]
    mov	r1, #1
    mov	r0, r7
    bl func_003ff888
    ldrb	r0, [r5, #272]
    mov	r1, #0
    cmp	r0, #0
    movne	r6, #64
    mov	r0, r6
    strbeq	r8, [r5, #272]
    bl func_00402f80
    cmp	r7, #0
    add	r2, r4, #36
    moveq	r1, #1
    movne	r1, #0
    str	r2, [r0, #64]
    strb	r1, [r0, #68]
    ldr	r0, [r4, #28]
    add	r0, r0, #1
    str	r0, [r4, #28]
    b L_0039c900
    mov	r0, r5
    bl func_004bf518
    cmp	r0, #0
    nop
    bne L_0039c900
    mov	r0, #36
    bl func_0045bcac
    str	r7, [sp, #4]
    str	r8, [sp]
    ldr	r1, [r4, #32]
    mov	r3, #0
    mov	r2, #1
    mov	r0, r5
    bl func_00391f04
    nop
    nop
    b L_0039c8fc
    ldr	r7, [r5, #32]
    mov	r0, r7
    bl func_00402e30
    mov	r1, r0
    mov	r0, #164
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r6, r0
    nop
    beq L_0039c880
    mov	r0, r7
    bl func_00402e30
    mov	r1, r0
    mov	r0, r6
    bl func_0039c54c
    mov	r6, r0
L_0039c880
    mov	r1, r6
    mov	r0, r7
    bl func_00402e80
    ldr	r1, [r5, #36]
    mov	r0, r6
    add	r7, r6, #144
    ldr	r2, [r1, #292]
    strb	r8, [r0, #124]
    cmp	r2, #0
    addeq	r1, r1, #96
    addne	r1, r1, #5120
    addne	r1, r1, #456
    ldrh	r2, [r1]
    strh	r2, [r6, #128]
    ldrh	r2, [r1, #2]
    strh	r2, [r6, #130]
    ldr	r3, [r1, #4]
    add	r2, r1, #16
    str	r3, [r6, #132]
    ldr	r3, [r1, #8]
    str	r3, [r6, #136]
    ldr	r3, [r1, #12]
    str	r3, [r6, #140]
    ldm	r2, {r2, r3, r5, ip}
    stm	r7, {r2, r3, r5, ip}
    ldr	r1, [r1, #32]
    str	r1, [r6, #160]
    ldr	r0, [r6]
    ldr	r1, [r0, #32]
    mov	r0, r6
    blx	r1
L_0039c8fc
    str	r9, [r4, #28]
L_0039c900
    add	sp, sp, #44
    mov	r0, #0
    pop	{r4, r5, r6, r7, r8, r9, pc}
    add	sp, sp, #44
    mov	r0, #1
    pop	{r4, r5, r6, r7, r8, r9, pc}
}
}
