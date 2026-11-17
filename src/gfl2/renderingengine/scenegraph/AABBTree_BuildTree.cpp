// gfl2::renderingengine::scenegraph::AABBTree::BuildTree @ 0x0032d504
// (retail span 0x0032d504..0x0032d820, 796 bytes: 760 bytes of code and the
// nine-word literal pool at 0x0032d7fc).
//
// Splits this tree node's box into eight octants and recurses down to level 0.
// On the first call it also builds the child array: one 0x308-byte block holding
// a {0x60, 8} header and eight 0x60-byte AABBTree children, constructed through
// the AABBTree constructor at 0x0032d93c, with the instance allocator published
// while the block is live. Each octant spans [boxMin, center] on the -1 side of
// an axis and [center, boxMax] on the +1 side, and records its parent, depth and
// octant index before recursing. SceneGraphManager::InitializeNodes calls it
// once, for the manager's own box at +0x24.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8AABBTree9BuildTreeEPNS_3gfx12IGLAllocatorEi
//
// Lane: asm (notes/source_style.md §9). Five compiled-out GFL_ASSERT sites are
// left as armcc's four zeroed argument registers plus the `mov r0, r0`
// interworking barrier; no source form emits that sequence, so the body keeps
// retail's instructions and the literal pool.
#include <nn/types.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8AABBTree9BuildTreeEPNS_3gfx12IGLAllocatorEi()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT _Z17CalcVector4CenterPfPKf
    stmdb sp!,{r0,r1,r2,r4,r5,r6,r7,r8,r9,r10,r11,lr}
    mov r5,r0
    sub r8,r2,#0x1
    vpush {d8}
    sub sp,sp,#0x78
    ldr r0,[r0,#0x4c]
    cmp r0,#0x0
    bne L_0032d7ec
    ldr r6,litInstanceAllocatorCount
    ldr r7,litInstanceAllocator
    ldr r4,[sp,#0x84]
    ldr r0,[r6,#0x0]
    cmp r0,#0x0
    bne L_0032d57c
    ldr r0,[r7,#0x0]
    cmp r0,#0x0
    beq L_0032d55c
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_0032d55c
    cmp r4,#0x0
    bne L_0032d578
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_0032d578
    str r4,[r7,#0x0]
L_0032d57c
    ldr r0,[r6,#0x0]
    mov r4,#0x308
    add r0,r0,#0x1
    str r0,[r6,#0x0]
    ldr r0,litNewParameterAllocator
    ldr r0,[r0,#0x0]
    cmp r0,#0x0
    ldreq r0,[r7,#0x0]
    cmpeq r0,#0x0
    bne L_0032d5c0
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,litUserAllocator
    ldr r0,[r0,#0x0]
L_0032d5c0
    ldr r1,[r0,#0x0]
    ldr r2,[r1,#0x8]
    mov r1,r4
    blx r2
    cmp r0,#0x0
    beq L_0032d5fc
    add r0,r0,#0x8
    mov r2,#0x8
    sub r4,r0,#0x8
    mov r1,#0x60
    mov r3,r2
    stmia r4,{r1,r2}
    mov r2,r1
    ldr r1,litAABBTreeCtor
    blx __aeabi_vec_ctor_nocookie_nodtor
L_0032d5fc
    str r0,[r5,#0x4c]
    ldr r0,[r6,#0x0]
    sub r0,r0,#0x1
    cmp r0,#0x0
    str r0,[r6,#0x0]
    moveq r0,#0x0
    streq r0,[r7,#0x0]
    bge L_0032d630
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_0032d630
    vldr s17,litOne
    ldr r1,litOctantTable
    vstr s17,[sp,#0x30]
    vldr s16,litZero
    vstr s17,[sp,#0x34]
    vstr s17,[sp,#0x38]
    vstr s16,[sp,#0x3c]
    ldrd r0,[r1,#0x0]
    ldr r11,litMinusOne
    add r10,sp,#0x8
    strd r0,[sp,#0x8]
    mov r0,#0x0
    str r0,[sp,#0x60]
L_0032d664
    ldr r0,[r10,r0,lsl #0x2]
    mov r9,#0x0
    str r0,[sp,#0x30]
L_0032d670
    ldr r0,[r10,r9,lsl #0x2]
    mov r6,#0x0
    str r0,[sp,#0x34]
L_0032d67c
    add r0,r10,r6, lsl #0x2
    mov r7,#0x0
    vldr s0,[r0]
    add r0,sp,#0x28
    vstr s0,[sp,#0x38]
    vldr s1,[sp,#0x30]
    mov r4,#0x0
    vcmpe.f32 s1,s16
    vmrs APSR_nzcv,fpscr
    vldr s1,[sp,#0x34]
    movcc r7,#0x1
    vcmpe.f32 s1,s16
    vmrs APSR_nzcv,fpscr
    vcmpe.f32 s0,s16
    orrcc r7,r7,#0x2
    vmrs APSR_nzcv,fpscr
    vldr s0,[sp,#0x3c]
    vstr s16,[sp,#0x20]
    vstr s16,[sp,#0x24]
    vcmpe.f32 s0,s16
    vstmia r0,{s16,s17}
    orrcc r7,r7,#0x4
    vstr s16,[sp,#0x10]
    vstr s16,[sp,#0x14]
    vmrs APSR_nzcv,fpscr
    add r0,sp,#0x18
    vstmia r0,{s16,s17}
    orrcc r7,r7,#0x8
L_0032d6ec
    add r0,sp,#0x30
    ldr r0,[r0,r4,lsl #0x2]
    cmp r0,r11
    bne L_0032d72c
    add r2,r5,#0x8
    add r0,sp,#0x20
    ldr r1,[r2,r4,lsl #0x2]
    str r1,[r0,r4,lsl #0x2]
    add r1,r5,#0x8
    add r0,sp,#0x50
    bl _Z17CalcVector4CenterPfPKf
    add r2,sp,#0x50
    add r0,sp,#0x10
    ldr r1,[r2,r4,lsl #0x2]
    str r1,[r0,r4,lsl #0x2]
    b L_0032d758
L_0032d72c
    add r1,r5,#0x8
    add r0,sp,#0x50
    bl _Z17CalcVector4CenterPfPKf
    add r0,sp,#0x50
    add r3,sp,#0x20
    ldr r1,[r0,r4,lsl #0x2]
    add r2,r5,#0x18
    add r0,sp,#0x10
    str r1,[r3,r4,lsl #0x2]
    ldr r1,[r2,r4,lsl #0x2]
    str r1,[r0,r4,lsl #0x2]
L_0032d758
    add r4,r4,#0x1
    cmp r4,#0x3
    bcc L_0032d6ec
    add r1,sp,#0x10
    ldr r0,[r5,#0x4c]
    add r3,r7,r7, lsl #0x1
    vldmia r1,{s0-s7}
    add r0,r0,r3, lsl #0x5
    cmp r8,#0x0
    str r5,[r0,#0x48]
    ldr r0,[r5,#0x4c]
    add r0,r0,r3, lsl #0x5
    str r8,[r0,#0x58]!
    str r7,[r0,#0x4]
    ldr r0,[r5,#0x4c]
    add r2,r0,r3, lsl #0x5
    add r0,r2,#0x8
    add r2,r2,#0x18
    vstmia r0,{s4,s5,s6,s7}
    vstmia r2,{s0,s1,s2,s3}
    beq L_0032d7c0
    ldr r0,[r5,#0x4c]
    ldr r1,[sp,#0x84]
    mov r2,r8
    add r0,r0,r3, lsl #0x5
    bl _ZN4gfl215renderingengine10scenegraph8AABBTree9BuildTreeEPNS_3gfx12IGLAllocatorEi
L_0032d7c0
    add r6,r6,#0x1
    cmp r6,#0x2
    bcc L_0032d67c
    add r9,r9,#0x1
    cmp r9,#0x2
    bcc L_0032d670
    ldr r0,[sp,#0x60]
    add r0,r0,#0x1
    cmp r0,#0x2
    str r0,[sp,#0x60]
    bcc L_0032d664
L_0032d7ec
    add sp,sp,#0x78
    vpop {d8}
    add sp,sp,#0xc
    ldmia sp!,{r4,r5,r6,r7,r8,r9,r10,r11,pc}
litInstanceAllocatorCount DCD 0x0066ed40
litInstanceAllocator      DCD 0x0066ed3c
litNewParameterAllocator  DCD 0x0066ed44
litUserAllocator          DCD 0x0066ed38
litAABBTreeCtor           DCD 0x0032d93c
litOne                    DCD 0x3f800000
litZero                   DCD 0x00000000
litOctantTable            DCD 0x005e64fc
litMinusOne               DCD 0xbf800000
}
}
