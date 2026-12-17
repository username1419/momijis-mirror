// app::event::FieldPokeListEvent::vfunc_4 @ 0x0031a510 (retail span
// 0x0031a510..0x0031a718, 520 bytes).
// Update of the field PokeList event: a state machine over the word at +0x18
// that creates the list process (+0x1c) with the heap and layout handles the
// event argument carries, waits for that process and for the call-back script
// (+0x28), and copies the recorded flag byte to the process before finishing.
// It runs once per frame while the event is active and reports whether the event
// is still running.
//
// Image symbol: _ZN3app5event18FieldPokeListEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. Two exits end in the zeroed-argument GFL_ASSERT setup followed by a
// `mov r0, r0` interworking barrier (r3, r2, r1, r0 all zero, then the barrier):
// a `bl gfl2::debug::GFLassert` the armlink --inline link folded over the call
// word (notes/gfl_assert_inline.md; that shape alone is reproducible from C++).
// What keeps this port asm is the state dispatch: retail's in-span jump table of
// absolute addresses - whose words the disassembler still shows as the `eorseq`
// lines after the dispatch compare - and the intermediate-data constructor call
// pinned as a raw address in `blne 0x2ec69c` with no symbol of its own.
extern "C"
{
__asm void _ZN3app5event18FieldPokeListEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00362e84
    IMPORT func_004a90c8
    IMPORT func_002ec390
    IMPORT func_004bf518
    IMPORT func_00402b04
    IMPORT func_0010f0f4
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r0, r1
    mov r5, #6
    ldr r1, [r4, #24]
    cmp r1, #7
    ldrcc pc, [pc, r1, lsl #2]
    b L_0031a710
    eorseq sl, r1, ip, asr #10
    eorseq sl, r1, r0, lsl r6
    eorseq sl, r1, ip, lsr r6
    eorseq sl, r1, ip, ror r6
    mlaseq r1, ip, r6, sl
    eorseq sl, r1, r8, ror #13
    eorseq sl, r1, ip, ror #12
    mov r7, r0
    ldr r0, [r4, #32]
    cmp r0, #0
    bne L_0031a570
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0031a570
    ldr r6, [r7, #20]
    ldr r8, [r7, #36]
    mov r0, #108
    ldr r1, [r6, #4]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne 0x2ec69c
    movs r5, r0
    str r6, [r0, #32]
    addne r1, r5, #4
    moveq r1, #0
    mov r0, r6
    bl func_00362e84
    str r5, [r4, #28]
    ldr r0, [r4, #32]
    add r0, r0, #4
    bl func_004a90c8
    cmp r0, #0
    nop
    beq L_0031a5d4
    ldr r0, [r4, #32]
    ldr r1, [r8, #12]
    add r0, r0, #4
    str r1, [r0]
L_0031a5d4
    ldr r0, [r8, #4]
    ldr r2, [r4, #32]
    add r1, r4, #40
    add r0, r0, #3072
    add r0, r0, #744
    str r0, [r2, #164]
    add r0, r4, #28
    str r1, [sp]
    ldm r0, {r0, r2}
    mov r3, #0
    mov r1, r7
    bl func_002ec390
    mov r0, #1
L_0031a608
    str r0, [r4, #24]
    b L_0031a710
    nop
    bl func_004bf518
    cmp r0, #0
    nop
    beq L_0031a6c8
    ldr r0, [r4, #28]
    ldr r0, [r0, #44]
    cmp r0, #0
    movne r0, #2
    beq L_0031a710
    b L_0031a608
    nop
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_0031a710
    ldr r0, [r4, #32]
    ldrb r0, [r0, #227]
    cmp r0, #7
    moveq r0, #3
    strne r5, [r4, #24]
    bne L_0031a710
    b L_0031a608
    mov r0, #7
    str r0, [r4, #24]
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
    nop
    bl func_00402b04
    add r1, r4, #40
    str r0, [r4, #36]
    bl func_0010f0f4
    mov r0, #4
    str r0, [r4, #24]
    b L_0031a710
    nop
    bl func_004bf518
    cmp r0, #0
    nop
    beq L_0031a6c8
    ldr r0, [r4, #36]
    ldr r0, [r0, #44]
    cmp r0, #0
    movne r0, #5
    beq L_0031a710
    b L_0031a608
L_0031a6c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    str r5, [r4, #24]
    nop
    b L_0031a710
    nop
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_0031a710
    ldr r2, [r4, #32]
    ldrb r0, [r4, #134]
    mov r1, #0
    strb r0, [r2, #229]
    str r1, [r4, #24]
L_0031a710
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
}
}
