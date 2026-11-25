// Savedata::UnionPokemon::Reset @ 0x0044e840 (144-byte retail span,
// 0x0044e840..0x0044e8d0).
//
// Save interface slot +0x10: rebuilds the union-Pokemon payload from defaults.
// A temporary pml::pokepara::PokemonParam is allocated on the caller's heap and
// constructed empty, fed the three 0x104-byte union records at +0x4 in order,
// and then released through its virtual deleting destructor. One param serves
// all three records, so the order (allocate, construct, three passes, release)
// is what the function is.
//
// Image symbol: _ZN8Savedata12UnionPokemon5ResetEPv
//
// The three callees are still raw stubs; the retail decompilation gives their
// identity: the gfl2 heap operator new at 0x004d1b9c
// (_ZnwjPN4gfl24heap11CtrHeapBaseEi), pml::pokepara::PokemonParam's constructor
// at 0x0031ffe8 and the two-instruction param-load thunk at 0x004abd98.

#include <pml/pokepara/PokemonParam.h>

#include <Savedata/UnionPokemon.h>

namespace
{
// Union payload: three 0x104-byte records (a party-sized slot plus its 0xe8-byte
// Pokemon record, see 0x00322040) starting at the payload member's offset +0x4.
// The temporary param the records are built through is 0x10 bytes.
enum
{
    PARAM_SIZE = 0x10,
    RECORD_COUNT = 3,
    RECORD_STRIDE = 0x104
};
} // namespace

extern "C"
{
    // operator new(unsigned int, gfl2::heap::CtrHeapBase*, int) @ 0x004d1b9c.
    void* func_004d1b9c(u32 size, void* pHeap, s32 clearFlag);

    // pml::pokepara::PokemonParam::PokemonParam @ 0x0031ffe8: retail passes the
    // heap in r1, a zero MonsNo in r2, a zero ushort in r3 and a zero 64-bit
    // argument on the stack.
    pml::pokepara::PokemonParam* func_0031ffe8(void* pMemory, void* pHeap, u32 monsNo, u32 form, u64 arg4);

    // Param-load thunk @ 0x004abd98: `ldr r0,[r0,#0xc]; b 0x00322040`, i.e. the
    // param loads its packed CoreData block at +0xc and hands the caller one
    // record. It is a member function of PokemonParam that the stub carries
    // under its address name.
    void func_004abd98(pml::pokepara::PokemonParam* pParam, void* pRecord);
}

namespace Savedata
{
// Rebuilds the three union records of the payload through a temporary param.
void UnionPokemon::Reset(void* pHeap)
{
    void* pMemory = func_004d1b9c(PARAM_SIZE, pHeap, 1);

    pml::pokepara::PokemonParam* pParam = (pMemory != NULL) ? func_0031ffe8(pMemory, pHeap, 0, 0, 0) : NULL;

    // ---- the three 0x104-byte union records ----
    for (u32 recordIndex = 0; recordIndex < RECORD_COUNT; recordIndex++)
    {
        u8* pRecord = m_payload04 + recordIndex * RECORD_STRIDE;
        func_004abd98(pParam, pRecord);
    }

    delete pParam;
}
} // namespace Savedata
