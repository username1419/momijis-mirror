// func_00431294 @ 0x00431294 (20-byte retail span, 0x00431294..0x004312a8).
// Initialises the 0x18-byte GameData holder at +0xf0: the owner pointer at +0,
// zeros at +4, +8 and +0x14; +0xc and +0x10 stay untouched. Returns the block.
// No RTTI or name exists for the holder, so it keeps the image label.
//
// Image symbol: func_00431294
#include <nn/types.h>
#include <non_matchings.h>

namespace
{
struct UnkHolder
{
    void* m_pOwner;  // +0x00
    UNK_TYPE uUnk04; // +0x04
    UNK_TYPE uUnk08; // +0x08
    UNK_TYPE uUnk0c; // +0x0c, not written by the constructor
    UNK_TYPE uUnk10; // +0x10, not written by the constructor
    UNK_TYPE uUnk14; // +0x14
};

typedef char __size_check_UnkHolder[(sizeof(UnkHolder) == 0x18) ? 1 : -1];
} // namespace

extern "C" void* func_00431294(UnkHolder* pThis, void* pOwner)
{
    pThis->uUnk14 = 0;
    pThis->m_pOwner = pOwner;
    pThis->uUnk04 = 0;
    pThis->uUnk08 = 0;
    return pThis;
}
