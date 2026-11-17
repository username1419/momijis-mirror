// gfl2::gfx::ctr::CTRVertexShader::Create @ 0x00353ebc (retail span
// 0x00353ebc..0x00353f18, 92 bytes, the last word being the use-counter literal).
// Bumps the gfx use counter at 0x006a3b10, takes a 0x184-byte shader object from
// the allocator GetAllocator picks and runs its construction body over that
// memory. A failed allocation returns NULL. The CTRGL device argument is not used.
//
// Image symbol: _ZN4gfl23gfx3ctr15CTRVertexShader6CreateEPNS1_5CTRGLEjjPKc
//
// Lane: asm. Retail keeps the allocation size in a callee-saved register (r4,
// `mov r1,r4` at 0x00353ef0) across the GetAllocator call and spills it into a
// sixth saved register; the C++ spelling armcc 4.1 -Otime emits materialises the
// constant at the use site (`mov r1,#388` after the blx) and pushes only four
// registers, so the body is two instructions shorter. The same shape keeps
// CreatePixelShader (src/gfl2/gfx/ctr/CreatePixelShader.cpp) as asm.
//
// C++ equivalent:
//   var_006a3b10++;
//   pAllocator = GLMemory::GetAllocator();
//   pShader = pAllocator->Alloc(0x184);
//   if (pShader == NULL) return NULL;
//   return _ZN4gfl23gfx3ctr13CTRVertexShaderC1EPvjPh(pShader, param1, param2, pConstants);

#include <nn/types.h>

extern "C"
{
__asm void* _ZN4gfl23gfx3ctr15CTRVertexShader6CreateEPNS1_5CTRGLEjjPKc()
{
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr13CTRVertexShaderC1EPvjPh

    ldr   r0, [pc, #0x50]
    push  {r4, r5, r6, r7, r8, lr}
    mov   r5, r1
    mov   r6, r2
    ldr   r1, [r0]
    mov   r7, r3
    mov   r4, #0x184
    add   r1, r1, #1
    str   r1, [r0]
    bl    _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr   r1, [r0]
    ldr   r2, [r1, #8]
    mov   r1, r4
    blx   r2
    cmp   r0, #0
    beq   create_fail
    mov   r3, r7
    mov   r2, r6
    mov   r1, r5
    pop   {r4, r5, r6, r7, r8, lr}
    b     _ZN4gfl23gfx3ctr13CTRVertexShaderC1EPvjPh
create_fail
    pop   {r4, r5, r6, r7, r8, pc}
    DCD 0x006a3b10
}
}
