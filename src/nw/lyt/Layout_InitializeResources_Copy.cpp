// func_002c583c @ 0x002c583c (124-byte retail span, 0x002c583c..0x002c58b7).
//
// One-shot copy of the colour block of a layout resource into the
// nw::lyt::Layout built from it: the word at resource+0x00, the two 13-byte
// colour runs at +0x04 and +0x14, the word at +0x24 and the byte at +0x28 land
// at layout+0x04, +0x08, +0x18, +0x28 and +0x2c, and layout+0x2d is set as the
// "copied" flag. Nothing is copied while layout+0x2c is already set, which is
// what makes the block one-shot. The four f32 colour channels at
// layout+0x78..+0x84 are zeroed on every call.
//
// Image symbol: func_002c583c (identity not recovered). Its only caller is
// nw::lyt::Layout::InitializeResources @ 0x002a3768, which passes the layout as
// `this`; the source record is the layout resource (Lyt1).
#include <nn/types.h>

extern "C" void __aeabi_memcpy4(void* pDest, void* pSrc, u32 count);

extern "C" void func_002c583c(void* pThis, void* pSrc)
{
    u8* pBlock = (u8*)pThis + 4; // the colour block starts one word into the layout
    u8* pIn = (u8*)pSrc;

    if (*(u8*)(pBlock + 0x28) == 0) // +0x2c in the layout: the "already copied" flag
    {
        *(u32*)(pBlock + 0x00) = *(u32*)pIn;
        __aeabi_memcpy4(pBlock + 0x04, pIn + 0x04, 0xd);
        __aeabi_memcpy4(pBlock + 0x14, pIn + 0x14, 0xd);
        *(u32*)(pBlock + 0x24) = *(u32*)(pIn + 0x24);
        *(u8*)(pBlock + 0x28) = *(u8*)(pIn + 0x28);
        *(u8*)(pBlock + 0x29) = 1;
    }

    // Retail stores the channels as 0, 2, 1, 3; the order is its own and the
    // four words all take the same constant, so it is kept as written.
    float* pChannel = (float*)((u8*)pThis + 0x78);
    pChannel[0] = 0.0f;
    pChannel[2] = 0.0f;
    pChannel[1] = 0.0f;
    pChannel[3] = 0.0f;
}
