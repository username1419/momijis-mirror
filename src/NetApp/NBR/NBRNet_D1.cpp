// NetApp::NBR::NBRNet::~NBRNet @ 0x003e1330 (retail span 0x003e1330..0x003e13fc,
// 204 bytes).
// Complete-object destructor (primary vtable slot 0x04): stores the vptr, frees the
// two arrays and the block at +0x10030, releases the two listener objects (owned,
// through their slot 0x04) and then repeats the +0x10030 release retail emits twice.
//
// Image symbol: _ZN6NetApp3NBR6NBRNetD1Ev
//
// Lane: assembly. The destructor is the class's first declared virtual (key
// function), so a C++ definition emits `_ZTV<NBRNet>` while retail's table is in
// the raw data tail. The vptr store uses the fixed literal 0x0064b33c from the pool
// word at 0x003e13f8, the `delete[]`/`delete` pair at +0x10030 is written out
// twice, and the two releases are bare vtable loads (`ldr r1, [r1, #4]; blx r1`).
//
// C++ shape:
//   ~NBRNet()
//   {
//       m_vptr = <0x0064b33c>;
//       ReleaseBlock10030();                 // retail repeats this at the end
//       if (m_pNetGame20 != NULL) { delete m_pNetGame20; m_pNetGame20 = NULL; }
//       if (m_pTransfer08 != NULL) { delete m_pTransfer08; m_pTransfer08 = NULL; }
//       ReleaseBlock10030();
//   }

#include <NetApp/NBR/NBRNet.h>

extern "C"
{
__asm void _ZN6NetApp3NBR6NBRNetD1Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [pc, #184]
    add r4, r5, #65536
    add r4, r4, #48
    str r0, [r5]
    ldr r0, [r4, #4]
    mov r6, #0
    cmp r0, #0
    beq L_003e1360
    bl _ZdaPv
    str r6, [r4, #4]
L_003e1360
    ldr r0, [r4]
    cmp r0, #0
    beq L_003e1374
    bl _ZdlPv
    str r6, [r4]
L_003e1374
    str r6, [r4, #8]
    str r6, [r4, #12]
    str r6, [r4, #16]
    ldr r0, [r5, #32]
    cmp r0, #0
    beq L_003e139c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r5, #32]
L_003e139c
    ldr r0, [r5, #8]
    cmp r0, #0
    beq L_003e13b8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r5, #8]
L_003e13b8
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_003e13cc
    bl _ZdaPv
    str r6, [r4, #4]
L_003e13cc
    ldr r0, [r4]
    cmp r0, #0
    beq L_003e13e0
    bl _ZdlPv
    str r6, [r4]
L_003e13e0
    str r6, [r4, #8]
    sub r0, r4, #65536
    str r6, [r4, #12]
    sub r0, r0, #48
    str r6, [r4, #16]
    pop {r4, r5, r6, pc}
    DCD 0x0064b33c
}
}
