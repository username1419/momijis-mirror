// gfl2::fs::OtherThread::GetUncompressedSize entry @ 0x001677a0 (4-byte retail
// span, 0x001677a0..0x001677a4).
//
// Second entry to the file reader's compressed-size query: the body at
// 0x001677a4 returns the first of the block's two flag-packed 24-bit sizes and
// falls back to the second when the first is empty. Callers reach it through
// this address, which forwards the block unchanged.
//
// Image symbol: func_001677a0
//
// Lane: semantic, and it fits the span exactly. Retail is a lone `mov r0,r0`
// interworking pad that falls through into 0x001677a4. No source form produces
// that word: armcc lowers a C++ tail call to a bare `b` (proved by this TU's own
// object and by libs/3ds_sdk/src/nn/nex/MemoryManager_Allocate_Veneer.cpp, where
// the same tail call is the retail body), so the section is 4 bytes, matching
// the span, but its single word is a branch instead of the pad
// (notes/source_style.md §9, notes/asm_to_cpp.md on `mov r0,r0` bodies).

#include <nn/types.h>

// Body at 0x001677a4; reads only the block pointer.
extern "C" u32 func_001677a4(const void* pSizeBlock);

// Forwards the size block; the first packed size wins unless its 24 bits are 0.
extern "C" u32 func_001677a0(const void* pSizeBlock)
{
    return func_001677a4(pSizeBlock);
}
