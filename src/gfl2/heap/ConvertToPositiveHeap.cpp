// ConvertToPositiveHeap @ 0x0010626c (16-byte retail span,
// 0x0010626c..0x0010627c).
// Rewrites the heap id of an already-built heap block and clears its reference
// count. gfl2::heap::Manager::CreateHeapInternal calls it on both halves of the
// block it places (the GflHeapBaseLower subobject and the CtrHeapBase it wraps)
// so a heap built under a negative id ends up with its positive id.
//
// Image symbol: ConvertToPositiveHeap (plain C, unmangled).
#include <nn/types.h>

// Retail's parameter is a CtrHeapBase*. The two GflHeapBase members it touches
// are protected, so the port writes them by offset instead of casting the
// access control away at the caller: heapId +0x04, refCount +0x08.
extern "C" void ConvertToPositiveHeap(u8* pHeap, s32 heapId)
{
    *(s32*)(pHeap + 0x04) = heapId;
    *(s32*)(pHeap + 0x08) = 0;
}
