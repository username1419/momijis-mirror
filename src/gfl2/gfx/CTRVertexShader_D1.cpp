// gfl2::gfx::ctr::CTRVertexShader::~CTRVertexShader (complete) @ 0x0035111c
// (128-byte retail span, 0x0035111c..0x0035119c). Republishes the vtable word,
// then releases the compiled shader binary at +0xd8 through the allocator the
// same fallback chain the constructor stored, unless the binary pointer is
// null.
//
// Image symbol: _ZN4gfl23gfx3ctr15CTRVertexShaderD1Ev
//
// Lane: asm. The body stores the fixed vtable word 0x00648e24 from a literal,
// carries the compiled-out assert block as four zeroed argument registers plus
// a `mov r0,r0` interworking barrier before the third allocator fallback, and
// is the D1 half of a pair whose D0 retail pins separately. None of those three
// shapes has a C++ source form.
//
// C++ equivalent:
//   CTRVertexShader::~CTRVertexShader()
//   {
//       if (pBinary == NULL) // +0xd8
//           return;
//       // retail's compiled-out assert block: four zeroed argument registers
//       // and a `mov r0,r0` barrier before the third allocator fallback.
//       IGLAllocator* pAllocator = g_pNewParameterAllocator != NULL   ? g_pNewParameterAllocator
//                                  : g_pInstanceAllocator != NULL    ? g_pInstanceAllocator
//                                                                   : g_pUserAllocator;
//       pAllocator->Release(pBinary); // slot +0x10
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr15CTRVertexShaderD1Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #0xd8]
    ldr r0, [pc, #92]
    cmp r5, #0
    str r0, [r4]
    beq L_00351184
    ldr r0, [pc, #80]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00351174
    ldr r0, [pc, #68]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00351174
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #36]
    ldr r0, [r0]
L_00351174
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, r5
    blx r2
L_00351184
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00648e24
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
}
}
