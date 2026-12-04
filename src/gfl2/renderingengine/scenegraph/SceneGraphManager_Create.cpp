// gfl2::renderingengine::scenegraph::SceneGraphManager::Create @ 0x0032b140 (retail span
// 0x0032b140..0x0032b338, 504 bytes: 0x1d4 of code plus the 9-word pool at 0x0032b314).
// Creates the global scene-graph manager on first use and stores it in the singleton slot
// 0x0066efcc: takes a reference on the instance allocator, allocates the 0x9c-byte object,
// constructs the GLMemory base sub-object and the IGLGLCallBack secondary vptr (+0x8 = primary
// vtable + 0x14), constructs the embedded AABBTree at +0x24, clears +0x84..+0x98, publishes the
// singleton and hands it to InitializeNodes. The CTRGL global then points its +0x330 at the
// IGLGLCallBack sub-object. Asserts if the reference count goes negative.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph17SceneGraphManager6CreateEPNS_3gfx12IGLAllocatorEPKNS2_12CreateConfigE
//
// Embedded asm: fixed-literal vptr stores with no relocatable _ZTV, and the compiled-out
// GFL_ASSERT calls survive as four-zeroed-argument blocks with a `mov r0, r0` barrier.
//
// C++ shape: allocates the manager, publishes its vptrs and the allocator resolved from the
// current-heap globals, then publishes the singleton, runs InitializeNodes and links CTRGL.
#include <nn/types.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph17SceneGraphManager6CreateEPNS_3gfx12IGLAllocatorEPKNS2_12CreateConfigE()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph17SceneGraphManager10InitializeEv
    IMPORT _ZN4gfl215renderingengine10scenegraph17SceneGraphManager15InitializeNodesEPKNS2_12CreateConfigE
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    stmdb sp!,{r4,r5,r6,r7,r8,r9,r10,r11,r12,lr}
    mov r4,r0
    mov r11,r1
    ldr r6,litInstanceAllocatorCount
    ldr r7,litInstanceAllocator
    ldr r0,[r6,#0x0]
    cmp r0,#0x0
    bne L_0032b1a0
    ldr r0,[r7,#0x0]
    cmp r0,#0x0
    beq L_0032b180
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_0032b180
    cmp r4,#0x0
    bne L_0032b19c
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_0032b19c
    str r4,[r7,#0x0]
L_0032b1a0
    ldr r0,[r6,#0x0]
    ldr r8,litSingleton
    mov r5,#0x0
    add r0,r0,#0x1
    str r0,[r6,#0x0]
    ldr r0,[r8,#0x0]
    cmp r0,#0x0
    bne L_0032b2e0
    ldr r0,litUseCount
    ldr r9,litNewParameterAllocator
    ldr r10,litUserAllocator
    mov r4,#0x9c
    ldr r1,[r0,#0x0]
    add r1,r1,#0x1
    str r1,[r0,#0x0]
    ldr r0,[r9,#0x0]
    cmp r0,#0x0
    ldreq r0,[r7,#0x0]
    cmpeq r0,#0x0
    bne L_0032b208
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,[r10,#0x0]
L_0032b208
    ldr r1,[r0,#0x0]
    ldr r2,[r1,#0x8]
    mov r1,r4
    blx r2
    movs r4,r0
    beq L_0032b2b8
    ldr r0,litGLMemoryVtable
    stmia r4,{r0,r5}
    ldr r0,[r9,#0x0]
    ldr r1,[r7,#0x0]
    orrs r2,r0,r1
    beq L_0032b268
    cmp r0,#0x0
    bne L_0032b264
    cmp r1,#0x0
    movne r0,r1
    bne L_0032b264
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,[r10,#0x0]
L_0032b264
    str r0,[r4,#0x4]
L_0032b268
    ldr r0,litSGMVtable
    str r5,[r9,#0x0]
    add r2,r4,#0x8
    str r0,[r4,#0x0]
    add r1,r0,#0x14
    stmia r2,{r1,r5}
    add r0,r4,#0x24
    str r5,[r4,#0x10]
    str r5,[r4,#0x14]
    str r5,[r4,#0x18]
    str r5,[r4,#0x1c]
    str r5,[r4,#0x20]
    bl _ZN4gfl215renderingengine10scenegraph17SceneGraphManager10InitializeEv
    sub r0,r0,#0x24
    str r5,[r0,#0x84]
    str r5,[r0,#0x88]
    str r5,[r0,#0x8c]
    str r5,[r0,#0x90]
    str r5,[r0,#0x94]
    str r5,[r0,#0x98]
L_0032b2b8
    mov r1,r11
    str r0,[r8,#0x0]
    bl _ZN4gfl215renderingengine10scenegraph17SceneGraphManager15InitializeNodesEPKNS2_12CreateConfigE
    ldr r1,litCtrGl
    ldr r0,[r8,#0x0]
    ldr r1,[r1,#0x0]
    cmp r0,#0x0
    addne r0,r0,#0x8
    cmp r1,#0x0
    strne r0,[r1,#0x330]
L_0032b2e0
    ldr r0,[r6,#0x0]
    sub r0,r0,#0x1
    cmp r0,#0x0
    str r0,[r6,#0x0]
    streq r5,[r7,#0x0]
    bge L_0032b310
    ldmia sp!,{r4,r5,r6,r7,r8,r9,r10,r11,r12,lr}
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
L_0032b310
    ldmia sp!,{r4,r5,r6,r7,r8,r9,r10,r11,r12,pc}
litInstanceAllocatorCount DCD 0x0066ed40
litInstanceAllocator      DCD 0x0066ed3c
litSingleton              DCD 0x0066efcc
litUseCount               DCD 0x006a3b10
litNewParameterAllocator  DCD 0x0066ed44
litUserAllocator          DCD 0x0066ed38
litGLMemoryVtable         DCD 0x00648fd0
litSGMVtable              DCD 0x00647454
litCtrGl                  DCD 0x006a3958
}
}
