// gfl2::gfx::ctr::CTRBlendStateObject::CTRBlendStateObject @ 0x00351770
// (388-byte retail span, 0x00351770..0x003518f4: 0x164 of code plus the 8-word
// pool at 0x003518d4).
// Builds a blend-state object: the GLMemory base, the blend descriptor
// (0x0f0f0f0f channel masks at +0x22, 1.0f at +0x10), the 0x22-byte copy at
// +0x2c, then a second GLMemory-derived object (0x60 bytes) whose four 0x20-byte
// elements at +0x10 are vector-constructed from 0x005a2370; that object's
// +0x08/+0x0c pair is filled with the low bit of the copied word and its inverse.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObjectC1Ev
//
// Lane: asm. Four vptr stores are fixed literals from the pool (0x00648c54,
// 0x00648e8c, 0x00648ee0); C++ stores `_ZTV<Class> + 8` and no relocatable table
// for these classes exists outside the raw data tail. The inner allocation also
// carries armcc's compiled-out-assert block (`mov r0..r3,#0` then `mov r0,r0`)
// twice, which no source form emits (notes/asm_to_cpp.md).
//
// C++ shape: GLMemory::GLMemory(); ... descriptor defaults ...;
//            m_pInner = new (GLMemory::GetAllocator()) InnerBlendObject();
#include <nn/types.h>

extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObjectC1Ev()
{
    IMPORT _ZN4gfl23gfx8GLMemoryC1Ev
    IMPORT __aeabi_memcpy4
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_004d1cfc
    stmdb sp!,{r4,r5,r6,lr}
    bl _ZN4gfl23gfx8GLMemoryC1Ev
    mov r4,r0
    ldr r0,litVptr
    mov r6,#0x0
    vldr s0,litZero
    str r0,[r4,#0x0]
    strb r6,[r4,#0xc]
    strb r6,[r4,#0x1c]
    strb r6,[r4,#0x1d]
    strb r6,[r4,#0x20]
    strb r6,[r4,#0x21]
    str r6,[r4,#0x8]
    vstr s0,[r4,#0x10]
    str r6,[r4,#0x14]
    mov r0,#0x1
    str r6,[r4,#0x18]
    strb r0,[r4,#0x1e]
    strb r0,[r4,#0x1f]
    mov r1,#0xf
    add r0,r4,#0x22
    bl func_004d1cfc
    ldr r0,litVptr2
    mov r2,#0x22
    add r1,r4,#0x8
    str r0,[r4,#0x0]
    strb r6,[r4,#0x30]
    strb r6,[r4,#0x40]
    strb r6,[r4,#0x41]
    strb r6,[r4,#0x42]
    strb r6,[r4,#0x43]
    strb r6,[r4,#0x44]
    strb r6,[r4,#0x45]
    str r6,[r4,#0x50]
    add r0,r4,#0x2c
    str r6,[r4,#0x54]
    bl __aeabi_memcpy4
    ldr r0,litNewParameterAllocator
    ldr r0,[r0,#0x0]
    cmp r0,#0x0
    bne L_00351840
    ldr r0,litInstanceAllocator
    ldr r0,[r0,#0x0]
    cmp r0,#0x0
    bne L_00351840
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,litUserAllocator
    ldr r0,[r0,#0x0]
L_00351840
    mov r2,#0x10
    ldr r1,[r0,#0x0]
    ldr r3,[r1,#0xc]
    mov r1,#0x60
    blx r3
    cmp r0,#0x0
    moveq r5,#0x0
    beq L_003518c8
    bl _ZN4gfl23gfx8GLMemoryC1Ev
    ldr r1,litVptr3
    mov r3,#0x2
    mov r2,#0x20
    str r1,[r0,#0x0]
    str r6,[r0,#0x8]
    str r6,[r0,#0xc]!
    ldr r1,litElementCtor
    add r0,r0,#0x4
    blx __aeabi_vec_ctor_nocookie_nodtor
    sub r5,r0,#0x10
    str r6,[r0,#0x40]
    ldr r0,[r0,#-0xc]
    cmp r0,#0x0
    bne L_003518b0
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
L_003518b0
    ldr r0,[r5,#0xc]
    mov r2,#0x1
    and r1,r0,#0x1
    bic r0,r2,r0
    str r0,[r5,#0xc]
    str r1,[r5,#0x8]
L_003518c8
    mov r0,r4
    str r5,[r4,#0x50]
    ldmia sp!,{r4,r5,r6,pc}
litVptr                 DCD 0x00648c54
litZero                 DCD 0x00000000
litVptr2                DCD 0x00648e8c
litNewParameterAllocator DCD 0x0066ed44
litInstanceAllocator    DCD 0x0066ed3c
litUserAllocator        DCD 0x0066ed38
litVptr3                DCD 0x00648ee0
litElementCtor          DCD 0x005a2370
}
}
