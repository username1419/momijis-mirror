// InitVertexAttributeRecord @ 0x0016f858 (60-byte retail span,
// 0x0016f858..0x0016f894): resets one 0x70-byte vertex attribute record - the
// u32 at +0x00, the twelve flag bytes at +0x04, the twelve words at +0x10 and the
// twelve 0xffffffff entries at +0x40.
//
// Image symbol: InitVertexAttributeRecord (plain C name, see below)
//
// Called from the gfl2::gfx::ctr buffer constructors (0x00350b3c) and from
// nw::eft, so it is a shared out-of-line initialiser rather than a per-class
// helper. The 40-byte vector-element constructor that follows at 0x0016f894 is a
// separate function-table row and a separate stub.
//
// The record is walked as raw bytes on purpose: indexing a struct array makes
// armcc turn the loop into a countdown (with two saved registers) instead of
// retail's `cmp r1,#12; bcc` with the -1 constant in ip.
#include <nn/types.h>

extern "C" void InitVertexAttributeRecord(u8* pRecord)
{
    *(u32*)pRecord = 0;
    for (u32 i = 0; i < 12; i++)
    {
        pRecord[4 + i] = 0;                           // 12 enable flags
        *(u32*)(pRecord + 0x10 + i * 4) = 0;          // 12 offset words
        *(u32*)(pRecord + 0x40 + i * 4) = 0xffffffff; // 12 "attribute absent" entries
    }
}
