// nw::font::ResFontBase::SetupTexture @ 0x002c7468 (96-byte retail span,
// 0x002c7468..0x002c74c8).
//
// Rebuilds the texture record at +0x10 from the current glyph sheet (the CMAP
// block of pResFont) and the sheet's texture index, which vfunc_31 (vtable
// +0x7c) answers; 0x002c86ec then converts the addresses and the size.
//
// Image symbol: _ZN2nw4font11ResFontBase12SetupTextureEv
//
// Lane: semantic. Retail reaches the +0x7c slot through a wider function-pointer
// type and truncates the result with `uxth`; the typed virtual call here drops
// that instruction (armcc zero-extends a u16 return itself), so the frame is one
// register smaller and the section is 92 bytes against the 96-byte span. The
// bodies diverge from +0x00.
#include <nw/font/ResFontBase.h>

// nw::font::SetTextureInfo (0x002c86ec, libs/3ds_sdk/src/nw/font/SetTextureInfo.cpp).
// Declared with the resource's untruncated word types on purpose: retail passes
// wFormat in r3 with no uxtb and the two halfwords with no uxth, because the
// callee stores only the low byte / low half of each argument.
extern "C" void _ZN2nw4font14SetTextureInfoEPNS0_11TextureInfoEjjhtttjh(nw::font::TextureInfo* pDst, u32 nIndex,
                                                                        void* pTexture, u32 format, u32 width,
                                                                        u32 height, u32 textureIndex, u32 size,
                                                                        u8 flag);

namespace nw
{
namespace font
{
    void ResFontBase::SetupTexture()
    {
        CharMap* pCharMap = pResFont->pCharMap;
        TextureInfo* pTextureInfo = &textureInfo;

        // The +0x7c slot answers a u16, which armcc already returns
        // zero-extended.
        u32 textureIndex = vfunc_31();

        _ZN2nw4font14SetTextureInfoEPNS0_11TextureInfoEjjhtttjh(pTextureInfo, 0, pCharMap->pTexture, pCharMap->wFormat,
                                                                pCharMap->wWidth, pCharMap->wHeight, textureIndex,
                                                                pCharMap->dwTextureSize, 1);
    }
} // namespace font
} // namespace nw
