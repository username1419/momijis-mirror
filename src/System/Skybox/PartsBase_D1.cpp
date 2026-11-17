// System::Skybox::PartsBase::~PartsBase @ 0x003ff554 (retail span 0x003ff554..0x003ff5e0, 140
// bytes: 136 of code plus the vptr pool word).
// Complete object destructor: restores vtable 0x0064bb04, frees the three target arrays at
// +0x20, +0x1c and +0x18, deletes the owned object at +0x8 through its deleting destructor and
// returns the heap block at +0x4 through func_003608b8.
//
// Image symbol: _ZN6System6Skybox9PartsBaseD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, so the destructor's
// first store has no C++ source form.

#include <System/Skybox/PartsBase.h>

extern "C"
{
// C++ shape: vptr store; delete[] the three target arrays; delete m_pObject08; release
// m_pHeap04; each field cleared after the free.
__asm void _ZN6System6Skybox9PartsBaseD1Ev()
{
    IMPORT _ZdaPv
    IMPORT func_003608b8
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #120]
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #32]
    cmp r0, #0
    beq L_003ff57c
    bl _ZdaPv
    str r5, [r4, #32]
L_003ff57c
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_003ff590
    bl _ZdaPv
    str r5, [r4, #28]
L_003ff590
    ldr r0, [r4, #24]
    cmp r0, #0
    beq L_003ff5a4
    bl _ZdaPv
    str r5, [r4, #24]
L_003ff5a4
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_003ff5c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
L_003ff5c0
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_003ff5d4
    bl func_003608b8
    str r5, [r4, #4]
L_003ff5d4
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064bb04
}
}
