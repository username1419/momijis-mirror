// app::event::FinderStudioCaptureEvent::vfunc_4 @ 0x0031b2e8 (retail span
// 0x0031b2e8..0x0031b474, 396 bytes).
// Update of the studio capture event: a three-state machine over +0x27c that
// waits for the process started by vfunc_3, decides whether the capture may
// start, and once the sub-state is raised writes the trainer card (+0x86) from
// the event's own card block (+0x252) before starting the next process. It runs
// once per frame and reports whether the event is still running.
//
// Image symbol: _ZN3app5event24FinderStudioCaptureEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, register allocation. The C++ body was written out and compiled: it
// reproduces retail's instruction sequence - the three-way dispatch, the two
// interworking barriers, the 0x28-byte card copy through __aeabi_memcpy, the
// `add r5, saveData, #0x6a184` hoisted before the copies, and the store of
// `&this->+0x20` into the new process at +0x70 - but armcc keeps the hoisted
// `*(pArg + 0x14)` process manager in r2 and moves it to r0 before each wait
// call, where retail keeps it in r0 all along, and it rotates the four hoisted
// values (0, 1, 2 and the card-source pointer) across r7/r8/r9/sl where retail
// puts the constants in r7/r8/r9 and the pointer in sl. The section came out 388
// bytes against retail's 396 for that reason. Declaring the pointer locals in
// source order, dropping the hoists and reordering them were all tried; this is
// the register-allocation blocker of notes/asm_to_cpp.md. The body reads the
// event argument from r1 (`mov r5,r1`), so the slot is Update(void* pArg).
#include <app/event/FinderStudioCaptureEvent.h>

extern "C"
{
__asm void _ZN3app5event24FinderStudioCaptureEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    IMPORT func_004328b0
    IMPORT func_0031b07c
    IMPORT __aeabi_memcpy
    IMPORT func_003f8790
    IMPORT func_004047c8
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r1
    mov r4, r0
    add sl, r0, #512
    ldrb r1, [r0, #636]
    add r6, r0, #32
    ldr r0, [r5, #20]
    cmp r1, #0
    sub sp, sp, #40
    mov r7, #0
    mov r8, #1
    mov r9, #2
    add sl, sl, #82
    beq L_0031b334
    cmp r1, #1
    beq L_0031b39c
    cmp r1, #2
    bne L_0031b454
    b L_0031b460
L_0031b334
    ldr r1, [r4, #24]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_0031b454
    ldrb r0, [r4, #35]
    cmp r0, #0
    beq L_0031b370
    mov r0, r5
    mov r1, sp
    str r7, [sp]
    bl func_004328b0
    nop
    nop
    b L_0031b454
L_0031b370
    ldrb r0, [r4, #637]
    mov r1, r5
    cmp r0, #0
    beq L_0031b38c
    cmp r0, #1
    bne L_0031b454
    b L_0031b3f4
L_0031b38c
    ldrb r0, [r4, #34]
    cmp r0, #0
    bne L_0031b3d8
    b L_0031b3ec
L_0031b39c
    ldr r1, [r4, #28]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_0031b454
    ldrb r0, [r4, #637]
    mov r1, r5
    cmp r0, #0
    beq L_0031b3cc
    cmp r0, #1
    bne L_0031b454
    b L_0031b3f4
L_0031b3cc
    ldrb r0, [r4, #34]
    cmp r0, #0
    beq L_0031b3ec
L_0031b3d8
    mov r0, r4
    bl func_0031b07c
    strb r8, [r4, #637]
    strb r8, [r4, #636]
    b L_0031b454
L_0031b3ec
    strb r9, [r4, #636]
    b L_0031b454
L_0031b3f4
    ldr r0, [r5, #36]
    mov r2, #40
    mov r1, sl
    ldr r0, [r0, #4]
    add r5, r0, #434176
    add r5, r5, #388
    mov r0, sp
    bl __aeabi_memcpy
    mov r2, #40
    mov r1, sp
    add r0, r4, #134
    bl __aeabi_memcpy
    ldr r0, [r4, #44]
    mov r2, sp
    and r1, r0, #255
    mov r0, r5
    bl func_003f8790
    nop
    nop
    bl func_004047c8
    str r0, [r4, #24]
    str r6, [r0, #112]
    strb r7, [r4, #637]
    strb r7, [r4, #636]
L_0031b454
    add sp, sp, #40
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_0031b460
    mov r0, #3
    strb r0, [r4, #636]
    add sp, sp, #40
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
}
}
