// gfl2::gfx::GLMemory::GLMemory @ 0x00357970 (124 bytes: 0x6c of code plus the
// 4-word pool at 0x003579dc).
// Base construction of every GL object: publishes the GLMemory vptr, picks the
// allocator at +0x04 out of the three cached allocator pointers (the "new
// parameter" override first, then the instance allocator, then the user
// allocator - only the two overrides are tested before the fallback) and
// consumes the override. The concrete backend republishes its own vptr over this
// one right after the call.
//
// Image symbol: _ZN4gfl23gfx8GLMemoryC1Ev
//
// Lane: asm. The vptr is a fixed literal (0x00648fd0), which C++ would store as
// a _ZTV reference, and the allocator pick inlines the compiled-out GFLassert
// argument setup (`mov r3,#0; mov r2,r3; mov r1,r3; mov r0,r3`) plus the
// `mov r0,r0` interworking barrier. The C++ equivalent is
//   m_pAllocator = GetAllocator() when an override is installed;
//   g_pNewParameterAllocator = NULL;

#include <nn/types.h>

extern "C"
{
__asm void _ZN4gfl23gfx8GLMemoryC1Ev()
{
    stmdb sp!,{r4,r5,r6,lr}
    mov r4,r0
    ldr r0,litGLMemoryVptr
    ldr r6,litNewParameterAllocator
    ldr r1,litInstanceAllocator
    mov r5,#0x0
    stmia r4,{r0,r5}
    ldr r0,[r6,#0x0]
    ldr r1,[r1,#0x0]
    orrs r2,r0,r1
    beq L_003579d0
    cmp r0,#0x0
    bne L_003579cc
    cmp r1,#0x0
    movne r0,r1
    bne L_003579cc
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,litUserAllocator
    ldr r0,[r0,#0x0]
L_003579cc
    str r0,[r4,#0x4]
L_003579d0
    mov r0,r4
    str r5,[r6,#0x0]
    ldmia sp!,{r4,r5,r6,pc}
litGLMemoryVptr         DCD 0x00648fd0
litNewParameterAllocator DCD 0x0066ed44
litInstanceAllocator    DCD 0x0066ed3c
litUserAllocator        DCD 0x0066ed38
}
}
