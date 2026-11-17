// gfl2::gfx::ctr::CTRTexture::CTRTexture - construct the CTR texture: run the
// Texture base construction, publish the CTRTexture vptr, clear the CPU/physical
// address and the render-target pointer, map the description's format byte
// through the PICA format table (0xff means "no such format", in which case the
// result is dropped), and - when the description asks for a buffer - create the
// render target through the allocator, take its buffer address and physical
// address.
//
// Retail span 0x00350124..0x00350284 (0x160, incl. the 6-word pool).
//
// The C++ equivalent:
//
//   CTRTexture::CTRTexture(const void* pDesc) : Texture(pDesc)
//   {
//       m_pVtable = CTRTexture_vtable;
//       m_pCpuAddress = 0;
//       m_dwPhysicalAddress = 0;
//       m_bUnk50 = s_picaFormatTable[*(const s8*)((const u8*)this + 0x24)];
//       if (m_bUnk50 == 0xff) { }
//       if ((*(const u32*)((const u8*)pDesc + 4) & 1) != 0)
//       {
//           u32 desc[8];
//           desc[0] = 9;
//           *(u8*)((u8*)desc + 4) = *(const u8*)((const u8*)pDesc + 8);
//           desc[2] = *(const u32*)((const u8*)pDesc + 0xc);
//           desc[3] = *(const u32*)((const u8*)pDesc + 0x10);
//           desc[4] = 1;
//           *(u8*)((u8*)desc + 0x14) = *(const u8*)((const u8*)pDesc + 0x1c);
//           *(u8*)((u8*)desc + 0x15) = *(const u8*)((const u8*)pDesc + 0x1d);
//           desc[6] = desc[2];
//           desc[7] = desc[3];
//           g_gfxUseCount++;
//           IGLAllocator* pAllocator = (IGLAllocator*)GLMemory::GetAllocator();
//           void* pTarget = pAllocator->Alloc(0x78);
//           if (pTarget != 0)
//           {
//               pTarget = CTRGL::CreateRenderTarget(pTarget, &desc, 0);
//           }
//           m_pCpuAddress = *(void**)((u8*)pTarget + 0x28);
//           m_dwPhysicalAddress = nngxGetPhysicalAddr();
//           m_pRenderTarget = pTarget;
//       }
//   }
//
// Written as asm: the constructor codegen, the description staged on the stack
// in retail's exact order and the dropped-format null-check scaffolding are not
// reproducible from C++.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr10CTRTextureC1EPv()
{
    IMPORT _ZN4gfl23gfx7TextureC1EPv
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr5CTRGL18CreateRenderTargetEPNS0_7SurfaceEPKNS0_11SurfaceDescEj
    IMPORT nngxGetPhysicalAddr
    push {r4, r5, r6, lr}
    sub sp, sp, #0x20
    mov r5, r1
    bl _ZN4gfl23gfx7TextureC1EPv
    ldr r2, [pc, #0x130]         ; 0x00648d8c CTRTexture vtable + 8
    ldrsb r1, [r0, #0x24]        ; description format byte
    mov r6, #0
    str r2, [r0]
    str r6, [r0, #0x48]
    mov r4, r0
    str r6, [r0, #0x4c]
    ldr r0, [pc, #0x118]         ; 0x005e5ab0 PICA format table
    ldrb r1, [r0, r1]
    cmp r1, #0xff
    strb r1, [r4, #0x50]
    bne format_ok
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
format_ok
    ldr r0, [r5, #4]
    tst r0, #1
    beq done
    strb r6, [sp, #0x14]
    mov r0, #9
    strb r6, [sp, #0x15]
    strb r6, [sp, #4]
    str r0, [sp, #0]
    ldrb r0, [r5, #8]
    mov r1, #1
    strb r0, [sp, #4]
    ldr r0, [r5, #0xc]
    str r0, [sp, #8]
    str r0, [sp, #0x18]
    ldr r0, [r5, #0x10]
    str r1, [sp, #0x10]
    str r0, [sp, #0xc]
    str r0, [sp, #0x1c]
    ldrb r0, [r5, #0x1c]
    strb r0, [sp, #0x14]
    ldrb r0, [r5, #0x1d]
    mov r5, #0x78
    strb r0, [sp, #0x15]
    ldr r0, [pc, #0x98]          ; 0x006a3b10 &g_gfxUseCount
    ldr r1, [r0]
    add r2, r1, #1
    ldr r1, [pc, #0x90]          ; 0x0066ed44 &g_pNewParameterAllocator
    str r2, [r0]
    ldr r0, [r1]
    cmp r0, #0
    bne allocator_ready
    ldr r0, [pc, #0x80]          ; 0x0066ed3c &g_pInstanceAllocator
    ldr r0, [r0]
    cmp r0, #0
    bne allocator_ready
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #0x60]          ; 0x0066ed38 &g_pUserAllocator
    ldr r0, [r0]
allocator_ready
    ldr r1, [r0]                 ; allocator vptr
    ldr r2, [r1, #8]             ; IGLAllocator::Alloc
    mov r1, r5
    blx r2
    cmp r0, #0
    moveq r5, #0
    beq store_target
    mov r2, #0
    mov r1, sp
    bl _ZN4gfl23gfx3ctr5CTRGL18CreateRenderTargetEPNS0_7SurfaceEPKNS0_11SurfaceDescEj
    mov r5, r0
store_target
    ldr r0, [r5, #0x28]
    str r0, [r4, #0x48]          ; m_pCpuAddress
    bl nngxGetPhysicalAddr             ; nngxGetPhysicalAddr
    str r0, [r4, #0x4c]          ; m_dwPhysicalAddress
    str r5, [r4, #0x28]          ; m_pRenderTarget
done
    add sp, sp, #0x20
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00648d8c
    DCD 0x005e5ab0
    DCD 0x006a3b10
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
}
}
