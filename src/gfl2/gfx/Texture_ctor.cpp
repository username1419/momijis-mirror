// gfl2::gfx::Texture::Texture @ 0x003548c0 (0xb8-byte retail span,
// 0x003548c0..0x00354978, the last 5 words being the literal pool). Constructs
// the platform-independent texture record: runs the GLMemory base construction
// inline (GLMemory vptr, allocator selection, clearing the "new parameter"
// override), publishes the Texture vptr, copies the caller's 0x1e-byte
// description to +0x08 and clears the eight per-mip pointers at +0x28.
//
// Image symbol: _ZN4gfl23gfx7TextureC1EPv
//
// Lane: asm. A constructor cannot store retail's two fixed vptr literals
// (0x00648fd0 while the base is built, 0x00648f84 after) - C++ references
// _ZTV<Texture>+8 - and it inlines the GLMemory base body, whose compiled-out
// assert block leaves a `mov r0,r0` barrier. The class also has no header
// (only the forward declaration in CTRGL.h), and the literal pool order is
// retail's, not first-use.
//
// C++ equivalent:
//   Texture::Texture(const void* pDesc)
//   {
//       m_pAllocator = NULL;
//       if (g_pNewParameterAllocator != NULL || g_pInstanceAllocator != NULL)
//       {
//           m_pAllocator = g_pNewParameterAllocator != NULL   ? g_pNewParameterAllocator
//                        : g_pInstanceAllocator != NULL      ? g_pInstanceAllocator
//                                                           : g_pUserAllocator;
//       }
//       g_pNewParameterAllocator = NULL;
//       bUnk08 = 0;
//       bUnk10 = 0;
//       bUnk24 = 0;
//       bUnk25 = 0;
//       memcpy(&m_desc, pDesc, 0x1e); // +0x08
//       for (u32 i = 0; i < 8; i++)
//           m_apMipData[i] = NULL;    // +0x28
//   }
extern "C"
{
__asm void _ZN4gfl23gfx7TextureC1EPv()
{
    IMPORT __aeabi_memcpy4
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [pc, #0xac]          ; 0x00648fd0 GLMemory vtable + 8
    ldr r7, [pc, #0xa0]          ; 0x0066ed44 &g_pNewParameterAllocator
    ldr r1, [pc, #0xa0]          ; 0x0066ed3c &g_pInstanceAllocator
    mov r6, #0
    stmia r4, {r0, r6}
    ldr r0, [r7]
    ldr r1, [r1]
    orrs r2, r0, r1
    beq allocator_done
    cmp r0, #0
    bne store_allocator
    cmp r1, #0
    movne r0, r1
    bne store_allocator
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #0x64]          ; 0x0066ed38 &g_pUserAllocator
    ldr r0, [r0]
store_allocator
    str r0, [r4, #4]
allocator_done
    ldr r0, [pc, #0x5c]          ; 0x00648f84 Texture vtable + 8
    str r6, [r7]                 ; g_pNewParameterAllocator = 0
    mov r2, #0x1e
    str r0, [r4]
    strb r6, [r4, #8]
    strb r6, [r4, #0x10]
    strb r6, [r4, #0x24]
    mov r1, r5
    add r0, r4, #8
    strb r6, [r4, #0x25]
    bl __aeabi_memcpy4
    str r6, [r4, #0x28]
    str r6, [r4, #0x2c]
    str r6, [r4, #0x30]
    str r6, [r4, #0x34]
    str r6, [r4, #0x38]
    str r6, [r4, #0x3c]
    str r6, [r4, #0x40]
    mov r0, r4
    str r6, [r4, #0x44]
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x00648fd0
    DCD 0x0066ed38
    DCD 0x00648f84
}
}
