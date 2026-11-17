// MoLiveDemuxerMemoryCtr vtable slot 0 @ 0x001620e4 (20-byte retail span,
// 0x001620e4..0x001620f8: 16 bytes of code and the pointer word it loads).
// Hands the caller's pointer straight to the first MoLive memory entry point,
// dropping `this` (the class has no state). The entry point is one of the two
// words mwmomoflexDemuxerInitialize publishes at 0x006701f8/0x006701fc, so the
// call is a tail branch and the object never sees the allocation.
//
// Image symbol: _ZN22MoLiveDemuxerMemoryCtr4FreeEPv
//
// Free is the class's key function (first virtual in
// include/MoLiveDemuxerMemoryCtr.h), so it is defined here with the pinned
// mangled name and C linkage instead of as a member: an out-of-line member
// definition would make this TU emit _ZTV22MoLiveDemuxerMemoryCtr, whose bytes
// retail keeps in the raw data tail (notes/asm_to_cpp.md).
#include <MoLiveDemuxerMemoryCtr.h>

// The two entry points are the adjacent words 0x006701f8 and 0x006701fc
// (MoLiveDemuxerMemoryCtr.h calls them { pfn0, pfn1 }); static_variables.h
// declares both as UNK_TYPE, so this TU gives the one it calls its real type.
extern "C" void* (*var_006701f8)(void*);

extern "C" void* _ZN22MoLiveDemuxerMemoryCtr4FreeEPv(MoLiveDemuxerMemoryCtr* pThis, void* p)
{
    return var_006701f8(p);
}
