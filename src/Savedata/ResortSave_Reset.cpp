// Savedata::ResortSave::Reset @ 0x0044d980 (retail span
// 0x0044d980..0x0044dce8, 872 bytes, plus the 20 bytes of literal pool at
// 0x0044dcd4 holding 0x572c, 0x24f8, 0x3590, 0x56eb and 0x5677).
//
// Vtable slot +0x10: rebuilds the whole resort payload from scratch. It clears the
// 0x572c bytes at +0x4, seeds the general random source, copies the four saved state
// words back over the payload head, resets the entry table and fills 18 resort
// entries (five serialised sub-records and five cleared bytes each), then stamps the
// default counter bytes and clamps six u8 counters to 0..255 after adding 7. The
// last act releases the temporary created by func_00326044 through its vtable slot
// +0x8 if it exists.
//
// Image symbol: _ZN8Savedata10ResortSave5ResetEPv
//
// Lane: asm. The body keeps a 20-byte literal pool it reaches with a
// `ldr r1, [pc, #832]` issued before the stack frame exists, calls the compiler
// runtime leaves `__aeabi_memclr4` and `__aeabi_memset` by name, and around
// `func_004ae79c` it spells the field offsets as
// `add r1, r4, #9216` / `add r1, r1, #14` pairs whose register choice and
// split-immediate form come from armcc, not from source. ResortSave.h exposes only
// `u8 m_payload04[0x572c]`, so none of the entry struct, the counter block or the
// serialised sub-records has a declared member to be written through.
//
// C++ equivalent:
//   void ResortSave::Reset(void* pHeap)
//   {
//       __aeabi_memclr4(&m_payload04, 0x572c);
//       seed = func_00361730();                    // CreateGeneralSeed
//       func_003616d0(state, seed);                // Initialize, stack copy
//       func_003618c8(&saved, &state);             // SaveState, stack copy
//       m_saved04 = saved;                         // four words at +0x4
//       func_0044dd00(this);
//       __aeabi_memset(&m_payload04[0x5685], 20, 15);
//       m_entryCount5600..5624 = 0;                // ten words
//       record = func_004d1b9c(16, pArg, 1);       // operator new
//       if (record != NULL)
//       {
//           record = func_00326044(...);           // CoreParam, stack arguments
//       }
//       for (s32 i = 0; i < 18; i++)
//       {
//           // five func_004ae79c(record, field) calls: Serialize_Core
//           // then five bytes of the entry cleared
//       }
//       func_004ae79c(record, ...);                // three more sub-records
//       // default bytes stamped at the literal offsets
//       // six u8 counters: (counter + 7) clamped to 0..255
//       if (record != NULL)
//       {
//           record->vfunc_2();                     // vtable slot +0x8
//       }
//   }
extern "C"
{
__asm void _ZN8Savedata10ResortSave5ResetEPv()
{
    IMPORT __aeabi_memclr4
    IMPORT func_00361730
    IMPORT func_003616d0
    IMPORT func_003618c8
    IMPORT func_0044dd00
    IMPORT __aeabi_memset
    IMPORT func_004d1b9c
    IMPORT func_00326044
    IMPORT func_004ae79c
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, r1
    ldr r1, [pc, #832]
    sub sp, sp, #56
    add r0, r0, #4
    bl __aeabi_memclr4
    bl func_00361730
    mov r5, r0
    add r0, sp, #8
    mov r0, r0
    mov r1, r5
    add r0, sp, #8
    bl func_003616d0
    add r1, sp, #8
    add r0, sp, #40
    bl func_003618c8
    add r5, sp, #40
    ldm r5, {r0, r1, r2, r3}
    add r5, r6, #4
    stm r5, {r0, r1, r2, r3}
    mov r0, r6
    bl func_0044dd00
    add r0, r6, #22016
    mov r2, #15
    mov r1, #20
    add r0, r0, #137
    bl __aeabi_memset
    add r0, r6, #21504
    mov r8, #0
    str r8, [r0, #512]
    str r8, [r0, #516]
    str r8, [r0, #520]
    str r8, [r0, #524]
    str r8, [r0, #528]
    str r8, [r0, #532]
    str r8, [r0, #536]
    str r8, [r0, #540]
    str r8, [r0, #544]
    str r8, [r0, #548]
    mov r2, #1
    mov r1, r4
    mov r0, #16
    bl func_004d1b9c
    cmp r0, #0
    moveq r7, #0
    beq L_0044da58
    mov r1, #0
    mov r2, r1
    mov r3, r1
    stm sp, {r1, r2}
    mov r1, r4
    bl func_00326044
    mov r7, r0
L_0044da58
    mov r5, #0
L_0044da5c
    add r0, r5, r5, lsl #2
    rsb r0, r0, r5, lsl #6
    add r4, r6, r0, lsl #2
    add r1, r4, #9216
    add r1, r1, #14
    mov r0, r7
    bl func_004ae79c
    add r1, r4, #13312
    add r1, r1, #166
    mov r0, r7
    bl func_004ae79c
    add r1, r4, #26
    mov r0, r7
    bl func_004ae79c
    add r1, r4, #4864
    add r1, r1, #118
    mov r0, r7
    bl func_004ae79c
    add r1, r4, #17664
    add r1, r1, #62
    mov r0, r7
    bl func_004ae79c
    ldr r0, [pc, #540]
    ldr r1, [pc, #540]
    add r5, r5, #1
    cmp r5, #18
    strb r8, [r0, r4]
    rsb r2, r1, r0, lsl #1
    strb r8, [r1, r4]
    rsb r3, r0, r1, lsl #1
    strb r8, [r4, #260]
    strb r8, [r2, r4]
    strb r8, [r3, r4]
    blt L_0044da5c
    add r1, r6, #4096
    add r1, r1, #178
    mov r0, r7
    bl func_004ae79c
    add r1, r6, #4352
    add r1, r1, #158
    mov r0, r7
    bl func_004ae79c
    add r1, r6, #4608
    add r1, r1, #138
    mov r0, r7
    bl func_004ae79c
    ldr r0, [pc, #452]
    mov r1, #5
    ldr r2, [pc, #448]
    strb r1, [r0, r6]
    mov r1, #1
    sub r0, r0, #140
    bic r3, r2, r1
    strb r1, [r0, r6]
    mov r0, #0
    strb r0, [r2, r6]
    sub ip, r3, r1
    strb r1, [r3, r6]
    mov r0, r1
    orr r1, r2, r1, lsl #3
    strb r8, [ip, r6]
    strb r0, [r1, r6]
    sub r2, r1, #1
    sub r3, r1, #2
    strb r8, [r2, r6]
    mov r0, #1
    add r1, r1, #9
    strb r8, [r3, r6]
    sub r2, r1, r0
    strb r0, [r1, r6]
    bic r3, r2, r0
    strb r8, [r2, r6]
    mov r0, #24
    add r1, r1, #163
    strb r8, [r3, r6]
    bic r2, r1, r0, asr #4
    strb r0, [r1, r6]
    bic r3, r1, r0, asr #2
    add r1, r6, #20480
    add r1, r1, #1616
    strb r8, [r2, r6]
    strb r8, [r3, r6]
    ldrb r0, [r1]
    add r0, r0, #7
    cmp r0, #0
    movlt r0, #0
    blt L_0044dbc0
    cmp r0, #255
    movgt r0, #255
L_0044dbc0
    strb r0, [r1]
    add r1, r6, #22016
    add r1, r1, #81
    ldrb r0, [r1]
    add r0, r0, #7
    cmp r0, #0
    movlt r0, #0
    blt L_0044dbe8
    cmp r0, #255
    movgt r0, #255
L_0044dbe8
    strb r0, [r1]
    add r1, r6, #22016
    add r1, r1, #82
    ldrb r0, [r1]
    add r0, r0, #7
    cmp r0, #0
    movlt r0, #0
    blt L_0044dc10
    cmp r0, #255
    movgt r0, #255
L_0044dc10
    strb r0, [r1]
    add r1, r6, #22016
    add r1, r1, #83
    ldrb r0, [r1]
    add r0, r0, #7
    cmp r0, #0
    movlt r0, #0
    blt L_0044dc38
    cmp r0, #255
    movgt r0, #255
L_0044dc38
    strb r0, [r1]
    add r1, r6, #21504
    add r1, r1, #596
    ldrb r0, [r1]
    add r0, r0, #7
    cmp r0, #0
    movlt r0, #0
    blt L_0044dc60
    cmp r0, #255
    movgt r0, #255
L_0044dc60
    strb r0, [r1]
    add r1, r6, #22016
    add r1, r1, #85
    ldrb r0, [r1]
    add r0, r0, #7
    cmp r0, #0
    movlt r0, #0
    blt L_0044dc88
    cmp r0, #255
    movgt r0, #255
L_0044dc88
    strb r0, [r1]
    add r1, r6, #22016
    add r1, r1, #86
    ldrb r0, [r1]
    add r0, r0, #7
    cmp r0, #0
    movlt r0, #0
    blt L_0044dcb0
    cmp r0, #255
    movgt r0, #255
L_0044dcb0
    cmp r7, #0
    strb r0, [r1]
    beq L_0044dccc
    ldr r0, [r7]
    ldr r1, [r0, #8]
    mov r0, r7
    blx r1
L_0044dccc
    add sp, sp, #56
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0000572c
    DCD 0x000024f8
    DCD 0x00003590
    DCD 0x000056eb
    DCD 0x00005677
}
}
