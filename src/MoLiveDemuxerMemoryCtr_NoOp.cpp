// MoLiveDemuxerMemoryCtr::NoOp @ 0x001620e0 (4-byte retail span, 0x001620e0..0x001620e4).
//
// Empty third slot of the MoLive memory-provider object: the interface asks the
// allocator to release a buffer, and this implementation has nothing to release.
//
// Image symbol: _ZN22MoLiveDemuxerMemoryCtr4NoOpEv
#include <MoLiveDemuxerMemoryCtr.h>

void MoLiveDemuxerMemoryCtr::NoOp()
{
}
