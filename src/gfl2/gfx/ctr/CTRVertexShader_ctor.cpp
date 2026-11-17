// gfl2::gfx::ctr::CTRVertexShader construction body @ 0x00350e34 - run the
// GLMemory base construction inline (vptr 0x00648fd0, allocator selection,
// clearing the "new parameter" override), publish the derived vptr 0x00648e24,
// build the shader command list at +0x8 (InitShaderCommandList, then the
// uniform-info array at +0xe4 and the 8-entry node table at +0x120), allocate
// the command buffer through the allocator's aligned slot (+0xc, alignment
// 0x80), lay the shader out (SetupShaderCommandList), resolve every uniform of
// the caller's 5-byte-per-record table (FindShaderUniform + the bank table at
// 0x005e5ae0) and count the bank-1 uniforms.
//
// Written as asm: the body is the armcc expansion of the GLMemory base
// construction plus three array constructions and two loops, none of which a
// C++ spelling reproduces byte for byte. The faithful C++ shape is
//   p = GLMemory::Construct(this);           // vptr, allocator, override clear
//   InitShaderCommandList(this + 0x8);
//   ... uniform array (12 bytes each) and node table (8 entries, 12 bytes) ...
//   pBuffer = allocator->AllocAligned(CalcDescriptorDataSize(this + 0x118, res), 0x80);
//   SetupShaderCommandList(this + 0x118, *(void**)(this + 0x114), 0, -1, pBuffer);
//   for (i = 0; pConstants[i] != -1; i++) { ... FindShaderUniform ... }
//
// Retail span 0x00350e34..0x0035108c (0x258, incl. the 8-word pool).

#include <nn/types.h>

extern "C"
{
__asm void* _ZN4gfl23gfx3ctr13CTRVertexShaderC1EPvjPh(void* pThis, void* pResource, u32 param2, const u8* pConstants)
{
    IMPORT InitShaderCommandList
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT CalcDescriptorDataSize
    IMPORT _ZN4nngx22SetupShaderCommandListEPNS_17ShaderCommandListEPviiS2_
    IMPORT _ZN4nngx17FindShaderUniformEPNS_17ShaderCommandListEPNS_17ShaderUniformInfoEi
    IMPORT CountShaderUniforms

    push  {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov   r4, r0
    mov   r5, r1
    mov   r6, r3
    mov   sl, #0
    ldr   r0, [pc, #552]
    ldr   r9, [pc, #536]
    ldr   r7, [pc, #536]
    stm   r4, {r0, sl}
    ldr   r8, [pc, #532]
    ldr   r1, [r9]
    ldr   r0, [r7]
    orrs  r2, r1, r0
    beq   vs_set_vptr
    cmp   r1, #0
    movne r0, r1
    cmpeq r0, #0
    bne   vs_store_alloc
    mov   r3, #0
    mov   r2, r3
    mov   r1, r3
    mov   r0, r3
    mov   r0, r0
    ldr   r0, [r8]
vs_store_alloc
    str   r0, [r4, #4]
vs_set_vptr
    ldr   r0, [pc, #476]
    str   sl, [r9]
    str   r0, [r4]
    add   r0, r4, #8
    bl    InitShaderCommandList
    sub   r0, r0, #8
    ldr   r1, [pc, #456]
    str   sl, [r0, #212]
    str   sl, [r0, #216]
    strb  sl, [r0, #220]
    mov   r3, #12
    mov   r2, #1
    add   r0, r0, #228
    blx   __aeabi_vec_ctor_nocookie_nodtor
    mov   r1, #0
    strb  sl, [r0, #-4]!
vs_clear_bytes
    add   r2, r0, r1
    add   r1, r1, #1
    cmp   r1, #12
    strb  sl, [r2, #4]
    bcc   vs_clear_bytes
    mov   r2, #0
    mov   r1, r2
vs_clear_words
    add   r3, r0, r2, lsl #2
    add   r2, r2, #1
    add   r1, r1, #2
    add   ip, r0, r2, lsl #2
    str   sl, [r3, #16]
    cmp   r1, #12
    add   r2, r2, #1
    str   sl, [ip, #16]
    bcc   vs_clear_words
    ldr   r1, [pc, #356]
    mov   r3, #12
    mov   r2, #8
    add   r0, r0, #64
    blx   __aeabi_vec_ctor_nocookie_nodtor
    str   r5, [r0, #-76]
    sub   r4, r0, #288
    str   sl, [r0, #96]
    mov   r1, r5
    sub   r0, r0, #280
    bl    CalcDescriptorDataSize
    mov   r5, r0
    ldr   r0, [r9]
    cmp   r0, #0
    ldreq r0, [r7]
    cmpeq r0, #0
    bne   vs_alloc_buffer
    mov   r3, #0
    mov   r2, r3
    mov   r1, r3
    mov   r0, r3
    mov   r0, r0
    ldr   r0, [r8]
vs_alloc_buffer
    mov   r2, #128
    ldr   r1, [r0]
    ldr   r3, [r1, #12]
    mov   r1, r5
    blx   r3
    str   r0, [r4, #216]
    str   r0, [sp]
    ldr   r1, [r4, #212]
    mvn   r3, #0
    mov   r2, #0
    add   r0, r4, #8
    bl    _ZN4nngx22SetupShaderCommandListEPNS_17ShaderCommandListEPviiS2_
    ldrb  r0, [r6]
    mov   r5, #0
    cmp   r0, #255
    ldrne r8, [pc, #208]
    beq   vs_uniforms_done
vs_uniform_loop
    add   r0, r4, r5, lsl #3
    add   r7, r0, #288
    mov   r2, r5
    mov   r1, r7
    add   r0, r4, #8
    bl    _ZN4nngx17FindShaderUniformEPNS_17ShaderCommandListEPNS_17ShaderUniformInfoEi
    cmp   r0, #0
    nop
    bne   vs_uniform_found
    mov   r3, #0
    mov   r2, r3
    mov   r1, r3
    mov   r0, r3
    mov   r0, r0
vs_uniform_found
    ldrb  r2, [r6, #4]
    add   r1, r4, r5, lsl #2
    ldrb  r0, [r6, #3]
    sub   r2, r2, #1
    str   r7, [r1, #240]
    and   r1, r2, #255
    add   r1, r1, r1, lsl #2
    add   r1, r8, r1, lsl #3
    ldr   r7, [r1, r0, lsl #2]
    cmp   r7, #0
    bge   vs_store_uniform
    mov   r3, #0
    mov   r2, r3
    mov   r1, r3
    mov   r0, r3
    mov   r0, r0
vs_store_uniform
    add   r0, r4, r5
    add   r1, r5, #1
    strb  r7, [r0, #228]
    ldrb  r0, [r6, #5]!
    and   r5, r1, #255
    cmp   r0, #255
    bne   vs_uniform_loop
vs_uniforms_done
    mov   r2, #1
    mov   r1, #0
    add   r0, r4, #8
    strb  r5, [r4, #224]
    bl    CountShaderUniforms
    strb  r0, [r4, #220]
    mov   r0, r4
    pop   {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
    DCD 0x00648fd0
    DCD 0x00648e24
    DCD 0x00579afc
    DCD 0x0016f0e4
    DCD 0x005e5ae0
}
}
