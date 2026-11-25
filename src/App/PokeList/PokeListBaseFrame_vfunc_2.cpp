// App::PokeList::PokeListBaseFrame::vfunc_2 @ 0x002e99d0 (retail span
// 0x002e99d0..0x002e9c2c, 620 bytes).
// Per-frame load step of the poke list. Two resumable phases run from this one
// slot: the first builds the print word-set loader on the frame's heap and waits
// for it, the second opens, loads and closes word-set file 0x40 and then builds
// the message object and the row sub view. Returns 0 while a step is still
// running and 2 once the frame is fully set up. The two counters are the bytes at
// +0x64 (step) and +0x65 (phase).
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrame8InitFuncEv
//
// Lane: asm, register pressure. The C++ form was written and checked against
// retail: the phase-1 `new (pHeap) WordSetLoader(pHeap, 3)` block, the four-step
// `switch (m_bLoadState)` with its fall-throughs, the nine-argument
// FileAccessor::FileLoad call and the sub-view construction all reproduce retail's
// instruction sequence, but armcc keeps the frame's zero constant in r6 and saves
// r4..r7 where retail keeps it in r8 and saves r4..r8, which also makes the frame
// `sub sp,sp,#20` instead of `#24`. The result is 636 bytes against retail's 620,
// so every branch displacement differs.
// notes/asm_to_cpp.md lists this under "Register-allocation mismatches". The
// pinned symbol also carries no parameter and no return type, while retail leaves
// a 0/2 result in r0.
#include <App/PokeList/PokeListBaseFrame.h>

extern "C"
{
__asm void _ZN3App8PokeList17PokeListBaseFrame8InitFuncEv()
{
    IMPORT func_002e9280
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0015f90c
    IMPORT func_0015f78c
    IMPORT func_0015f6c0
    IMPORT func_0030e528
    IMPORT func_0030e00c
    IMPORT func_0030e440
    IMPORT func_004b3594
    IMPORT func_0030e5e0
    IMPORT func_0030e030
    IMPORT func_002ec834
    IMPORT func_002ea110
    IMPORT func_002e9f88
    IMPORT func_002ee1fc
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #24
    mov r4, r0
    bl func_002e9280
    cmp r0, #0
    beq L_002e9c28
    ldrb r0, [r4, #101]
    mov r8, #0
    mov r7, #1
    cmp r0, #2
    bcs L_002e9a98
    ldr r0, [r4, #36]
    ldrb r1, [r4, #100]
    ldr r5, [r0, #8]
    cmp r1, #0
    beq L_002e9a1c
    cmp r1, #1
    bne L_002e9c30
    b L_002e9a74
L_002e9a1c
    mov r6, #3
    mov r1, r5
    mov r0, #28
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e9a44
    mov r2, r6
    mov r1, r5
    bl func_0015f90c
L_002e9a44
    str r0, [r4, #88]
    ldr r0, [r5]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    ldr r2, [r4, #88]
    mov r1, r0
    mov r0, r2
    bl func_0015f78c
    ldrb r0, [r4, #100]
    add r0, r0, #1
    strb r0, [r4, #100]
L_002e9a74
    ldr r0, [r4, #88]
    bl func_0015f6c0
    cmp r0, #0
    nop
    beq L_002e9c30
    ldrb r0, [r4, #101]
    strb r8, [r4, #100]
    add r0, r0, #1
    strb r0, [r4, #101]
L_002e9a98
    ldr r1, [r4, #36]
    ldrb r0, [r4, #100]
    mov r6, #64
    ldr r5, [r1, #8]
    cmp r0, #0
    beq L_002e9acc
    cmp r0, #1
    beq L_002e9ae4
    cmp r0, #2
    beq L_002e9b30
    cmp r0, #3
    bne L_002e9c30
    b L_002e9b58
L_002e9acc
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, #64
    bl func_0030e528
    strb r7, [r4, #100]
L_002e9ae4
    mov r0, #64
    bl func_0030e00c
    cmp r0, #0
    nop
    beq L_002e9c30
    mov r1, #128
    add r2, sp, #8
    str r1, [sp, #4]
    mov r0, #255
    stm r2, {r0, r8}
    mov r3, r5
    add r2, r4, #92
    mov r1, #0
    mov r0, #64
    str r7, [sp]
    str r8, [sp, #16]
    bl func_0030e440
    mov r1, #2
    strb r1, [r4, #100]
L_002e9b30
    add r0, r4, #92
    bl func_004b3594
    cmp r0, #0
    nop
    beq L_002e9c30
    mov r1, r5
    mov r0, r6
    bl func_0030e5e0
    mov r1, #3
    strb r1, [r4, #100]
L_002e9b58
    mov r0, r6
    bl func_0030e030
    cmp r0, #0
    strbne r8, [r4, #100]
    beq L_002e9c30
    ldr r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r0, #16
    mov r1, r5
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e9ba0
    ldr r1, [r4, #88]
    str r1, [sp]
    mov r1, r5
    ldrd r2, [r4, #80]
    bl func_002ec834
L_002e9ba0
    str r0, [r4, #68]
    ldr r0, [r4]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    ldr r0, [r4, #48]
    ldrb r0, [r0]
    cmp r0, #6
    beq L_002e9c24
    cmp r0, #1
    beq L_002e9c20
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #148
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e9bf4
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl func_002ea110
L_002e9bf4
    str r0, [r4, #76]
    ldr r1, [r4, #44]
    ldr r2, [r4, #92]
    bl func_002e9f88
    ldrd r0, [r4, #72]
    nop
    bl func_002ee1fc
    ldr r0, [r4, #48]
    ldrb r0, [r0]
    cmp r0, #6
    beq L_002e9c24
L_002e9c20
    strb r7, [r4, #102]
L_002e9c24
    mov r0, #2
L_002e9c28
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}
L_002e9c30
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
}
}
