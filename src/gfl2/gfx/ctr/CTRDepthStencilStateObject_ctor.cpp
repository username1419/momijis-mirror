// gfl2::gfx::ctr::CTRDepthStencilStateObject::CTRDepthStencilStateObject -
// construct the depth/stencil state object: run the GLMemory base construction,
// publish the abstract DepthStencilStateObject vptr, fill the two 0x22-byte
// state blocks at +0x8 (live) and +0x2c (default) with the initial depth and
// stencil state, copy the live block over the default one, then allocate and
// construct the 0x80-byte CTRCommandBufferManager<32u> the state object commits
// through (stored at +0x50).
//
// Retail span 0x0035200c..0x00352260 (0x254, incl. the 9-word pool).
//
// The C++ equivalent:
//
//   CTRDepthStencilStateObject::CTRDepthStencilStateObject()
//   {
//       GLMemory::GLMemory();                       // base construction
//       DepthStencilStateObject::DepthStencilStateObject();   // base vptr
//       m_depthFunc = 0;                            // +0x08
//       m_depthTestEnable = 1;                      // +0x0c
//       m_depthWriteEnable = 1;                     // +0x10
//       m_stencilEnable = 0;                        // +0x14
//       m_stencilWriteMask = 0xff;                  // +0x18
//       m_unk1c = 0;                                // +0x1c
//       m_stencilRef = 0;                           // +0x20
//       m_stencilReadMask = 0xff;                   // +0x21
//       m_stencilFunc[0] = 6; m_stencilFailOp[0] = 6;    // +0x22 .. (4 x u16 pairs)
//       m_stencilZFailOp[0] = 0; m_stencilZPassOp[0] = 0;
//       m_vptr = CTRDepthStencilStateObject_vtable;  // +0x00, now the CTR vtable
//       ... the same initial state written to the default block at +0x2c ...
//       m_defaultState = m_state;                   // memcpy4(+0x2c, +0x8, 0x22)
//       m_pCommandBufferManager = new CTRCommandBufferManager<32u>;
//       m_pCommandBufferManager->m_unk8 = 0;
//       m_pCommandBufferManager->m_unkC = 1;
//   }
//
// Written as asm because armcc cannot be steered to this scheduling from C++
// (the two state blocks are stored in an interleaved order, the vptr of the
// base class is published before the derived one, and the compiler's own
// null-check idiom for the allocator result is part of the byte sequence).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObjectC1Ev()
{
    IMPORT _ZN4gfl23gfx8GLMemoryC1Ev
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT __aeabi_memcpy4
    push {r4, r5, r6, r7, r8, lr}
    bl _ZN4gfl23gfx8GLMemoryC1Ev                     ; GLMemory::GLMemory
    ldr r1, =0x00648d3c                  ; DepthStencilStateObject vtable + 8
    mov r6, #0
    mov r3, #2
    str r1, [r0], #8
    ldr r1, =0x0034fbb0                  ; ctor of the 2-byte stencil op element
    mov r2, #1
    strb r6, [r0], #0x1a
    blx __aeabi_vec_ctor_nocookie_nodtor ; +0x22 aStencilFunc
    ldr r1, =0x00357d98
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor ; +0x24 aStencilFailOp
    ldr r1, =0x00357d98
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor ; +0x26 aStencilZFailOp
    ldr r1, =0x00357d98
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor ; +0x28 aStencilZPassOp
    strb r6, [r0, #-0x20]!               ; r0 = this + 8
    mov r7, #1
    str r7, [r0, #0x4]                   ; +0x0c depth test enable
    str r6, [r0, #0xc]                   ; +0x14 stencil enable
    mov r4, #0xff
    str r7, [r0, #0x8]                   ; +0x10 depth write enable
    strb r4, [r0, #0x10]                 ; +0x18 stencil write mask
    str r6, [r0, #0x14]                  ; +0x1c
    strb r6, [r0, #0x18]                 ; +0x20 stencil ref
    mov r5, #6
    strb r4, [r0, #0x19]                 ; +0x21 stencil read mask
    strb r5, [r0, #0x1a]                 ; +0x22 stencil func
    strb r6, [r0, #0x1c]
    strb r6, [r0, #0x1e]
    strb r6, [r0, #0x20]
    strb r5, [r0, #0x1b]
    ldr r1, =0x00648f24                  ; CTRDepthStencilStateObject vtable + 8
    strb r6, [r0, #0x1d]
    strb r6, [r0, #0x1f]
    strb r6, [r0, #0x21]
    str r1, [r0, #-0x8]!                 ; r0 = this
    ldr r1, =0x0034fbb0
    strb r6, [r0, #0x2c]!                ; r0 = this + 0x2c (the default block)
    mov r3, #2
    mov r2, #1
    add r0, r0, #0x1a
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, =0x00357d98
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, =0x00357d98
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, =0x00357d98
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    strb r6, [r0, #-0x20]!               ; r0 = this + 0x2c
    mov r2, #0x22
    str r7, [r0, #0x4]
    str r6, [r0, #0xc]
    str r7, [r0, #0x8]
    strb r4, [r0, #0x10]
    str r6, [r0, #0x14]
    strb r6, [r0, #0x18]
    strb r4, [r0, #0x19]
    strb r5, [r0, #0x1a]
    strb r6, [r0, #0x1c]
    strb r6, [r0, #0x1e]
    strb r6, [r0, #0x20]
    strb r5, [r0, #0x1b]
    strb r6, [r0, #0x1d]
    strb r6, [r0, #0x1f]
    strb r6, [r0, #0x21]
    str r6, [r0, #0x24]
    sub r5, r0, #0x2c                    ; r5 = this
    sub r1, r0, #0x24                    ; src = this + 8
    str r6, [r0, #0x28]
    bl __aeabi_memcpy4                   ; default block = live block
    ldr r0, =0x0066ed44                  ; g_pNewParameterAllocator
    ldr r0, [r0, #0]
    cmp r0, #0
    bne allocator_ready
    ldr r0, =0x0066ed3c                  ; g_pInstanceAllocator
    ldr r0, [r0, #0]
    cmp r0, #0
    bne allocator_ready
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, =0x0066ed38                  ; g_pUserAllocator
    ldr r0, [r0, #0]
allocator_ready
    mov r2, #0x10
    ldr r1, [r0, #0]                     ; allocator vptr
    ldr r3, [r1, #0xc]                   ; IGLAllocator::AllocAligned
    mov r1, #0x80
    blx r3
    cmp r0, #0
    moveq r4, #0
    beq store_manager
    bl _ZN4gfl23gfx8GLMemoryC1Ev                     ; GLMemory::GLMemory
    ldr r1, =0x00648ef0                  ; CTRCommandBufferManager<32u> vtable + 8
    mov r3, #2
    mov r2, #0x30
    str r1, [r0, #0]
    str r6, [r0, #0x8]
    str r6, [r0, #0xc]!
    ldr r1, =0x005a23ac                  ; CTRCommandBuffer16 ctor
    add r0, r0, #0x4
    blx __aeabi_vec_ctor_nocookie_nodtor
    sub r4, r0, #0x10                    ; r4 = the manager
    str r6, [r0, #0x60]
    ldr r0, [r0, #-0xc]
    cmp r0, #0
    bne flags_ready
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
flags_ready
    ldr r0, [r4, #0xc]
    and r1, r0, #0x1
    bic r0, r7, r0
    str r0, [r4, #0xc]
    str r1, [r4, #0x8]
store_manager
    mov r0, r5
    str r4, [r5, #0x50]                  ; m_pCommandBufferManager
    pop {r4, r5, r6, r7, r8, pc}
}
}
