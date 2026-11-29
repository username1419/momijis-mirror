// Savedata::BoxPokemon::Reset @ 0x0044b968 (180-byte retail span,
// 0x0044b968..0x0044ba1c; the trailing word is the 0x1b3 box-stride constant).
//
// Save interface slot +0x10, the box writer: builds a 16-byte
// pml::pokepara::CoreParam on the caller's heap, serialises all 32 boxes of 30
// 0xe8-byte records out of the payload at +0x4 through
// CoreParam::Serialize_Core, then releases the serialiser through its vtable.
// One serialiser serves every record, so the order matters: allocation, the two
// nested passes, teardown.
//
// Image symbol: _ZN8Savedata10BoxPokemon5ResetEPv
//
// The three callees are still raw stubs; the retail decompilation gives their
// identity: the gfl2 heap operator new at 0x004d1b9c
// (_ZnwjPN4gfl24heap11CtrHeapBaseEi), pml::pokepara::CoreParam's constructor at
// 0x00326044 and CoreParam::Serialize_Core at 0x004ae79c.

#include <pml/pokepara/CoreParam.h>

#include <Savedata/BoxPokemon.h>

namespace
{
// Box storage: 32 boxes of 30 records of 0xe8 bytes, so a box spans 6960 bytes
// and starts at the payload member's offset +0x4 (retail multiplies the box
// index by 0x1b3 and shifts the product left by 4).
enum
{
    SERIALISER_SIZE = 0x10,
    BOX_COUNT = 32,
    RECORDS_PER_BOX = 30,
    RECORD_STRIDE = 0xe8,
    BOX_STRIDE = RECORDS_PER_BOX * RECORD_STRIDE,
    PAYLOAD_OFFSET = 0x4
};
} // namespace

extern "C"
{
    // operator new(unsigned int, gfl2::heap::CtrHeapBase*, int) @ 0x004d1b9c.
    void* func_004d1b9c(u32 size, void* pHeap, s32 clearFlag);

    // pml::pokepara::CoreParam::CoreParam @ 0x00326044: retail passes the heap in
    // r1, two zero words in r2/r3 and a zero 64-bit argument on the stack.
    pml::pokepara::CoreParam* func_00326044(void* pMemory, void* pHeap, u32 arg2, u32 arg3, u64 arg4);

    // pml::pokepara::CoreParam::Serialize_Core @ 0x004ae79c, an 8-byte thunk that
    // tail-branches to the serialiser's +0xc word.
    void func_004ae79c(pml::pokepara::CoreParam* pThis, void* pRecord);
}

namespace Savedata
{
// Writes every boxed record into the payload through a temporary serialiser.
void BoxPokemon::Reset(void* pHeap)
{
    void* pMemory = func_004d1b9c(SERIALISER_SIZE, pHeap, 1);

    pml::pokepara::CoreParam* pCoreParam = (pMemory != NULL) ? func_00326044(pMemory, pHeap, 0, 0, 0) : NULL;

    // ---- the 32 x 30 record passes ----
    // The box base stays a byte pointer into the object and the payload offset is
    // added per record; spelling it as a member subscript instead makes armcc add
    // the +0x4 to the box base and drops the shift out of the innermost add.
    for (u32 boxIndex = 0; boxIndex < BOX_COUNT; boxIndex++)
    {
        u8* pBox = (u8*)this + boxIndex * BOX_STRIDE;
        for (u32 recordIndex = 0; recordIndex < RECORDS_PER_BOX; recordIndex++)
        {
            func_004ae79c(pCoreParam, pBox + PAYLOAD_OFFSET + recordIndex * RECORD_STRIDE);
        }
    }

    delete pCoreParam;
}
} // namespace Savedata
