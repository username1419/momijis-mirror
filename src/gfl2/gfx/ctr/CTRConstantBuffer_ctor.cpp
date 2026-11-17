// gfl2::gfx::ctr::CTRConstantBuffer::CTRConstantBuffer @ 0x003511b0 (356 bytes:
// 0x14c of code + the 6-word pool at 0x003512fc).
//
// Builds a constant buffer: picks the allocator for +0x04 out of the three
// cached allocator pointers, publishes the GLMemory vptr and then its own,
// walks the (element id, count) pair stream at pElements (terminated by 0xff),
// accumulating the byte size into +0x0c from the element-size table at
// 0x005e59ac and recording each element id at +0x54[id] / the running size at
// +0x14[id], then allocates the total through AllocAligned and copies the
// caller's data in.
//
// C++ equivalent (does not match: the vptr stores are fixed literals and both
// allocator picks contain armcc's four-zeroed-argument + `mov r0,r0` barrier
// block):
//   CTRConstantBuffer::CTRConstantBuffer(u8 const* pElements, u32 unk, u32 unk2,
//                                       void const* pSrc)
//   {
//       m_unk4 = CachedAllocator();
//       g_pNewParameterAllocator = 0;
//       ...
//   }
// `unk` and `unk2` are not read by the body.
#include <nn/types.h>

extern "C"
{
__asm void _ZN4gfl23gfx3ctr17CTRConstantBufferC1EPKhjjPKv()
{
    IMPORT __aeabi_memcpy
    stmdb sp!,{r4,r5,r6,r7,r8,lr}
    mov r5,r1
    sub sp,sp,#0x20
    ldr r1,litGLMemoryVptr
    mov r4,r0
    ldr r8,litNewParameterAllocator
    ldr r0,litInstanceAllocator
    ldr r6,[sp,#0x38]
    mov r7,#0x0
    stmia r4,{r1,r7}
    ldr r1,[r8,#0x0]
    ldr r0,[r0,#0x0]
    orrs r2,r1,r0
    beq L_00351218
    cmp r1,#0x0
    movne r0,r1
    cmpeq r0,#0x0
    bne L_00351214
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,litUserAllocator
    ldr r0,[r0,#0x0]
L_00351214
    str r0,[r4,#0x4]
L_00351218
    ldr r0,litVptr
    str r7,[r8,#0x0]
    str r0,[r4,#0x0]
    str r7,[r4,#0x8]
    str r7,[r4,#0xc]
    str r7,[r4,#0x10]
    ldr r0,[r4,#0x4]
    cmp r0,#0x0
    bne L_00351250
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_00351250
    ldr r0,litElementSizeTable
    str r7,[r4,#0xc]
    vldmia r0,{s0,s1,s2,s3,s4,s5,s6,s7}
    vstmia sp,{s0,s1,s2,s3,s4,s5,s6,s7}
    str r7,[r4,#0x8]
    ldrb r0,[r5,#0x0]
    cmp r0,#0xff
    movne r1,sp
    addne r0,r4,#0x54
    beq L_003512c0
L_00351278
    ldr r3,[r4,#0x8]
    ldrb r2,[r5,#0x0]
    strb r2,[r3,r0]
    ldrd r2,[r4,#0x8]
    add r2,r4,r2,lsl #0x2
    str r3,[r2,#0x14]
    ldrb r2,[r5,#0x0]
    ldrb r12,[r5,#0x1]
    ldr r3,[r4,#0xc]
    ldr r2,[r1,r2,lsl #0x2]
    mla r2,r2,r12,r3
    str r2,[r4,#0xc]
    ldr r2,[r4,#0x8]
    add r2,r2,#0x1
    str r2,[r4,#0x8]
    ldrb r2,[r5,#0x2]!
    cmp r2,#0xff
    bne L_00351278
L_003512c0
    ldr r0,[r4,#0x4]
    ldr r1,[r4,#0xc]
    ldr r2,[r0,#0x0]
    ldr r3,[r2,#0xc]
    mov r2,#0x80
    blx r3
    cmp r6,#0x0
    str r0,[r4,#0x10]
    beq L_003512f0
    ldr r2,[r4,#0xc]
    mov r1,r6
    bl __aeabi_memcpy
L_003512f0
    add sp,sp,#0x20
    mov r0,r4
    ldmia sp!,{r4,r5,r6,r7,r8,pc}
litNewParameterAllocator DCD 0x0066ed44
litInstanceAllocator    DCD 0x0066ed3c
litGLMemoryVptr         DCD 0x00648fd0
litUserAllocator        DCD 0x0066ed38
litVptr                 DCD 0x00648e70
litElementSizeTable     DCD 0x005e59ac
}
}
