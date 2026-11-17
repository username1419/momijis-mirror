// ExtSavedata::ExtSaveLoadControlThread::Run @ 0x00367a84 (72-byte retail span,
// 0x00367a84..0x00367acc).
// vtable slot 2: while the operation state byte at m_pSaveData+0x6 is 1 it runs
// func_0015b680(saveData, m_unkC), and the body then falls through into
// gfl2::thread::Thread::Kill with m_pThread in r0.
//
// Image symbol: _ZN11ExtSavedata24ExtSaveLoadControlThread3RunEv
//
// Lane: asm. The pin spells `Ev` and the slot reads nothing beyond r0, so the
// arity is right; what blocks the port is the shape of the state test. Retail
// keeps the `== 0` case as a 16-byte dead block that zeroes r0..r3 (the argument
// setup of a call the compiler dropped), tests `cmp r2,#0` and then
// `cmp r2,#1; bleq`, and both of its nops are folded branches: one closes the
// dead block, the last one stands where the sibling call into Thread::Kill at
// 0x00367acc would branch. The C-linkage spelling with a view compiles to 44 of
// the 72 bytes: armcc merges the two loads into `ldr r2,[r0,#4]!`, tests the byte
// against 1 directly, drops the dead block and leaves a relocated `b` for the
// sibling call, which verify_function.py masks.
#include <ExtSavedata/ExtSaveLoadControlThread.h>

__asm void ExtSavedata::ExtSaveLoadControlThread::Run()
{
    IMPORT func_0015b680
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    ldrb r2, [r0, #6]
    cmp r2, #0
    beq L_00367aac
    cmp r2, #1
    bleq func_0015b680
    b L_00367ac0
L_00367aac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00367ac0
    ldr r0, [r4, #16]
    pop {r4, lr}
    mov r0, r0
}
