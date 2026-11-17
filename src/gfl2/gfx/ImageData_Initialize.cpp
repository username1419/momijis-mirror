// gfl2::gfx::ImageData::Initialize @ 0x00357a80 (140-byte retail span,
// 0x00357a80..0x00357b0c).
// Fills the image record from resource dictionary entry 0 of the given gfx
// resource: the data address and word count of the entry's blob, the entry's
// width, height and format, and the flag that says the entry carries no owner
// allocator.
//
// Image symbol: _ZN4gfl23gfx9ImageData10InitializeEPvi
//
// Lane: asm. The statements, their order and every literal are retail's, but
// armcc assigns r6 to pResource and r5 to the blob address where retail has
// them the other way round, and stores m_apMipData[0] before m_bUnk0x118 where
// retail stores it after the format byte. Same length and same control flow;
// only the register pair and that one store slot differ.
//
// C++ equivalent:
//   void ImageData::Initialize(void* pResource, s32 index)
//   {
//       u32 wordCount = 0;
//       void* pData = NULL;
//       void* pBlob = (void*)GetResourceDictEntryData(&wordCount, &pData, pResource, 0);
//       ResourceDictEntry entry;
//       GetResourceDictEntry(&entry, pResource, 0);
//       m_dwWidth = entry.w0x10;
//       m_dwHeight = entry.w0x12;
//       m_dwUnk0x10c = wordCount;
//       m_bUnk0x118 = (u8)ctr::ConvertTextureFormat((s32)entry.dw0x0c);
//       m_apMipData[0] = pBlob;
//       m_dwUnk0x11c = (entry.b0x15 == 0) ? 1 : 0;
//       m_dwUnk0x120 = 0;
//   }
extern "C"
{
__asm void _ZN4gfl23gfx9ImageData10InitializeEPvi()
{
    IMPORT _ZN4gfl23gfx24GetResourceDictEntryDataEPjPvPKvj
    IMPORT _ZN4gfl23gfx20GetResourceDictEntryEPvPKvj
    IMPORT _ZN4gfl23gfx3ctr20ConvertTextureFormatEi
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #0x2c
    mov r7, #0
    mov r4, r0
    mov r5, r1
    mov r2, r1
    mov r3, r7
    add r1, sp, #4
    mov r0, sp
    str r7, [sp, #0]
    str r7, [sp, #4]
    bl _ZN4gfl23gfx24GetResourceDictEntryDataEPjPvPKvj
    mov r6, r0
    mov r2, #0
    mov r1, r5
    add r0, sp, #8
    bl _ZN4gfl23gfx20GetResourceDictEntryEPvPKvj
    ldrh r1, [sp, #0x18]         ; entry.w0x10
    str r1, [r4, #0x110]
    ldrh r1, [sp, #0x1a]         ; entry.w0x12
    str r1, [r4, #0x114]
    ldr r1, [sp, #0]             ; word count
    str r1, [r4, #0x10c]
    ldr r0, [sp, #0x14]          ; entry.dw0x0c
    bl _ZN4gfl23gfx3ctr20ConvertTextureFormatEi
    strb r0, [r4, #0x118]
    ldrb r0, [sp, #0x1d]         ; entry.b0x15
    str r6, [r4, #0xc]!
    add r4, r4, #0x110
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    stmia r4, {r0, r7}
    add sp, sp, #0x2c
    ldmia sp!, {r4, r5, r6, r7, pc}
}
}
