// Field::EventBattleInstBattleCall::Update @ 0x003a24cc (1736-byte retail span,
// 0x003a24cc..0x003a2b94; the twelve-word state table is stored inside the span).
// Vtable slot 0x10, the instant-battle state machine: it reads the state word at
// +0x1c, jumps through the in-section table and starts the battle, waits for the
// result and hands it back.
//
// Image symbol: _ZN5Field25EventBattleInstBattleCall6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin spells `Ev`, but the body reads the event argument from r1
// (`mov r5, r1`) and dereferences it (`ldr r7, [r1, #36]`), so a C++ definition
// would need a parameter and that renames the mangled symbol the scatter pins.
// The dispatch is a computed jump through a table retail stores inside its own
// section, which a C++ `switch` would put in `.constdata`.
#include <Field/EventBattleInstBattleCall.h>

// C++ equivalent: bool EventBattleInstBattleCall::Update(void* pArg)

extern "C"
{
__asm void _ZN5Field25EventBattleInstBattleCall6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003bcd84
    IMPORT func_003a62c8
    IMPORT func_003a640c
    IMPORT func_003a5fb8
    IMPORT func_003a61e4
    IMPORT func_003a601c
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_00402e30
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0039ce5c
    IMPORT func_00402e80
    IMPORT func_0039ccac
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_0040702c
    IMPORT func_0045bcac
    IMPORT func_004ba838
    IMPORT func_0035fe70
    IMPORT func_0035f1ac
    IMPORT func_003a6460
    IMPORT func_003a58f4
    IMPORT func_00159dac
    IMPORT func_0015a478
    IMPORT func_004af61c
    IMPORT func_001593d0
    IMPORT func_00490060
    IMPORT func_0015a1d4
    IMPORT func_002ddcf8
    IMPORT func_003b9a68
    IMPORT func_0015e6d4
    IMPORT func_0015cdf4
    IMPORT func_0043898c
    IMPORT func_0015906c
    IMPORT func_0015907c
    IMPORT func_0045073c
    IMPORT func_002dde70
    IMPORT func_0037cf18
    IMPORT _ZN5Field8LocationC1Ev
    IMPORT func_0039c54c
    push	{r4, r5, r6, r7, r8, r9, lr}
    mov	r4, r0
    mov	r5, r1
    vpush	{d8}
    sub	sp, sp, #44
    ldr	r0, [r0, #28]
    cmp	r0, #12
    ldrcc	pc, [pc, r0, lsl #2]
    b L_003a2b5c
    DCD 0x003a2520
    DCD 0x003a2564
    DCD 0x003a259c
    DCD 0x003a26b0
    DCD 0x003a2760
    DCD 0x003a27d0
    DCD 0x003a2874
    DCD 0x003a2908
    DCD 0x003a29c0
    DCD 0x003a2a3c
    DCD 0x003a2b5c
    DCD 0x003a2b6c
    ldr	r0, [r1, #36]
    ldr	r1, [r4, #32]
    mov	r3, #0
    mov	r2, #10
    ldr	r0, [r0, #88]
    ldr	r1, [r1, #52]
    bl func_003bcd84
    mvn	r0, #1
    str	r0, [sp]
    ldr	r0, [r4, #24]
    mov	r3, #2
    mov	r2, #8
    mov	r1, #1
    bl func_003a62c8
    mov	r0, #1
    nop
    b L_003a2b58
    ldr	r0, [r4, #24]
    mov	r1, #1
    bl func_003a640c
    cmp	r0, #0
    nop
    beq L_003a2b5c
    ldr	r0, [r4, #24]
    ldrsb	r0, [r0, #28]
    cmp	r0, #0
    ldrne	r0, [r4, #24]
    blne func_003a5fb8
    mov	r0, #2
    nop
    b L_003a2b58
    ldr	r0, [r4, #24]
    bl func_003a61e4
    ldr	r0, [r4, #24]
    mov	r1, #0
    bl func_003a601c
    ldr	r0, [r5, #44]
    add	r6, r4, #40
    ldrh	r0, [r0, #8]
    strh	r0, [r4, #36]
    ldr	r0, [r5, #44]
    ldrh	r0, [r0, #124]
    strh	r0, [r4, #38]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #204]
    ldr	r0, [r0, #12]
    ldr	r1, [r0]
    ldr	r1, [r1, #32]
    blx	r1
    ldr	r1, [r0]
    str	r1, [r6]
    ldr	r1, [r0, #4]
    str	r1, [r6, #4]
    ldr	r0, [r0, #8]
    str	r0, [r6, #8]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #204]
    ldr	r0, [r0, #12]
    ldr	r1, [r0]
    ldr	r1, [r1, #32]
    blx	r1
    add	r1, r0, #24
    ldr	r0, [r0, #36]
    ldm	r1, {r1, r2, r3}
    add	r6, r4, #52
    str	r0, [r4, #64]
    stm	r6, {r1, r2, r3}
    ldr	r6, [r5, #32]
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, #80
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r5, r0
    nop
    beq L_003a2670
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, r5
    bl func_0039ce5c
    mov	r5, r0
L_003a2670
    mov	r1, r5
    mov	r0, r6
    bl func_00402e80
    mov	r0, #0
    strb	r0, [sp]
    mov	r1, #1
    strb	r1, [sp, #1]
    mov	r1, sp
    mov	r0, r5
    bl func_0039ccac
    ldr	r0, [r5]
    ldr	r1, [r0, #40]
    mov	r0, r5
    blx	r1
    mov	r0, #3
    b L_003a2b58
    mov	r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r7, r0
    mov	r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr	r8, [r5, #32]
    mov	r9, r0
    mov	r6, r5
    vldr	s16, [r4, #32]
    mov	r0, r8
    bl func_00402e30
    mov	r1, r0
    mov	r0, #52
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    moveq	r5, #0
    beq L_003a2724
    mov	r5, r0
    mov	r0, r8
    bl func_00402e30
    mov	r1, r0
    mov	r0, r5
    bl func_0040702c
    ldr	r2, [pc, #1128]
    mov	r1, #0
    str	r1, [r0, #24]
    str	r2, [r0]
    mov	r5, r0
    strb	r1, [r0, #48]
L_003a2724
    mov	r1, r5
    mov	r0, r8
    bl func_00402e80
    add	r0, r5, #32
    str	r6, [r5, #40]
    stm	r0, {r7, r9}
    mov	r0, #5
    vstr	s16, [r5, #44]
    bl func_0045bcac
    mov	r0, #115
    nop
    bl func_0045bcac
    mov	r0, #4
    nop
    b L_003a2b58
    nop
    mov	r0, #1
    cmp	r0, #0
    nop
    beq L_003a2b5c
    ldr	r6, [r5, #32]
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, #24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    beq L_003a27b8
    mov	r5, r0
    mov	r0, r6
    bl func_00402e30
    mov	r1, r0
    mov	r0, r5
    bl func_0040702c
    ldr	r1, [pc, #968]
    str	r1, [r0]
L_003a27b8
    mov	r1, r0
    mov	r0, r6
    bl func_00402e80
    mov	r0, #5
    nop
    b L_003a2b58
    ldr	r0, [r4, #24]
    bl func_004ba838
    cmp	r0, #0
    nop
    beq L_003a2868
    bl func_0035fe70
    mov	r1, #4
    nop
    bl func_0035f1ac
    ldr	r0, [r4, #24]
    nop
    bl func_003a6460
    mov	r0, #0
    str	r0, [r4, #24]
    ldr	r0, [r5, #36]
    ldr	r0, [r0, #216]
    bl func_003a58f4
    ldr	r0, [r4, #32]
    ldrb	r0, [r0, #1]
    cmp	r0, #2
    moveq	r0, #6
    streq	r0, [r4, #28]
    beq L_003a2864
    ldr	r0, [r5, #64]
    ldr	r5, [r0]
    mov	r0, r5
    bl func_00159dac
    cmp	r0, #0
    nop
    beq L_003a285c
    mov	r0, r5
    bl func_0015a478
    cmp	r0, #0
    moveq	r0, #8
    beq L_003a2860
L_003a285c
    mov	r0, #9
L_003a2860
    str	r0, [r4, #28]
L_003a2864
    mov	r0, #33
L_003a2868
    add	sp, sp, #44
    vpop	{d8}
    pop	{r4, r5, r6, r7, r8, r9, pc}
    ldr	r0, [r4, #32]
    ldrb	r0, [r0, #1]
    cmp	r0, #2
    bne L_003a2900
    ldr	r0, [r5, #64]
    ldr	r6, [r0]
    mov	r0, #137
    bl func_0045bcac
    ldr	r0, [r4, #32]
    ldrb	r0, [r0, #1028]
    cmp	r0, #0
    moveq	r0, #159
    bleq func_0045bcac
    mov	r0, r6
    nop
    bl func_004af61c
    mov	r7, r0
    mov	r0, r6
    bl func_001593d0
    mov	r2, r0
    ldr	r0, [pc, #696]
    mov	r3, #0
    mov	r1, r7
    bl func_00490060
    mov	r0, r6
    nop
    bl func_0015a1d4
    add	r1, r6, #4096
    add	r1, r1, #336
    mov	r0, r5
    bl func_002ddcf8
    ldr	r0, [pc, #656]
    mov	r2, #0
    mov	r1, #60
    bl func_003b9a68
L_003a2900
    mov	r0, #7
    b L_003a2b58
    ldr	r0, [r4, #32]
    ldrb	r0, [r0, #1]
    cmp	r0, #2
    bne L_003a29b8
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r7, r0
    ldr	r0, [r5, #64]
    mov	r1, r7
    ldr	r6, [r0]
    mov	r0, #40
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    beq L_003a2950
    mov	r2, r5
    mov	r1, r7
    bl func_0015e6d4
L_003a2950
    add	r2, r6, #1024
    add	r2, r2, #472
    add	r1, r6, #116
    str	r0, [r4, #76]
    bl func_0015cdf4
    mov	r1, r7
    mov	r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    beq L_003a29a0
    mov	r1, #0
    str	r1, [r0]
    str	r1, [r0, #4]
    str	r1, [r0, #8]
    mov	r2, #110
    str	r1, [r0, #12]
    stm	r0, {r1, r2}
    strb	r1, [r0, #8]
    strb	r1, [r0, #12]
L_003a29a0
    str	r0, [r4, #72]
    ldr	r1, [r4, #76]
    str	r1, [r0]
    ldr	r1, [r4, #72]
    mov	r0, r5
    bl func_0043898c
L_003a29b8
    mov	r0, #9
    b L_003a2b58
    ldr	r0, [r5, #36]
    ldr	r1, [r5, #64]
    ldr	r2, [pc, #444]
    ldr	r0, [r0, #4]
    ldr	r7, [r1]
    add	r6, r0, r2
    mov	r0, r7
    bl func_0015906c
    mov	r8, r0
    mov	r0, r7
    bl func_0015907c
    mov	r1, r0
    mov	r2, r8
    mov	r0, r6
    bl func_0045073c
    mov	r1, r0
    ldr	r0, [pc, #392]
    add	r1, r1, #1
    cmp	r1, r0
    movgt	r1, r0
    mov	r0, r5
    bl func_002dde70
    ldr	r0, [r5, #36]
    mvn	r1, #0
    ldr	r0, [r0, #88]
    bl func_0037cf18
    mov	r0, #1
    strb	r0, [r4, #80]
    mov	r0, #9
    str	r0, [r4, #28]
    b L_003a2b5c
    add	r0, sp, #4
    bl _ZN5Field8LocationC1Ev
    mov	r0, #1
    strb	r0, [sp]
    ldrh	r0, [r4, #36]
    add	r6, sp, #20
    strh	r0, [sp, #4]
    ldrh	r0, [r4, #38]
    strh	r0, [sp, #6]
    ldr	r0, [r4, #40]
    str	r0, [sp, #8]
    ldr	r0, [r4, #44]
    str	r0, [sp, #12]
    ldr	r0, [r4, #48]
    str	r0, [sp, #16]
    add	r0, r4, #52
    ldm	r0, {r0, r1, r2, r3}
    stm	r6, {r0, r1, r2, r3}
    ldr	r0, [r4, #68]
    str	r0, [sp, #36]
    ldr	r7, [r5, #32]
    mov	r0, r7
    bl func_00402e30
    mov	r1, r0
    mov	r0, #164
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r6, r0
    nop
    beq L_003a2ac4
    mov	r0, r7
    bl func_00402e30
    mov	r1, r0
    mov	r0, r6
    bl func_0039c54c
L_003a2ac4
    mov	r6, r0
    mov	r1, r0
    mov	r0, r7
    bl func_00402e80
    ldrb	r0, [sp]
    add	r8, sp, #20
    strb	r0, [r6, #124]
    ldrh	r1, [sp, #4]
    strh	r1, [r6, #128]
    ldrh	r1, [sp, #6]
    strh	r1, [r6, #130]
    ldr	r2, [sp, #8]
    str	r2, [r6, #132]
    ldr	r2, [sp, #12]
    str	r2, [r6, #136]
    ldr	r2, [sp, #16]
    str	r2, [r6, #140]
    ldm	r8, {r1, r2, r3, ip}
    add	r8, r6, #144
    stm	r8, {r1, r2, r3, ip}
    mov	r3, #0
    mov	r2, r3
    ldr	r1, [sp, #36]
    str	r1, [r6, #160]
    ldr	r0, [r6]
    mov	r1, r3
    ldr	ip, [r0, #28]
    mov	r0, r6
    blx	ip
    ldrb	r0, [r4, #80]
    cmp	r0, #0
    bne L_003a2b54
    ldr	r0, [r5, #36]
    mvn	r1, #0
    ldr	r0, [r0, #88]
    bl func_0037cf18
L_003a2b54
    mov	r0, #11
L_003a2b58
    str	r0, [r4, #28]
L_003a2b5c
    add	sp, sp, #44
    mov	r0, #0
    vpop	{d8}
    pop	{r4, r5, r6, r7, r8, r9, pc}
    add	sp, sp, #44
    mov	r0, #1
    vpop	{d8}
    pop	{r4, r5, r6, r7, r8, r9, pc}
    DCD 0x00649cbc
    DCD 0x00649eac
    DCD 0x0000021b
    DCD 0x00010066
    DCD 0x000694dc
    DCD 0x0000270f
}
}
