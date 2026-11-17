// gfl2::gfx::ctr::CTRPixelShader::CTRPixelShader @ 0x0035092c (0xec-byte retail
// span, 0x0035092c..0x00350a18, including the 5-word pool).
// Builds a pixel shader out of the caller's command stream: runs the GLMemory
// base construction inline (GLMemory vptr, the allocator pick and the consumed
// "new parameter" override), republishes the CTRPixelShader vptr, allocates
// `size` bytes of command data through the allocator's 16-aligned slot
// (vtable +0x0c), copies the commands in and records the size at +0x0c. Returns
// the object.
//
// Image symbol: _ZN4gfl23gfx3ctr13CTRPixelShaderC1EPvj
//
// Lane: asm. The constructor stores two fixed vptr literals (0x00648fd0 for
// GLMemory, 0x00648df4 for CTRPixelShader) which C++ would replace with _ZTV
// references, inlines the allocator pick twice (the second time as the
// three-global conditional chain retail keeps) with the compiled-out GFLassert
// four-zeroed-argument plus `mov r0,r0` barrier, and reads the aligned
// allocation slot through a hand-rolled vtable dispatch that no header declares.

#include <nn/types.h>

extern "C"
{
__asm void* _ZN4gfl23gfx3ctr13CTRPixelShaderC1EPvj(void* pThis, const void* pCode, u32 size)
{
    IMPORT __aeabi_memcpy

    push  {r4, r5, r6, r7, r8, r9, sl, lr}
    mov   r4, r0
    mov   r6, r1
    mov   sl, #0
    ldr   r0, [pc, #204]
    ldr   r7, [pc, #188]
    ldr   r8, [pc, #188]
    stm   r4, {r0, sl}
    mov   r5, r2
    ldr   r0, [r7]
    ldr   r1, [r8]
    ldr   r9, [pc, #172]
    orrs  r2, r0, r1
    beq   set_allocator
    cmp   r0, #0
    bne   store_allocator
    cmp   r1, #0
    movne r0, r1
    bne   store_allocator
    mov   r3, #0
    mov   r2, r3
    mov   r1, r3
    mov   r0, r3
    mov   r0, r0
    ldr   r0, [r9]
store_allocator
    str   r0, [r4, #4]
set_allocator
    ldr   r0, [pc, #120]
    str   sl, [r7]
    str   r0, [r4]
    ldr   r0, [r7]
    cmp   r0, #0
    ldreq r0, [r8]
    cmpeq r0, #0
    bne   alloc_data
    mov   r3, #0
    mov   r2, r3
    mov   r1, r3
    mov   r0, r3
    mov   r0, r0
    ldr   r0, [r9]
alloc_data
    mov   r2, #16
    ldr   r1, [r0]
    ldr   r3, [r1, #12]
    mov   r1, r5
    blx   r3
    cmp   r0, #0
    str   r0, [r4, #8]
    beq   ps_cmd_done
    mov   r2, r5
    mov   r1, r6
    bl    __aeabi_memcpy
ps_cmd_done
    mov   r0, r4
    str   r5, [r4, #12]
    pop   {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
    DCD 0x00648fd0
    DCD 0x00648df4
}
}
