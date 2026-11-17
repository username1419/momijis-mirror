// GameSys::DllReadThread vtable slot 0x08 (the thread's run function). It walks the
// current map's module table (+0x2c entries of 32-bit module ids at +0x30) and,
// for each entry, loads the module through the process's module manager
// (gfl2::fs::AsyncFileManager for the file, ModuleManager::LoadModule /
// StartModule) and then starts it; finally it kills the module manager at +0x58.
// C++ equivalent (from the asm): a two-pass loop over m_nModuleCount2c with
// ModuleManager::LoadModule(..., 1) / StartModule(..., 0) per entry, then Kill.
//
// Retail span 0x00402080..0x00402138 (184 bytes).
#include <GameSys/DllReadThread.h>

extern "C"
{
__asm void _ZN7GameSys13DllReadThread7vfunc_2Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0034cec8
    IMPORT func_0034d010
    IMPORT func_0035fe50
    IMPORT func_00367a74
    IMPORT func_00367acc
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    bl func_0035fe50
    mov r7, r0
    ldr r0, [r4, #44]
    mov r5, #0
    cmp r0, #0
    movgt r8, #1
    ble L_004020f0
L_004020a4
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    nop
    nop
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    add r6, r4, r5, lsl #2
    str r8, [sp]
    mov r1, r0
    ldr r2, [r6, #48]
    ldr r3, [r4, #92]
    mov r0, r7
    bl func_0034cec8
    str r0, [r6, #4]
    ldr r0, [r4, #88]
    bl func_00367a74
    ldr r0, [r4, #44]
    add r5, r5, #1
    cmp r0, r5
    bgt L_004020a4
L_004020f0
    cmp r0, #0
    mov r5, #0
    ble L_0040212c
L_004020fc
    add r0, r4, r5, lsl #2
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r7
    bl func_0034d010
    ldr r0, [r4, #88]
    nop
    bl func_00367a74
    ldr r0, [r4, #44]
    add r5, r5, #1
    cmp r0, r5
    bgt L_004020fc
L_0040212c
    ldr r0, [r4, #88]
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b func_00367acc
}
}
