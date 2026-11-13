// nngx::EndCommandBlock @ 0x0055f6f8 (88-byte retail span,
// 0x0055f6f8..0x0055f750).
// Closes the GPU command block open on a command list: the block header word at
// +0x08 receives the length of the emitted region in 8-byte units, the region is
// flushed through ctr::gsp::FlushDataCacheThunk, the record is flagged finished
// (bit 2 of +0x0c) and its tail word (+0x08) is replaced by the list's consumed
// offset. Finally the list's open-block pointer (+0x34) and that offset (+0x30)
// are cleared. nngx::EndCmdlist calls this for the list's terminating record.
//
// Image symbol: _ZN4nngx15EndCommandBlockEPNS_11CommandListEPNS_13CommandRecordE
//
// Both record names are part of the image symbol (PNS_11CommandListE /
// PNS_13CommandRecordE), so this TU keeps its own view of them instead of
// include/nngx/initgm38.h's nngx::Cmdlist / nngx::CmdRecord, which are the same
// two records (their +0x14/+0x30 and +0x04/+0x08/+0x0c fields).
#include <ctr/gsp.h>
#include <nn/types.h>

namespace nngx
{
struct CommandList
{
    u8 aUnk0x00[0x30]; // +0x00
    u32 dwStart;       // +0x30 consumed offset, cleared with the block
    u32* pBlock;       // +0x34 block being written, 0 when none is open
};

struct CommandRecord
{
    u8 aUnk0x00[4]; // +0x00
    u32 dwStart;    // +0x04 GPU address the record covers
    u32 dwEnd;      // +0x08 length of that region
    u32 dwFlags;    // +0x0c
};

void EndCommandBlock(CommandList* pCmdList, CommandRecord* pRecord)
{
    u32* pBlock = pCmdList->pBlock;
    pBlock[2] = (pRecord->dwStart + pRecord->dwEnd - (u32)pBlock - 0x18) >> 3;
    ctr::gsp::FlushDataCacheThunk(pRecord->dwStart, pRecord->dwEnd);
    pRecord->dwFlags |= 4;
    pRecord->dwEnd = pCmdList->dwStart;
    pCmdList->pBlock = 0;
    pCmdList->dwStart = 0;
}
} // namespace nngx
