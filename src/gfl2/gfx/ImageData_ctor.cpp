// gfl2::gfx::ImageData::ImageData @ 0x00357bf8 (retail span
// 0x00357bf8..0x00357cd8, 224 bytes, plus the 20-byte literal pool at
// 0x00357cc4).
//
// Builds the image record: runs the GLMemory base construction inline (publishes
// the GLMemory vptr, picks m_pAllocator out of the three allocator globals and
// clears the new-parameter override), publishes the ImageData vptr, zeroes the
// size, width, height and flag words at +0x10c..+0x127 and both 0x20-word mip
// tables at +0xc and +0x8c, and keeps the caller's allocator at +0x128, or the
// one the base picked when none is passed. The mip loop walks even indices and
// clears two entries per iteration, so the order of the four stores inside it is
// retail's, not declaration order.
//
// Image symbol: _ZN4gfl23gfx9ImageDataC1EPv
//
// Lane: asm. Constructor, and ImageData.h records that the header must not
// declare it as a member because its callers pin this spelling. The body stores
// two fixed vptr literals (0x00648fd0 for GLMemory's table + 8 and 0x00648fe0
// for ImageData's), inlines the base construction, and ends with a literal pool
// ordered as retail's rather than by first use. batch_39 also names ImageData,
// so its header stays as it is.
//
// C++ equivalent:
//   ImageData::ImageData(void* pAllocator)
//   {
//       m_pVtable = 0x00648fd0;   // GLMemory vtable + 8
//       m_pAllocator = NULL;
//       if (g_pNewParameterAllocator != NULL || g_pInstanceAllocator != NULL)
//       {
//           if (g_pNewParameterAllocator != NULL)
//               m_pAllocator = g_pNewParameterAllocator;
//           else if (g_pInstanceAllocator != NULL)
//               m_pAllocator = g_pInstanceAllocator;
//           else
//               m_pAllocator = g_pUserAllocator;
//       }
//       g_pNewParameterAllocator = NULL;
//       m_pVtable = 0x00648fe0;   // ImageData vtable + 8
//       m_unk0x08 = 0;
//       m_dwUnk0x10c = 0;
//       m_dwWidth = 0;
//       m_dwHeight = 0;
//       m_bUnk0x118 = 0;
//       m_dwUnk0x11c = 0;
//       m_dwUnk0x120 = 0;
//       m_dwUnk0x124 = 0;
//       if (pAllocator != NULL)
//           m_pAllocator2 = pAllocator;
//       else
//           m_pAllocator2 = m_pAllocator;
//       for (u32 i = 0; i < 0x20; i += 2)
//       {
//           m_apMipData[i] = NULL;
//           m_apMipData[i + 1] = NULL;
//           m_apMipExtra[i] = NULL;
//           m_apMipExtra[i + 1] = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN4gfl23gfx9ImageDataC1EPv()
{
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [pc, #0xc0]          ; 0x00648fd0 GLMemory vtable + 8
    ldr r7, [pc, #0xb4]          ; 0x0066ed44 &g_pNewParameterAllocator
    ldr r1, [pc, #0xb4]          ; 0x0066ed3c &g_pInstanceAllocator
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
    ldr r0, [pc, #0x78]          ; 0x0066ed38 &g_pUserAllocator
    ldr r0, [r0]
store_allocator
    str r0, [r4, #4]
allocator_done
    ldr r0, [pc, #0x70]          ; 0x00648fe0 ImageData vtable + 8
    str r6, [r7]                 ; g_pNewParameterAllocator = 0
    cmp r5, #0
    str r0, [r4]
    str r6, [r4, #8]
    str r6, [r4, #0x10c]
    str r6, [r4, #0x110]
    str r6, [r4, #0x114]
    strb r6, [r4, #0x118]
    str r6, [r4, #0x11c]
    str r6, [r4, #0x120]
    str r6, [r4, #0x124]
    ldreq r0, [r4, #4]
    strne r5, [r4, #0x128]
    streq r0, [r4, #0x128]
    mov r0, #0
clear_mips
    add r1, r4, r0, lsl #2
    add r0, r0, #2
    str r6, [r1, #0xc]
    str r6, [r1, #0x8c]
    str r6, [r1, #0x10]
    cmp r0, #0x20
    str r6, [r1, #0x90]
    blt clear_mips
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x00648fd0
    DCD 0x0066ed38
    DCD 0x00648fe0
}
}
