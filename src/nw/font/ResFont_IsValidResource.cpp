// nw::font::ResFont::IsValidResource @ 0x002891a8 (128-byte retail span,
// 0x002891a8..0x00289228).
//
// Header check for a CFNT/CFFT font resource: the magic, the 0xfeff marker at
// +0x04, the required version word at +0x08 (major in the top byte, minor next,
// patch in the low byte) against the resource's own, and that the resource is
// large enough for numEntries block records.
//
// Image symbol: _ZN2nw4font7ResFont15IsValidResourceEPKvjji
#include <nw/font/ResFont.h>

namespace nw
{
namespace font
{
    bool ResFont::IsValidResource(const void* pResource, u32 magic, u32 version, s32 numEntries)
    {
        const u8* p = (const u8*)pResource;
        u32 resVersion;

        if (*(const u32*)p != magic)
        {
            return false;
        }
        if (*(const u16*)(p + 4) != 0xFEFF)
        {
            return false;
        }
        resVersion = *(const u32*)(p + 8);
        if ((version >> 24) != (resVersion >> 24) ||        // major
            (u8)(version >> 16) < (u8)(resVersion >> 16) || // minor
            (u8)version > (u8)resVersion)                   // patch
        {
            return false;
        }
        // +0x0c is the resource size: the 0x14-byte header plus 8 bytes per block.
        if (*(const u32*)(p + 0xc) < (u32)(numEntries * 8 + 0x14))
        {
            return false;
        }
        if (*(const u16*)(p + 0x10) < (u32)numEntries)
        {
            return false;
        }
        return true;
    }
} // namespace font
} // namespace nw
