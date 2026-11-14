// gfl2 gfx format queries @ 0x003577b4 (104-byte span for IsFormatCompressed,
// 0x003577b4..0x0035781c). One TU holds the three scatter-pinned functions
// below because they share the format table and the layout note; each has its own
// section, so this is the documented one-file-several-functions exception.
//
//   IsFormatCompressed 0x003577b4..0x0035781c (0x68)  _ZN4gfl23gfx18IsFormatCompressedEj
//   GetFormatWidth     0x0035781c..0x00357840 (0x24)  _ZN4gfl23gfx14GetFormatWidthEj
//   GetFormatHeight    0x00357840..0x00357864 (0x24)  _ZN4gfl23gfx15GetFormatHeightEj
//
// The format table at 0x005e5b80 is a rodata array of {width, height} u32 pairs
// indexed by the low byte of the format. Format 0x16 has no entry there; its
// dimensions are read from the runtime global at 0x006905dc instead, which the
// display code fills in at init.
#include <nn/types.h>

namespace gfl2
{
namespace gfx
{
    namespace
    {
        struct FormatInfo
        {
            u32 width;
            u32 height;
        };

        // 0x005e5b80, rodata inside the svcControlMemory stub span (declared only)
        extern "C" const FormatInfo g_gfxFormatInfo[];
        // 0x006905dc, runtime dimensions of format 0x16 (raw data tail, declared only)
        extern "C" const FormatInfo g_gfxFormatInfo16;

        enum
        {
            FORMAT_UNK16 = 0x16, // the one format indexed outside the table
        };
    } // namespace

    // The compressed formats are the odd ids 0x05..0x15 - the block-compressed
    // surface layouts; every even id is an uncompressed RGBA/RGB layout.
    bool IsFormatCompressed(u32 format)
    {
        switch (format & 0xff)
        {
        case 0x05:
        case 0x07:
        case 0x09:
        case 0x0b:
        case 0x0d:
        case 0x0f:
        case 0x11:
        case 0x13:
        case 0x15:
            return true;
        default:
            return false;
        }
    }

    // Width of the surface layout the format id names.
    u32 GetFormatWidth(u32 format)
    {
        u32 index = format & 0xff;
        const FormatInfo* pInfo = (index == FORMAT_UNK16) ? &g_gfxFormatInfo16 : &g_gfxFormatInfo[index];
        return pInfo->width;
    }

    // Height of the surface layout the format id names.
    u32 GetFormatHeight(u32 format)
    {
        u32 index = format & 0xff;
        const FormatInfo* pInfo = (index == FORMAT_UNK16) ? &g_gfxFormatInfo16 : &g_gfxFormatInfo[index];
        return pInfo->height;
    }

} // namespace gfx
} // namespace gfl2
