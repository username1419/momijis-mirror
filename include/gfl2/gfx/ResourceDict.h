#pragma once

#include <nn/types.h>

// gfl2::gfx resource dictionary (the "dictionary" tables the gfx resource
// loader walks). Header: 0x20 bytes, the entry count is the u16 at +0x06.
// Entries are 0x20 bytes each and start at +0x20; `dwDataOffset` is a word
// index from the table base into the entry's variable-length data blob.
namespace gfl2
{
namespace gfx
{

struct ResourceDictEntry
{
    u32 dw0x00;      // +0x00
    u32 dw0x04;      // +0x04
    u32 dwDataOffset;// +0x08 word offset added to the header's own +0x08 word
    u32 dw0x0c;      // +0x0c
    u16 w0x10;       // +0x10
    u16 w0x12;       // +0x12
    u8 bWordCount;   // +0x14 number of words in the data blob
    u8 b0x15;        // +0x15
    u16 w0x16;       // +0x16
    u32 dwBlobOffset;// +0x18 word index of the blob from the table base
    u32 dw0x1c;      // +0x1c
};

typedef char __size_check_ResourceDictEntry[(sizeof(ResourceDictEntry) == 0x20) ? 1 : -1];

u32 GetResourceDictEntry(void* pOut, const void* pTable, u32 index);                  // 0x0013a76c
u32 GetResourceDictEntryData(u32* pCount, void* pOut, const void* pTable, u32 index); // 0x0013a6c4

} // namespace gfx
} // namespace gfl2
