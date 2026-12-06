// Field::EventBattleReturn::Update @ 0x0039b8a0 (1924-byte retail span,
// 0x0039b8a0..0x0039c024; the ten-word state table is stored inside the span).
// Vtable slot 0x10, the battle-return state machine: it reads the state word at
// +0x6c and the party data of the event argument, compares party levels, evolves,
// awards gold and loads the kawaigari param dll before it reports back.
//
// Image symbol: _ZN5Field17EventBattleReturn6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin spells `Ev`, but the body reads the event argument from r1
// (`mov r9, r1`, `ldr r7, [r1, #36]`), so a C++ definition would need a parameter
// and that renames the mangled symbol the scatter pins. The dispatch is a computed
// jump through a table retail stores inside its own section, which a C++ `switch`
// would put in `.constdata`.
#include <Field/EventBattleReturn.h>

// C++ equivalent: CoreParam* Field::EventBattleReturn::Update(void* pArg)

extern "C"
{
__asm void _ZN5Field17EventBattleReturn6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_004aff40
    IMPORT func_003238c0
    IMPORT func_003273c0
    IMPORT func_0044aa80
    IMPORT func_00327108
    IMPORT func_00327188
    IMPORT func_00398310
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT func_0039b478
    IMPORT func_00445434
    IMPORT func_00445298
    IMPORT func_003270e0
    IMPORT func_004aedd8
    IMPORT func_004af638
    IMPORT func_004ad00c
    IMPORT func_00325b80
    IMPORT func_00457878
    IMPORT func_004578dc
    IMPORT func_003232d0
    IMPORT func_004ac938
    IMPORT func_00321014
    IMPORT func_0044412c
    IMPORT func_004af52c
    IMPORT func_0044b380
    IMPORT func_0043d5b8
    IMPORT func_0039714c
    IMPORT func_004bf518
    IMPORT func_0043f090
    IMPORT func_0031a944
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00444810
    IMPORT func_00444788
    IMPORT func_00325f34
    IMPORT func_00323b48
    IMPORT func_004adf64
    IMPORT func_004adcb0
    IMPORT func_002dca50
    IMPORT func_002dc974
    push	{r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov	r5, r0
    sub	sp, sp, #116
    mov	r9, r1
    ldr	r0, [r0, #108]
    ldr	r7, [r1, #36]
    cmp	r0, #10
    ldrcc	pc, [pc, r0, lsl #2]
    b L_0039c00c
    DCD 0x0039b8ec
    DCD 0x0039bbf4
    DCD 0x0039bc00
    DCD 0x0039bd6c
    DCD 0x0039bd98
    DCD 0x0039bde4
    DCD 0x0039be08
    DCD 0x0039be78
    DCD 0x0039be90
    DCD 0x0039c018
    ldr	r0, [r5, #24]
    ldrb	r0, [r0]
    cmp	r0, #0
    cmpne	r0, #1
    beq L_0039b908
L_0039b900
    mov	r0, #9
    b L_0039c008
L_0039b908
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    str	r0, [sp, #12]
    ldr	r0, [r7, #12]
    ldrb	r0, [r0, #25]
    ldr	r0, [r5, #24]
    ldr	sl, [r7, #12]
    ldr	fp, [r0, #128]
    mov	r0, fp
    ldrb	r0, [r0, #24]
    mov	r8, r0
    mov	r0, sl
    ldrb	r0, [r0, #24]
    cmp	r0, r8
    nop
    beq L_0039b95c
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_0039b95c
    cmp	r8, #0
    mov	r4, #0
    bls L_0039b9d8
L_0039b968
    mov	r1, r4
    mov	r0, sl
    bl func_004aff40
    nop
    nop
    bl func_003238c0
    mov	r6, r0
    mov	r1, r4
    mov	r0, fp
    bl func_004aff40
    nop
    nop
    bl func_003238c0
    cmp	r6, r0
    add	r2, r5, r4
    movcc	r1, #1
    movcs	r1, #0
    strb	r1, [r2, #62]
    ldr	r1, [r5, #24]
    add	r0, r4, #1024
    add	r0, r0, #121
    add	r4, r4, #1
    ldrb	r0, [r1, r0]
    cmp	r0, #0
    movne	r0, #1
    cmp	r4, r8
    strb	r0, [r2, #68]
    bcc L_0039b968
L_0039b9d8
    ldr	r0, [r5, #24]
    ldr	r1, [r0, #128]
    ldr	r0, [r7, #12]
    bl func_003273c0
    ldr	r1, [r5, #24]
    ldr	r0, [r7, #12]
    add	r1, r1, #1024
    add	r1, r1, #115
    bl func_0044aa80
    ldr	r4, [r7, #12]
    mov	r0, r4
    bl func_00327108
    mov	r0, r4
    nop
    bl func_00327188
    ldr	r0, [r5, #24]
    ldrb	r0, [r0, #980]
    bl func_00398310
    cmp	r0, #0
    nop
    beq L_0039ba48
    mov	r0, r9
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    mov	r3, r0
    ldr	r2, [sp, #12]
    mov	r1, r4
    mov	r0, r5
    bl func_0039b478
L_0039ba48
    ldr	r0, [r5, #24]
    add	r1, r0, #1024
    ldrb	r2, [r0, #15]
    add	r1, r1, #115
    mov	r0, r7
    bl func_00445434
    mov	r0, r7
    nop
    bl func_00445298
    mov	r7, r4
    mov	r0, r4
    ldrb	r0, [r0, #24]
    subs	r6, r0, #0
    mov	r4, #0
    ble L_0039bae8
L_0039ba84
    mov	r1, r4
    mov	r0, r7
    bl func_003270e0
    mov	r8, r0
    mov	r1, #2
    bl func_004aedd8
    cmp	r0, #0
    nop
    bne L_0039badc
    mov	r0, r8
    bl func_004af638
    cmp	r0, #0
    nop
    beq L_0039badc
    mov	r0, r8
    bl func_004ad00c
    cmp	r0, #30
    nop
    bne L_0039badc
    mov	r1, #0
    mov	r0, r8
    bl func_00325b80
L_0039badc
    add	r4, r4, #1
    cmp	r4, r6
    blt L_0039ba84
L_0039bae8
    ldr	r0, [r5, #24]
    ldr	r1, [r0, #976]
    cmp	r1, #0
    ble L_0039bb28
    ldr	r0, [r9, #36]
    ldr	r2, [r0, #292]
    cmp	r2, #0
    ldreq	r0, [r0, #4]
    addeq	r0, r0, #12288
    addeq	r0, r0, #2272
    addne	r0, r0, #4096
    addne	r0, r0, #840
    bl func_00457878
    nop
    nop
    b L_0039bb58
L_0039bb28
    nop
    bge L_0039bb58
    ldr	r0, [r9, #36]
    rsb	r1, r1, #0
    ldr	r2, [r0, #292]
    cmp	r2, #0
    ldreq	r0, [r0, #4]
    addeq	r0, r0, #12288
    addeq	r0, r0, #2272
    addne	r0, r0, #4096
    addne	r0, r0, #840
    bl func_004578dc
L_0039bb58
    ldr	r0, [r5, #24]
    ldr	r1, [r0, #804]
    tst	r1, #1
    beq L_0039bb98
    ldr	r0, [r0, #132]
    mov	r1, #0
    bl func_003270e0
    nop
    nop
    bl func_003232d0
    cmp	r0, #0
    nop
    beq L_0039bb98
    ldr	r0, [r9, #36]
    ldr	r0, [r0, #216]
    DCD 0xeb002767 ; bl 0x003a5938
L_0039bb98
    ldr	r0, [r5, #24]
    ldrb	r1, [r0, #980]
    cmp	r1, #5
    bne L_0039bbe0
    ldrb	r1, [r0, #981]
    ldr	r0, [r0, #132]
    bl func_003270e0
    str	r0, [r5, #52]
    nop
    bl func_004af638
    mov	r1, r0
    ldr	r0, [r9, #36]
    strh	r1, [r0, #238]
    ldr	r0, [r5, #52]
    bl func_004ac938
    cmp	r0, #14
    ldreq	r0, [r5, #52]
    bleq func_00321014
L_0039bbe0
    mov	r0, #1
    str	r0, [r5, #108]
    add	sp, sp, #116
    mov	r0, #33
    pop	{r4, r5, r6, r7, r8, r9, sl, fp, pc}
    mov	r1, #0
    mov	r0, #2
    strd	r0, [r5, #108]
    ldr	r0, [r7, #12]
    str	r0, [sp, #8]
    ldrb	r0, [r0, #24]
    ldr	r1, [r5, #112]
    mov	r6, r0
    cmp	r1, r6
    bcs L_0039bd58
    add	fp, sp, #96
    mov	sl, #0
    add	r4, r5, #62
    add	r8, r5, #68
L_0039bc2c
    ldr	r0, [r5, #112]
    ldrb	r1, [r0, r4]
    cmp	r1, #0
    beq L_0039bd44
    ldrsb	r2, [r0, r8]
    ldrsb	r3, [r5, #116]
    mov	r1, r9
    add	r0, sp, #48
    bl func_0044412c
    ldr	r1, [r5, #112]
    ldr	r0, [sp, #8]
    bl func_003270e0
    strh	sl, [sp, #100]
    ldr	r2, [sp, #8]
    add	r3, sp, #100
    add	r1, sp, #48
    str	r0, [sp, #104]
    str	sl, [sp, #96]
    str	fp, [sp]
    bl func_004af52c
    cmp	r0, #0
    nop
    beq L_0039bd44
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr	r1, [r0]
    ldr	r1, [r1, #52]
    blx	r1
    ldr	r1, [r5, #52]
    mov	r4, #0
    cmp	r1, #0
    beq L_0039bcc8
    ldr	r2, [r7, #4]
    mov	r1, r0
    add	r0, r2, #16384
    add	r0, r0, #388
    bl func_0044b380
    cmp	r0, #0
    moveq	r4, #1
L_0039bcc8
    str	sl, [sp, #44]
    ldr	r0, [sp, #104]
    str	sl, [sp, #36]
    str	sl, [sp, #40]
    str	r0, [sp, #16]
    ldrh	r0, [sp, #100]
    strb	sl, [sp, #28]
    add	r2, sp, #36
    strh	r0, [sp, #20]
    ldr	r0, [sp, #96]
    add	r1, r5, #56
    str	r0, [sp, #24]
    ldr	r0, [sp, #8]
    str	r0, [sp, #32]
    ldr	r0, [r7, #4]
    add	r0, r0, #8
    stm	r2, {r0, r4}
    ldr	r0, [r5, #112]
    add	r0, r0, r1
    str	r0, [sp, #44]
    add	r1, sp, #16
    mov	r0, r9
    bl func_0043d5b8
    mov	r0, #3
    str	r0, [r5, #108]
    ldr	r0, [r5, #120]
    mov	r1, #1
    bl func_0039714c
    add	sp, sp, #116
    mov	r0, #0
    pop	{r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_0039bd44
    ldr	r0, [r5, #112]
    add	r0, r0, #1
    cmp	r0, r6
    str	r0, [r5, #112]
    bcc L_0039bc2c
L_0039bd58
    mov	r0, #4
    str	r0, [r5, #108]
    add	sp, sp, #116
    mov	r0, #33
    pop	{r4, r5, r6, r7, r8, r9, sl, fp, pc}
    mov	r0, r1
    bl func_004bf518
    cmp	r0, #0
    nop
    bne L_0039c00c
    ldr	r0, [r5, #112]
    mov	r1, #2
    str	r1, [r5, #108]!
    add	r0, r0, #1
    str	r0, [r5, #4]
    b L_0039c00c
    ldr	r0, [r5, #24]
    ldrb	r0, [r0, #980]
    cmp	r0, #5
    beq L_0039bdb0
L_0039bda8
    mov	r0, #6
    b L_0039c008
L_0039bdb0
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr	r1, [r5, #52]
    mov	r2, #0
    mov	r3, #0
    str	r1, [r5, #32]
    str	r2, [sp]
    ldrb	r2, [r5, #36]
    bl func_0043f090
    cmp	r0, #0
    moveq	r0, #5
    bne L_0039bda8
    b L_0039c008
    add	r1, r5, #32
    mov	r0, r9
    bl func_0031a944
    ldr	r0, [r5, #120]
    mov	r1, #2
    bl func_0039714c
    mov	r0, #6
    nop
    b L_0039c008
    ldr	r0, [r5, #24]
    ldrb	r0, [r0, #1137]
    cmp	r0, #0
    beq L_0039b900
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r4, r0
    mov	r0, r9
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    mov	r6, r0
    mov	r1, r4
    mov	r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs	r7, r0
    nop
    beq L_0039be6c
    ldr	r0, [r4]
    ldr	r1, [r0, #52]
    mov	r0, r4
    blx	r1
    mov	r2, r0
    mov	r3, r6
    mov	r1, r4
    mov	r0, r7
    bl func_00444810
L_0039be6c
    mov	r1, #7
    strd	r0, [r5, #104]
    b L_0039c00c
    ldr	r0, [r5, #104]
    bl func_00444788
    cmp	r0, #0
    movne	r0, #8
    beq L_0039c00c
    b L_0039c008
    ldr	sl, [r7, #12]
    mov	r7, #0
    mov	r0, sl
    ldrb	r0, [r0, #24]
    cmp	r0, #0
    movhi	r8, #1152
    bls L_0039bfa4
L_0039beac
    mov	r1, r7
    mov	r0, sl
    bl func_003270e0
    mov	fp, r0
    nop
    bl func_00325f34
    ldrb	r1, [r5, #40]
    add	r0, r5, #40
    cmp	r1, #0
    beq L_0039beec
    ldrb	r1, [r0, #1]
    cmp	r1, #1
    bne L_0039beec
    ldr	r1, [r0, #4]
    cmp	r1, r7
    beq L_0039bf8c
L_0039beec
    add	r0, r5, r7
    ldrb	r0, [r0, #56]
    cmp	r0, #1
    beq L_0039bf8c
    ldr	r0, [r5, #24]
    add	r1, r8, r7, lsl #2
    add	r4, r0, r1
    ldrb	r1, [r4, #2]
    cmp	r1, #0
    beq L_0039bf8c
    mov	r0, fp
    bl func_00323b48
    mov	r0, fp
    nop
    bl func_004af638
    str	r0, [sp, #36]
    mov	r0, fp
    bl func_004adf64
    str	r0, [sp, #24]
    ldrh	r6, [r4]
    mov	r0, fp
    cmp	r6, #5
    movhi	r6, #5
    bl func_004adcb0
    mov	r3, r0
    ldr	r0, [r5, #104]
    ldr	r1, [sp, #36]
    ldr	r2, [sp, #24]
    DCD 0xeb02a162 ; bl 0x004444ec
    cmp	r6, r0
    movhi	r6, r0
    cmp	r6, #0
    mov	r4, #0
    bls L_0039bf8c
L_0039bf74
    and	r1, r4, #255
    mov	r0, fp
    DCD 0xebfe1ed1 ; bl 0x00323ac8
    add	r4, r4, #1
    cmp	r6, r4
    bhi L_0039bf74
L_0039bf8c
    add	r7, r7, #1
    mov	r0, sl
    ldrb	r0, [r0, #24]
    cmp	r0, r7
    nop
    bhi L_0039beac
L_0039bfa4
    ldr	r0, [r5, #24]
    ldrb	r1, [r0, #4]
    ldrb	r4, [r0, #1138]
    str	r1, [r5, #76]
    ldrb	r1, [r0, #5]
    str	r1, [r5, #80]
    ldrb	r1, [r0, #6]
    str	r1, [r5, #84]
    ldr	r0, [r0, #32]
    mov	r1, r4
    strb	r0, [r5, #88]
    mov	r0, sl
    bl func_003270e0
    str	r0, [r5, #92]
    mov	r1, #0
    mov	r0, r9
    str	r1, [r5, #100]
    bl func_002dca50
    mov	r2, r4
    add	r1, r5, #76
    bl func_002dc974
    ldr	r0, [r5, #120]
    mov	r1, #3
    bl func_0039714c
    mov	r0, #9
L_0039c008
    str	r0, [r5, #108]
L_0039c00c
    add	sp, sp, #116
    mov	r0, #0
    pop	{r4, r5, r6, r7, r8, r9, sl, fp, pc}
    add	sp, sp, #116
    mov	r0, #1
    pop	{r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
