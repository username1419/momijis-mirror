// MoLiveDemuxerMemoryCtr::TryFree @ 0x001620c4 (28-byte retail span,
// 0x001620c4..0x001620e0: 16 bytes of code and the pointer word it loads).
// Vtable slot 4 of the demuxer's memory provider: hands a non-null pointer to
// the second MoLive memory entry point and does nothing for NULL. The object
// holds no state, so `this` is unused.
//
// Image symbol: _ZN22MoLiveDemuxerMemoryCtr7TryFreeEPv
//
// TryFree is the class's second virtual (Free is the key function), so defining
// it here emits no _ZTV. The two entry points are the adjacent words
// 0x006701f8 / 0x006701fc that mwmomoflexDemuxerInitialize publishes
// (MoLiveDemuxerMemoryCtr.h calls them { pfn0, pfn1 }); static_variables.h has
// both as UNK_TYPE, so this TU types the pair it indexes.
#include <MoLiveDemuxerMemoryCtr.h>

// { pfn0, pfn1 } at 0x006701f8.
extern "C" void (*var_006701f8[])(void*);

void MoLiveDemuxerMemoryCtr::TryFree(void* p)
{
    if (p != NULL)
    {
        var_006701f8[1](p);
    }
}
