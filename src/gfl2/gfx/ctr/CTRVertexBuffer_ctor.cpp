// gfl2::gfx::ctr::CTRVertexBuffer::CTRVertexBuffer @ 0x00350b3c (retail span
// 0x00350b3c..0x00350ce4, 424 bytes, plus the 32-byte literal pool at
// 0x00350cc4).
//
// Builds a vertex buffer: picks the allocator for +0x4 out of the three
// allocator globals (honouring the new-parameter override and clearing it),
// publishes the GLMemory vptr and then CTRVertexBuffer's, vector-constructs the
// twelve 0x70-byte attribute records at +0x16c and the twelve 0x14-byte
// descriptors at +0x6ac, clears the 0x150-byte block at +0x10 and the words at
// +0x8/+0x79c/+0x7a0, then allocates count*stride bytes through the allocator's
// aligned slot with alignment 0x80, copies the caller's data in and publishes
// the physical address at +0x7a0. The pool id and the flags byte are not read.
//
// Image symbol: _ZN4gfl23gfx3ctr15CTRVertexBufferC1EiijhPKv
//
// Lane: asm. Constructor with two fixed vptr literals (0x00648fd0 for GLMemory's
// table + 8 and 0x00648e08 for CTRVertexBuffer's), and each allocator pick
// contains the four-zeroed-argument `mov r0, r0` barrier that armcc emits for
// the inlined instance-allocator accessor (GLMemory.h records the same shape).
// The two arrays are constructed by `__aeabi_vec_ctor_nocookie_nodtor` driven by
// the raw element-constructor addresses 0x0016f894 and 0x0016f84c, which no
// source form reaches.
//
// C++ equivalent:
//   CTRVertexBuffer::CTRVertexBuffer(s32 count, s32 stride, u32 pool, u8 flags,
//                                    const void* pSrc)
//   {
//       dwUnk00 = 0x00648fd0;    // GLMemory vtable + 8
//       dwUnk04 = NULL;          // the allocator, set below when a global picks one
//       dwUnk08 = 0;
//       if (g_pNewParameterAllocator != NULL || g_pInstanceAllocator != NULL)
//       {
//           if (g_pNewParameterAllocator != NULL)
//               dwUnk04 = g_pNewParameterAllocator;
//           else if (g_pInstanceAllocator != NULL)
//               dwUnk04 = g_pInstanceAllocator;
//           else
//               dwUnk04 = g_pUserAllocator;
//       }
//       dwUnk00 = 0x00648e08;    // CTRVertexBuffer vtable + 8
//       g_pNewParameterAllocator = NULL;
//       // twelve 0x70-byte attribute records at +0x16c and twelve 0x14-byte
//       // descriptors at +0x6ac, zero-argument element constructors
//       dwUnk0c = 0;
//       memset(&bUnk10, 0, 0x150);
//       dwUnk08 = stride;
//       dwUnk79c = 0;
//       dwUnk7a0 = 0;
//       u32 size = count * stride;
//       pUnk79c = pAllocator->AllocAligned(size, 0x80); // IGLAllocator slot +0x0c
//       if (pUnk79c != NULL)
//           memcpy(pUnk79c, pSrc, size);
//       dwUnk7a0 = nngxGetPhysicalAddr(pUnk79c); // 0x00279ea0
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr15CTRVertexBufferC1EiijhPKv()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT __aeabi_memclr4
    IMPORT __aeabi_memcpy
    IMPORT InitVertexAttributeRecord // 0x0016f858
    IMPORT nngxGetPhysicalAddr        // 0x00279ea0
    stmdb sp!,{r4,r5,r6,r7,r8,r9,r10,r11,r12,lr}
    mov r4,r0
    mov r6,r2
    mov r9,#0x0
    mov r11,r1
    ldr r0,litGLMemoryVptr
    ldr r8,litNewParameterAllocator
    ldr r7,litInstanceAllocator
    ldr r10,litUserAllocator
    vpush {d8}
    stmia r4,{r0,r9}
    ldr r0,[r8,#0x0]
    ldr r1,[r7,#0x0]
    orrs r2,r0,r1
    beq L_00350ba8
    cmp r0,#0x0
    bne L_00350ba4
    cmp r1,#0x0
    movne r0,r1
    bne L_00350ba4
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,[r10,#0x0]
L_00350ba4
    str r0,[r4,#0x4]
L_00350ba8
    ldr r0,litVptr
    str r9,[r8,#0x0]
    ldr r1,litRecordCtor
    str r0,[r4,#0x0]
    mov r3,#0xc
    mov r2,#0x70
    add r0,r4,#0x16c
    str r9,[r4,#0x8]
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1,litDescriptorCtor
    mov r3,#0xc
    mov r2,#0x14
    add r0,r0,#0x540
    blx __aeabi_vec_ctor_nocookie_nodtor
    sub r5,r0,#0x6a0
    str r9,[r0,#-0x6a0]
    sub r0,r0,#0x400
    mov r1,#0x150
    sub r0,r0,#0x29c
    bl __aeabi_memclr4
    vldr s16,litZero
    mov r4,#0x0
L_00350c00
    add r0,r5,r4
    rsb r1,r4,r4,lsl #0x3
    strb r9,[r0,#0x154]
    add r0,r5,r1,lsl #0x4
    add r0,r0,#0x160
    bl InitVertexAttributeRecord
    add r0,r4,r4,lsl #0x2
    add r4,r4,#0x1
    add r0,r5,r0,lsl #0x2
    cmp r4,#0xc
    strb r9,[r0,#0x6a0]!
    vstr s16,[r0,#0x4]
    vstr s16,[r0,#0x8]
    vstr s16,[r0,#0xc]
    vstr s16,[r0,#0x10]
    bcc L_00350c00
    str r9,[r5,#0x790]
    str r6,[r5,#-0x4]
    str r9,[r5,#0x794]
    ldr r0,[r8,#0x0]
    sub r4,r5,#0xc
    cmp r0,#0x0
    ldreq r0,[r7,#0x0]
    cmpeq r0,#0x0
    bne L_00350c7c
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,[r10,#0x0]
L_00350c7c
    mul r5,r11,r6
    mov r2,#0x80
    ldr r1,[r0,#0x0]
    ldr r3,[r1,#0xc]
    mov r1,r5
    blx r3
    cmp r0,#0x0
    str r0,[r4,#0x79c]
    beq L_00350cac
    ldr r1,[sp,#0x34]
    mov r2,r5
    bl __aeabi_memcpy
L_00350cac
    ldr r0,[r4,#0x79c]
    bl nngxGetPhysicalAddr
    str r0,[r4,#0x7a0]
    mov r0,r4
    vpop {d8}
    ldmia sp!,{r4,r5,r6,r7,r8,r9,r10,r11,r12,pc}
litNewParameterAllocator DCD 0x0066ed44
litInstanceAllocator    DCD 0x0066ed3c
litUserAllocator        DCD 0x0066ed38
litGLMemoryVptr         DCD 0x00648fd0
litVptr                 DCD 0x00648e08
litRecordCtor           DCD 0x0016f894
litDescriptorCtor       DCD 0x0016f84c
litZero                 DCD 0x00000000
}
}
