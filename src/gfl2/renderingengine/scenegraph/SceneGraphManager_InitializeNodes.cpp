// gfl2::renderingengine::scenegraph::SceneGraphManager::InitializeNodes
// @ 0x0032bc60 (retail span 0x0032bc60..0x0032c018, 952 bytes: 0x3a4 of code
// and the five-word literal pool at 0x0032c004).
//
// Second half of SceneGraphManager::Create: allocates the four shared nodes
// (DagNode root, ResourceNode, InstanceNode and TransformNode) through the
// instance allocator, links the last three under the DagNode, copies the
// configuration words into the two AABBTree box runs (+0x2c..+0x48 and
// +0x4c..+0x68), builds the octree at +0x24 with the configured level, and
// finally allocates the two display-list node arrays (+0x8c/+0x90 and
// +0x94/+0x98), each of pConfig->dwBufferSize >> 1 entries, zeroed.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph17SceneGraphManager15InitializeNodesEPKNS2_12CreateConfigE
//
// Lane: asm (notes/source_style.md §9). Retail carries nine compiled-out
// GFL_ASSERT sites, each left as the four zeroed argument registers plus the
// `mov r0, r0` interworking barrier, and the allocator plumbing reloads the gfx
// globals out of the literal pool. No source form reproduces that sequence, so
// the body keeps retail's instructions.
#include <nn/types.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph17SceneGraphManager15InitializeNodesEPKNS2_12CreateConfigE()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNodeC1Ev
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeC1Ev
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeC1Ev
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeC1Ev
    IMPORT _ZN4gfl215renderingengine10scenegraph8AABBTree9BuildTreeEPNS_3gfx12IGLAllocatorEi
    stmdb sp!,{r3,r4,r5,r6,r7,r8,r9,r10,r11,lr}
    mov r5,r0
    mov r4,r1
    mov r7,#0x0
    ldr r0,[r1,#0x0]
    ldr r9,litInstanceAllocatorCount
    add r1,r5,#0xc
    ldr r8,litInstanceAllocator
    stmia r1,{r0,r7}
    ldr r0,[r9,#0x0]
    ldr r6,[r5,#0x4]
    cmp r0,#0x0
    bne L_0032bcd4
    ldr r0,[r8,#0x0]
    cmp r0,#0x0
    beq L_0032bcb4
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_0032bcb4
    cmp r6,#0x0
    bne L_0032bcd0
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_0032bcd0
    str r6,[r8,#0x0]
L_0032bcd4
    ldr r0,[r9,#0x0]
    ldr r6,litUseCount
    ldr r10,litNewParameterAllocator
    add r0,r0,#0x1
    str r0,[r9,#0x0]
    mov r0,#0x20
    str r0,[sp,#0x0]
    ldr r0,[r6,#0x0]
    ldr r11,litUserAllocator
    add r0,r0,#0x1
    str r0,[r6,#0x0]
    ldr r0,[r10,#0x0]
    cmp r0,#0x0
    ldreq r0,[r8,#0x0]
    cmpeq r0,#0x0
    bne L_0032bd2c
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,[r11,#0x0]
L_0032bd2c
    ldr r1,[r0,#0x0]
    ldr r2,[r1,#0x8]
    ldr r1,[sp,#0x0]
    blx r2
    cmp r0,#0x0
    blne _ZN4gfl215renderingengine10scenegraph7DagNodeC1Ev
    str r0,[r5,#0x14]
    mov r0,#0x2c
    str r0,[sp,#0x0]
    ldr r0,[r6,#0x0]
    add r0,r0,#0x1
    str r0,[r6,#0x0]
    ldr r0,[r10,#0x0]
    cmp r0,#0x0
    ldreq r0,[r8,#0x0]
    cmpeq r0,#0x0
    bne L_0032bd88
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,[r11,#0x0]
L_0032bd88
    ldr r1,[r0,#0x0]
    ldr r2,[r1,#0x8]
    ldr r1,[sp,#0x0]
    blx r2
    cmp r0,#0x0
    blne _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeC1Ev
    str r0,[r5,#0x18]
    mov r0,#0x20
    str r0,[sp,#0x0]
    ldr r0,[r6,#0x0]
    add r0,r0,#0x1
    str r0,[r6,#0x0]
    ldr r0,[r10,#0x0]
    cmp r0,#0x0
    ldreq r0,[r8,#0x0]
    cmpeq r0,#0x0
    bne L_0032bde4
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,[r11,#0x0]
L_0032bde4
    ldr r1,[r0,#0x0]
    ldr r2,[r1,#0x8]
    ldr r1,[sp,#0x0]
    blx r2
    cmp r0,#0x0
    blne _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeC1Ev
    str r0,[r5,#0x1c]
    mov r0,#0x7c
    str r0,[sp,#0x0]
    ldr r0,[r6,#0x0]
    add r0,r0,#0x1
    str r0,[r6,#0x0]
    ldr r0,[r10,#0x0]
    cmp r0,#0x0
    ldreq r0,[r8,#0x0]
    cmpeq r0,#0x0
    bne L_0032be40
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,[r11,#0x0]
L_0032be40
    ldr r1,[r0,#0x0]
    ldr r2,[r1,#0x8]
    ldr r1,[sp,#0x0]
    blx r2
    cmp r0,#0x0
    blne _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeC1Ev
    str r0,[r5,#0x20]
    ldr r0,[r9,#0x0]
    sub r0,r0,#0x1
    cmp r0,#0x0
    str r0,[r9,#0x0]
    streq r7,[r8,#0x0]
    bge L_0032be88
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_0032be88
    ldrd r0,[r5,#0x14]
    ldr r2,[r0,#0x0]
    ldr r2,[r2,#0x10]
    blx r2
    ldr r0,[r5,#0x14]
    ldr r1,[r5,#0x1c]
    ldr r2,[r0,#0x0]
    ldr r2,[r2,#0x10]
    blx r2
    ldr r0,[r5,#0x14]
    ldr r1,[r5,#0x20]
    ldr r2,[r0,#0x0]
    ldr r2,[r2,#0x10]
    blx r2
    str r7,[r5,#0x6c]
    ldr r0,[r4,#0x24]
    add r1,r5,#0x7c
    stmia r1,{r0,r7}
    add r0,r5,#0x24
    ldr r2,[r4,#0x4]
    str r2,[r5,#0x2c]
    ldr r2,[r4,#0x8]
    str r2,[r5,#0x30]
    ldr r2,[r4,#0xc]
    str r2,[r5,#0x34]
    ldr r2,[r4,#0x10]
    str r2,[r5,#0x38]
    ldr r1,[r4,#0x14]
    str r1,[r5,#0x3c]
    ldr r1,[r4,#0x18]
    str r1,[r5,#0x40]
    ldr r1,[r4,#0x1c]
    str r1,[r5,#0x44]
    ldr r1,[r4,#0x20]
    str r1,[r0,#0x24]
    ldr r2,[r4,#0x4]
    add r0,r5,#0x24
    str r2,[r5,#0x4c]
    ldr r2,[r4,#0x8]
    str r2,[r5,#0x50]
    ldr r2,[r4,#0xc]
    str r2,[r5,#0x54]
    ldr r2,[r4,#0x10]
    str r2,[r5,#0x58]
    ldr r1,[r4,#0x14]
    str r1,[r5,#0x5c]
    ldr r1,[r4,#0x18]
    str r1,[r5,#0x60]
    ldr r1,[r4,#0x1c]
    str r1,[r5,#0x64]
    ldr r1,[r4,#0x20]
    str r1,[r5,#0x68]
    ldr r2,[r4,#0x24]
    ldr r1,[r5,#0x4]
    bl _ZN4gfl215renderingengine10scenegraph8AABBTree9BuildTreeEPNS_3gfx12IGLAllocatorEi
    str r7,[r5,#0x84]
    ldr r0,[r4,#0x0]
    mov r6,#0x0
    mov r0,r0, lsr #0x1
    str r0,[r5,#0x88]
L_0032bf78
    add r4,r5,r6, lsl #0x3
    str r7,[r4,#0x8c]
    ldr r0,[r5,#0x4]
    ldr r1,[r5,#0x88]
    ldr r2,[r0,#0x0]
    mov r1,r1, lsl #0x2
    ldr r2,[r2,#0x8]
    blx r2
    mov r2,r0
    str r0,[r4,#0x90]
    ldr r0,[r5,#0x88]
    cmp r0,#0x0
    beq L_0032bff4
    and r0,r0,#0x1
    cmp r0,#0x1
    streq r7,[r2,#0x0]
    ldr r2,[r5,#0x88]
    mov r1,#0x0
    moveq r1,#0x1
    cmp r2,r0
    bls L_0032bff4
L_0032bfcc
    ldr r2,[r4,#0x90]
    add r0,r0,#0x2
    str r7,[r2,r1,lsl #0x2]
    ldr r2,[r4,#0x90]
    add r1,r1,#0x1
    str r7,[r2,r1,lsl #0x2]
    ldr r2,[r5,#0x88]
    add r1,r1,#0x1
    cmp r2,r0
    bhi L_0032bfcc
L_0032bff4
    add r6,r6,#0x1
    cmp r6,#0x2
    bcc L_0032bf78
    ldmia sp!,{r3,r4,r5,r6,r7,r8,r9,r10,r11,pc}
litInstanceAllocatorCount DCD 0x0066ed40
litInstanceAllocator      DCD 0x0066ed3c
litUseCount               DCD 0x006a3b10
litNewParameterAllocator  DCD 0x0066ed44
litUserAllocator          DCD 0x0066ed38
}
}
