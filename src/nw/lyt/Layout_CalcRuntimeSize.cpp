// func_002c659c @ 0x002c659c (128-byte retail span, 0x002c659c..0x002c661c).
//
// Size of the layout runtime block a layout resource needs: 0x84 bytes per
// 0x80-entry page of each of two pane tables, plus the pad for the entries on
// its partial last page, 6 bytes per entry of a third table, all scaled by 4,
// plus a fixed 0xc20. The resource holds the two table offsets at +0x04 and
// +0x08; the two page counts are the +0x0c and +0x14 words of the table at
// +0x04, and the third table's entry count is the +0x1c word of the table at
// +0x08. The second argument the only caller passes is unused.
//
// Image symbol: func_002c659c (no recovered name; nw::lyt::Layout::InitializePanes
// sizes the pane table it allocates with it).
//
// Lane: semantic. Retail keeps both resource offsets in registers from the entry
// and sizes the +0x14 page count after the +0x0c one; armcc hoists the +0x14
// count above the first block and folds the third count into a post-indexed
// address, so the bodies diverge from +0x04 with identical arithmetic.
#include <nn/types.h>

namespace
{
// 0x84 bytes of payload per 0x80-entry page, 4 bytes of header plus the
// alignment of the partial last page, and the fixed runtime-block header.
enum
{
    PAGE_BYTES = 0x84,
    PARTIAL_PAGE_HEADER = 4,
    ENTRY_BYTES = 6,
    BLOCK_BASE = 0xc20
};
} // namespace

extern "C" u32 func_002c659c(const void* pResource, const void* pUnused0x08)
{
    const u8* p = (const u8*)pResource;
    const u32* pTable = (const u32*)(p + *(const u32*)(p + 4) * 4 + 8); // table at +0x04
    u32 countA = pTable[3];
    u32 sizeA = (countA >> 7) * PAGE_BYTES; // 0x80 entries per page
    u32 countB;
    u32 sizeB;

    if ((countA & 0x7f) != 0)
    {
        sizeA += ((countA & 0x7f) + PARTIAL_PAGE_HEADER) & ~1u;
    }

    countB = pTable[5];
    sizeB = (countB >> 7) * PAGE_BYTES;
    if ((countB & 0x7f) != 0)
    {
        sizeB += ((countB & 0x7f) + PARTIAL_PAGE_HEADER) & ~1u;
    }

    // Table at +0x08: its +0x1c word is the third table's entry count.
    return (sizeA + sizeB + *(const u32*)(p + *(const u32*)(p + 8) + 0x1c) * ENTRY_BYTES) * 4 + BLOCK_BASE;
}
