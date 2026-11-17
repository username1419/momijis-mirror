// NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc_2 @ 0x003dd9d0 (retail span
// 0x003dd9d0..0x003ddcfc, 812 bytes, ends in the state jump table and the 0x2b1c literal).
// Primary vtable slot 0x8, the battle-video upload state machine. State 0 copies the
// 0x2bc0-byte battle record into the save data, builds the upload request object and queues
// the four recorder items; states 1 to 7 wait on the validation and request results and
// either advance, fall back to state 3 or 5, or report the failure through the error
// virtuals at +0x00 and +0x10.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence7vfunc_2Ev
//
// Embedded asm: the state dispatch is a `ldrcc pc` jump table emitted inside the span next
// to the allocation size literal, which a C++ switch does not place the same way.

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
// C++ shape: switch on the state word at +0x14. State 0 fills the save record and starts
// the upload; the later states poll the validation and request results, then advance or
// report the error.
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence7vfunc_2Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT __aeabi_memcpy4
    IMPORT func_0015cd78
    IMPORT func_0015dfb4
    IMPORT func_0015dfe0
    IMPORT func_0015e51c
    IMPORT func_0015e65c
    IMPORT func_003270e0
    IMPORT func_00327534
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_003dcfbc
    IMPORT func_003dd488
    IMPORT func_003e2050
    IMPORT func_003e2150
    IMPORT func_003e23ac
    IMPORT func_003e2a40
    IMPORT func_003e2ef4
    IMPORT func_004ae798
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    sub sp, sp, #232
    ldr r0, [r0, #20]
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b L_003ddcec
    DCD 0x003dda08
    DCD 0x003ddcec
    DCD 0x003ddbbc
    DCD 0x003ddc10
    DCD 0x003ddc80
    DCD 0x003ddca8
    DCD 0x003ddcc4
    ldr r0, [r6, #36]
    bl func_0015dfb4
    ldr r1, [r6, #44]
    mov r2, #11200
    bl __aeabi_memcpy4
    ldr r0, [r6, #36]
    ldr r1, [r6, #44]
    bl func_0015dfe0
    ldr r0, [r6, #48]
    ldr r0, [r0, #24]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    ldr r0, [pc, #688]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne func_003e2ef4
    str r0, [r6, #60]
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    nop
    nop
    add r0, r0, #40
    mov r4, r0
    ldr r0, [r6, #48]
    ldr r0, [r0, #24]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r5, r0
    ldr r0, [r6, #48]
    ldr r0, [r0, #24]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r2, #3328
    str r2, [sp]
    ldr ip, [r6, #60]
    mov r1, r0
    mov r3, r4
    mov r2, r5
    mov r0, ip
    bl func_003e2050
    ldr r0, [r6, #60]
    add r1, r6, #28
    bl func_003e2a40
    mov r5, #0
    mov r7, r5
L_003ddad0
    ldr r0, [r6, #48]
    ldr r0, [r0, #24]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r3, [r6, #36]
    mov r2, r0
    and r1, r7, #255
    mov r0, r3
    bl func_0015cd78
    movs r8, r0
    nop
    beq L_003ddb7c
    mov r4, #0
    ldrb r0, [r0, #24]
    cmp r0, #0
    nop
    bls L_003ddb68
L_003ddb18
    mov r1, r4
    mov r0, r8
    bl func_003270e0
    mov r1, sp
    nop
    bl func_004ae798
    ldr r0, [r6, #60]
    mov r3, sp
    mov r2, #0
    mov r1, r5
    bl func_003e2150
    add r5, r5, #1
    add r4, r4, #1
    mov r0, r8
    ldrb r0, [r0, #24]
    cmp r0, r4
    nop
    bhi L_003ddb18
    cmp r8, #0
    beq L_003ddb7c
L_003ddb68
    mov r0, r8
    bl func_00327534
    nop
    nop
    bl _ZdlPv
L_003ddb7c
    add r7, r7, #1
    cmp r7, #4
    bcc L_003ddad0
    ldr r0, [r6, #48]
    ldr r0, [r0, #24]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r3, [r6, #60]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl func_003e23ac
    mov r0, #1
    nop
    b L_003ddc78
    ldr r0, [r6, #48]
    mov r4, #5
    mov r5, #3
    ldr r0, [r0, #124]
    cmp r0, #0
    mov r0, r6
    beq L_003ddbec
    bl func_003dd488
    cmp r0, #0
    nop
    beq L_003ddc08
    b L_003ddc00
L_003ddbec
    nop
    bl func_003dcfbc
    cmp r0, #0
    nop
    beq L_003ddc08
L_003ddc00
    str r5, [r6, #20]
    b L_003ddcec
L_003ddc08
    str r4, [r6, #20]
    b L_003ddcec
    ldrb r0, [r6, #56]
    cmp r0, #0
    beq L_003ddce4
    ldr r0, [r6, #48]
    ldr r0, [r0, #124]
    cmp r0, #0
    beq L_003ddc48
    ldr r0, [r6, #32]
    cmp r0, #0
    beq L_003ddce0
L_003ddc38
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    b L_003ddce0
L_003ddc48
    ldr r0, [r6, #36]
    bl func_0015dfb4
    ldr r1, [r6, #44]
    mov r2, #11200
    bl __aeabi_memcpy4
    ldr r0, [r6, #36]
    ldr r1, [r6, #44]
    bl func_0015dfe0
    mov r2, #1
    ldrd r0, [r6, #36]
    bl func_0015e51c
    mov r0, #4
L_003ddc78
    str r0, [r6, #20]
    b L_003ddcec
    ldr r0, [r6, #36]
    mov r1, #0
    bl func_0015e65c
    cmp r0, #11
    nop
    beq L_003ddcec
    ldr r0, [r6, #32]
    cmp r0, #0
    beq L_003ddce0
    b L_003ddc38
    ldr r0, [r6, #32]
    cmp r0, #0
    beq L_003ddce0
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    b L_003ddcdc
    ldr r0, [r6, #32]
    cmp r0, #0
    beq L_003ddce0
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1
L_003ddcdc
    blx r2
L_003ddce0
    mov r0, #1
L_003ddce4
    add sp, sp, #232
    pop {r4, r5, r6, r7, r8, pc}
L_003ddcec
    add sp, sp, #232
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00002b1c
}
}
