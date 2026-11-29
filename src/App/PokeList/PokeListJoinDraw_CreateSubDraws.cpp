// App::PokeList::PokeListJoinDraw::CreateSubDraws @ 0x002e8a08 (retail span
// 0x002e8a08..0x002e8ab8, 176 bytes, no literal pool).
//
// Slot 0x6c: builds the join pane's sub object on first use. It reports 0 while
// the work at +0xc8 still runs (func_002dfd5c) and returns the state of the
// object at +0xd0 through func_002e7628 once that exists; otherwise it allocates
// 92 bytes from the heap returned by func_004a8b54(+0xa4), constructs it with
// the object at +0xa4, the embedded struct at +0xb0, the work at +0xc8 and the
// word at +0x90 (pushed by the caller slot), stores it at +0xd0 and copies the
// word at +0x88 into that object's +0x20.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDraw14CreateSubDrawsEv
//
// Lane: asm. Retail keeps four shapes no source form reproduces: the
// `push {r3, ...}` alignment pad, the `mov r0, r0` barrier after the failed
// allocation with its zeroed r0..r3 argument setup, the pre-indexed write-back
// `ldr r1, [r4, #136]!` that reaches +0x88, and the `nop` fill after the null
// test. PokeListJoinDraw.h also declares only the m_unk4 blob, so +0x88, +0x90,
// +0xa4, +0xb0, +0xc8 and +0xd0 have no fields to name.
//
// C++ equivalent:
//   int PokeListJoinDraw::CreateSubDraws()            // slot 0x6c
//   {
//       if (dwUnkc8 != 0 && func_002dfd5c(dwUnkc8) == 0)
//           return 0;
//       if (dwUnkd0 != 0)
//           return func_002e7628(dwUnkd0) != 0;
//       dwUnkd0 = new (func_004a8b54(dwUnka4)) JoinSubObject(
//           dwUnka4, &unkB0, dwUnkc8, dwUnk90);   // 92 bytes, 0x002e778c
//       func_002e680c(dwUnkd0);
//       dwUnkd0->dwUnk20 = dwUnk88;               // +0x88 copied to +0x20
//       return 0;
//   }
extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDraw14CreateSubDrawsEv()
{
    IMPORT func_002dfd5c
    IMPORT func_002e7628
    IMPORT func_004a8b54
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002e778c
    IMPORT func_002e680c
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #200]
    cmp r0, #0
    beq L_002e8a28
    bl func_002dfd5c
    cmp r0, #0
    beq L_002e8a40
L_002e8a28
    ldr r0, [r4, #208]
    cmp r0, #0
    beq L_002e8a44
    bl func_002e7628
    cmp r0, #0
    movne r0, #1
L_002e8a40
    pop {r3, r4, r5, pc}
L_002e8a44
    ldr r0, [r4, #164]
    bl func_004a8b54
    mov r1, r0
    mov r0, #92
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e8a7c
    ldr r1, [r4, #144]
    add r2, r4, #176
    str r1, [sp]
    ldr r1, [r4, #164]
    ldr r3, [r4, #200]
    bl func_002e778c
L_002e8a7c
    cmp r0, #0
    str r0, [r4, #208]
    bne L_002e8a9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e8a9c
    ldr r0, [r4, #208]
    bl func_002e680c
    ldr r1, [r4, #136]!
    ldr r0, [r4, #72]
    str r1, [r0, #32]
    mov r0, #0
    pop {r3, r4, r5, pc}
}
}
