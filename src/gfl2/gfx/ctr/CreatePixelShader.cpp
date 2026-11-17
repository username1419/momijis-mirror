// gfl2::gfx::ctr::CreatePixelShader @ 0x00353dc8 - bump the shader counter,
// allocate a 0x10-byte pixel-shader command record from the GL allocator and
// run its construction body (_ZN4gfl23gfx3ctr13CTRPixelShaderC1EPvj); returns 0 when the allocation
// fails. The CTRGL device argument is not used.
//
// Faithful C++ (armcc 4.1 keeps the size constant in a callee-saved register
// across the allocator call, which no C++ spelling reproduces, so the body is
// written as asm):
//
//   g_shaderObjectCount++;
//   u32* pAllocator = gfl2::gfx::GLMemory::GetAllocator();
//   void* pShader = (*(AllocFn*)(*(u8**)pAllocator + 8))(pAllocator, 0x10);
//   if (pShader == 0) return 0;
//   return _ZN4gfl23gfx3ctr13CTRPixelShaderC1EPvj(pShader, pCode, size);
//
// Retail span 0x00353dc8..0x00353e1c (0x54, incl. the 1-word pool).

#include <nn/types.h>

extern "C"
{
__asm void* _ZN4gfl23gfx3ctr17CreatePixelShaderEPvPKvj()
{
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr13CTRPixelShaderC1EPvj

    ldr   r0, [pc, #0x48]
    push  {r4, r5, r6, lr}
    mov   r5, r1
    mov   r6, r2
    ldr   r1, [r0]
    mov   r4, #0x10
    add   r1, r1, #1
    str   r1, [r0]
    bl    _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr   r1, [r0]
    ldr   r2, [r1, #8]
    mov   r1, r4
    blx   r2
    cmp   r0, #0
    beq   pixel_create_fail
    mov   r2, r6
    mov   r1, r5
    pop   {r4, r5, r6, lr}
    b     _ZN4gfl23gfx3ctr13CTRPixelShaderC1EPvj
pixel_create_fail
    pop   {r4, r5, r6, pc}
    DCD 0x006a3b10
}
}
