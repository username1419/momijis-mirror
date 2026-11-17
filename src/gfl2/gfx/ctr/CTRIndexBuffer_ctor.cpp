// gfl2::gfx::ctr::CTRIndexBuffer::CTRIndexBuffer @ 0x003506a8 (372 bytes:
// 0x160 of code + the 5-word pool at 0x00350808).
//
// Builds an index buffer: picks the allocator for +0x04 out of the three cached
// allocator pointers, publishes the GLMemory vptr and then its own, stores the
// format byte at +0x0c, converts it to the element size (0 -> 2, 1 -> 4,
// 2 -> 1), divides the byte size by it into +0x08 (and mirrors it into +0x14),
// allocates the byte size through AllocAligned, stores the physical address at
// +0x10, sets the 16-bit flag at +0x18 for format 2, and copies the caller's
// data in.
//
// C++ equivalent (does not match: the vptr stores are fixed literals and both
// allocator picks contain armcc's four-zeroed-argument + `mov r0,r0` barrier
// block):
//   CTRIndexBuffer::CTRIndexBuffer(u32 sizeInBytes, u32 pool, u32 unk, u8 format,
//                                 void const* pSrc)
//   {
//       m_unk4 = CachedAllocator();
//       g_pNewParameterAllocator = 0;
//       ...
//   }
// `pool` and `unk` are not read by the body.
#include <nn/types.h>

extern "C"
{
__asm void _ZN4gfl23gfx3ctr14CTRIndexBufferC1EjjjhPKv()
{
    IMPORT __aeabi_uidivmod
    IMPORT __aeabi_memcpy
    IMPORT nngxGetPhysicalAddr
    stmdb sp!,{r0,r1,r2,r3,r4,r5,r6,r7,r8,r9,r10,r11,r12,lr}
    mov r4,r0
    add r0,sp,#0x38
    mov r7,#0x0
    ldmia r0,{r5,r11}
    ldr r0,litGLMemoryVptr
    ldr r10,litNewParameterAllocator
    ldr r8,litInstanceAllocator
    stmia r4,{r0,r7}
    ldr r9,litUserAllocator
    ldr r0,[r10,#0x0]
    ldr r1,[r8,#0x0]
    orrs r2,r0,r1
    beq L_00350710
    cmp r0,#0x0
    bne L_0035070c
    cmp r1,#0x0
    movne r0,r1
    bne L_0035070c
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,[r9,#0x0]
L_0035070c
    str r0,[r4,#0x4]
L_00350710
    ldr r0,litVptr
    str r7,[r10,#0x0]
    and r6,r5,#0xff
    str r0,[r4,#0x0]
    str r7,[r4,#0x8]
    str r7,[r4,#0x10]
    str r7,[r4,#0x14]
    strb r7,[r4,#0x18]
    ands r0,r5,#0xff
    str r7,[r4,#0x1c]
    moveq r1,#0x2
    strb r6,[r4,#0xc]
    beq L_00350774
    cmp r0,#0x1
    moveq r1,#0x4
    beq L_00350774
    cmp r0,#0x2
    moveq r1,#0x1
    beq L_00350774
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    mov r1,#0x1
L_00350774
    ldr r0,[sp,#0x4]
    bl __aeabi_uidivmod
    str r0,[r4,#0x8]
    ldr r0,[r10,#0x0]
    cmp r0,#0x0
    ldreq r0,[r8,#0x0]
    cmpeq r0,#0x0
    bne L_003507ac
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,[r9,#0x0]
L_003507ac
    mov r2,#0x80
    ldr r1,[r0,#0x0]
    ldr r3,[r1,#0xc]
    ldr r1,[sp,#0x4]
    blx r3
    str r0,[r4,#0x1c]
    bl nngxGetPhysicalAddr
    str r0,[r4,#0x10]
    ldr r0,[r4,#0x8]
    cmp r6,#0x2
    str r0,[r4,#0x14]
    moveq r0,#0x1
    movne r0,#0x0
    cmp r11,#0x0
    strb r0,[r4,#0x18]
    beq L_003507fc
    ldr r0,[r4,#0x1c]
    ldr r2,[sp,#0x4]
    mov r1,r11
    bl __aeabi_memcpy
L_003507fc
    add sp,sp,#0x10
    mov r0,r4
    ldmia sp!,{r4,r5,r6,r7,r8,r9,r10,r11,r12,pc}
litNewParameterAllocator DCD 0x0066ed44
litInstanceAllocator    DCD 0x0066ed3c
litUserAllocator        DCD 0x0066ed38
litGLMemoryVptr         DCD 0x00648fd0
litVptr                 DCD 0x00648dd8
}
}
