// nw::font::ResFontBase::SetupResource @ 0x002c74f4 (192-byte retail span,
// 0x002c74f4..0x002c75b4: 188 bytes of code plus the one-word literal pool).
//
// Records the resource, FINF and kerning pointers of a patched font resource.
// When the resource is a CFNU ('CFNU' at resource+0x00) the FINF fields are
// additionally re-packed into the object's own 0x18-byte cache at +0x2c, so the
// vtable accessors do not have to walk the resource, and pResFont is repointed
// at that cache.
//
// Image symbol: _ZN2nw4font11ResFontBase13SetupResourceEPvS2_S2_
#include <nw/font/ResFontBase.h>

namespace nw
{
namespace font
{
    namespace
    {
        enum
        {
            TAG_CFNU = 0x554e4643 // 'CFNU'
        };
    } // namespace

    void ResFontBase::SetupResource(void* pResourceInfo, void* pFontInfo, void* pKerningTable)
    {
        u8* pInfo = (u8*)pFontInfo;

        this->pKerningTable = pKerningTable;
        this->pResourceInfo = pResourceInfo;
        this->pResFont = (FontInfo*)pFontInfo;
        if (*(u32*)pResourceInfo == TAG_CFNU)
        {
            // The cache at +0x2c is the compact FontInfo: the resource keeps its
            // size trio at +0x14/+0x15/+0x16, the cache holds it at +0x01..+0x03.
            // The cast is spelled out per field: hoisting it into one local changes
            // the register allocation of the whole body away from retail's.
            ((FontInfo*)aFontInfoCache)->version = pInfo[0];
            ((FontInfo*)aFontInfoCache)->fontWidth = pInfo[0x14];
            ((FontInfo*)aFontInfoCache)->fontHeight = pInfo[0x15];
            ((FontInfo*)aFontInfoCache)->baselinePos = pInfo[0x16];
            ((FontInfo*)aFontInfoCache)->lineFeed = (s8)pInfo[1];
            ((FontInfo*)aFontInfoCache)->defaultGlyphIndex = *(u16*)(pInfo + 2);
            ((FontInfo*)aFontInfoCache)->glyphWidth = *(u16*)(pInfo + 4);
            ((FontInfo*)aFontInfoCache)->glyphHeight = pInfo[6];
            ((FontInfo*)aFontInfoCache)->m_unk0B = pInfo[7];
            ((FontInfo*)aFontInfoCache)->pCharMap = *(CharMap**)(pInfo + 8);
            ((FontInfo*)aFontInfoCache)->pCharWidth = *(void**)(pInfo + 0xc);
            ((FontInfo*)aFontInfoCache)->pCharCodeMap = *(void**)(pInfo + 0x10);
            wTextureIndex = *(u16*)(*(u32*)(pInfo + 8) + 8);
            nUnk46 = *(s8*)(*(u32*)(pInfo + 8) + 2); // signed in the CMAP block
            pResFont = (FontInfo*)aFontInfoCache;
            return;
        }

        wTextureIndex = *(u8*)(*(u32*)(pInfo + 0xc) + 2);
        *(u16*)&nUnk46 = *(u16*)(*(u32*)(pInfo + 0xc) + 8);
    }
} // namespace font
} // namespace nw
