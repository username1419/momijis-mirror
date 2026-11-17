// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData::vfunc_4 @
// 0x00334f84 (64-byte retail span, 0x00334f84..0x00334fc4).
//
// Vtable slot 4 (+0x10), the indexed entry accessor. The container's layout is
// the one the other GfBinary* holders share: blob pointer at +0x4 and entry count
// at +0xc. Entries are variable length, so the walk steps 0x10 plus the entry's
// own +0x8 word at a time, and the answer is that same +0x8 word of the entry the
// index lands on. An index at or past the count answers NULL.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData7vfunc_4Ev
//
// Lane: asm. The mangled name ends in `Ev`, so the pin has no parameter, while
// the body reads the index from r1 and binary-searches nothing: it needs the
// parameter for both the bound check and the walk. A C++ declaration with the
// index mangles as vfunc_4Ej and stops naming the pinned symbol. With the pin
// respelled the section is the retail size but armcc schedules the loop's
// counter add after the second pointer add (`add r0,r0,#8` before
// `add r2,r2,#1`) where retail increments the counter first; four spellings of
// the stride walk, including the writeback-load form, all keep that order.
//
// C++ equivalent:
//   u32 GfBinaryMdlData::vfunc_4(u32 index)
//   {
//       if (dwDataCount <= index)
//           return 0;
//       u8* pEntry = (u8*)pData;
//       for (u32 i = 0; i != index; i++)
//           pEntry += 0x10 + *(u32*)(pEntry + 8);   // entry stride
//       return *(u32*)(pEntry + 8);
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData7vfunc_4Ev()
{
    ldr r2, [r0, #12]
    cmp r2, r1
    movls r0, #0
    bls L_00334fc0
    ldr r0, [r0, #4]
    cmp r1, #0
    mov r2, #0
    bls L_00334fbc
L_00334fa4
    ldr r3, [r0, #8]!
    add r2, r2, #1
    add r0, r0, #8
    cmp r1, r2
    add r0, r0, r3
    bhi L_00334fa4
L_00334fbc
    ldr r0, [r0, #8]
L_00334fc0
    bx lr
}
}
