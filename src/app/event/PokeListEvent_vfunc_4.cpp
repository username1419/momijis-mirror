// app::event::PokeListEvent::vfunc_4 @ 0x00319f88 (304-byte retail span,
// 0x00319f88..0x0031a0b8; the pool words 0x006907a4 and 0x005e6c68 end the span).
// Vtable slot 0x10, the event's update. The state word at +0x18 selects the
// phase: 0 starts the event process (func_0043d4f4) and the draw helper
// (func_002ec390) after picking a mode byte out of the current play data
// (0x006907a4, mode table 0x005e6c68), 1 polls the started handle
// (func_004bf518) and moves to state 2 when it has finished, 2 calls
// func_00319d50, 3 finishes the event. Returns 1 only from the finishing step.
//
// Image symbol: _ZN3app5event13PokeListEvent7vfunc_4Ev
//
// Lane: asm. The image symbol pins an empty parameter list, but the body reads
// the second argument register (`mov r6, r1` on entry, then `[r6,#36]` and
// `[r6,#12]` for the context and `mov r1, r6` into func_002ec390), so the C++
// definition would need a parameter and that renames the symbol. The state word
// is also read once into r0 before the dispatch and re-stored from a shared exit
// block, which the C++ form does not schedule.
//
// C++ equivalent:
//   s32 app::event::PokeListEvent::vfunc_4(void* pContext)   // r1, not in the pin
//   {
//       switch (m_nState18) {
//       case 0: Start(pContext); m_nState18 = 1; break;
//       case 1: if (IsReady()) m_nState18 = 2; else m_nState18 = 3; break;
//       case 2: func_00319d50(this); break;
//       case 3: return 1;
//       }
//       return 0;
//   }
extern "C"
{
__asm void _ZN3app5event13PokeListEvent7vfunc_4Ev()
{
    IMPORT func_0043d4f4
    IMPORT func_002ec390
    IMPORT func_004bf518
    IMPORT func_00319d50
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #24]
    cmp r0, #0
    beq L_00319fbc
    cmp r0, #1
    beq L_0031a040
    cmp r0, #2
    beq L_0031a090
    cmp r0, #3
    bne L_0031a098
    b L_0031a0a0
L_00319fbc
    mov r1, #0
    mov r0, r4
    bl func_0043d4f4
    ldr r0, [pc, #224]
    ldr r0, [r0, #4]
    cmp r0, #6
    bhi L_0031a034
    ldr r1, [pc, #212]
    ldrb r1, [r1, r0]
    add r0, r4, #88
    strb r1, [r4, #84]
    ldr r5, [r6, #36]
    ldr r0, [r0]
    cmp r0, #0
    nop
    bne L_0031a008
    ldr r1, [r5, #12]
    add r0, r4, #88
    str r1, [r0]
L_0031a008
    ldr r0, [r5, #4]
    add r3, r4, #444
    add r2, r4, #84
    add r1, r0, #3072
    add r1, r1, #744
    str r1, [r4, #248]
    add r0, r4, #324
    str r0, [sp]
    ldr r0, [r4, #36]
    mov r1, r6
    bl func_002ec390
L_0031a034
    mov r0, #1
    str r0, [r4, #24]
    b L_0031a098
L_0031a040
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    beq L_0031a070
    ldr r0, [r4, #36]
    ldr r0, [r0, #44]
    cmp r0, #0
    movne r0, #2
    beq L_0031a098
L_0031a068
    str r0, [r4, #24]
    b L_0031a098
L_0031a070
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #3
    nop
    b L_0031a068
L_0031a090
    mov r0, r4
    bl func_00319d50
L_0031a098
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}
L_0031a0a0
    mov r0, #4
    str r0, [r4, #24]
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}
    DCD 0x006907a4
    DCD 0x005e6c68
}
}
