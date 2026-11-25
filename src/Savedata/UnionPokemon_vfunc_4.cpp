// Savedata::UnionPokemon::Reset @ 0x0044e840 (144-byte retail span,
// 0x0044e840..0x0044e8d0).
//
// Save interface slot +0x10: rebuilds the union-Pokemon payload from defaults by
// writing its three 0x104-byte records at +0x4 through one temporary
// pml::pokepara::PokemonParam built on the caller's heap. That one param serves
// all three records, so the order (allocate, construct, three record writes,
// release) is the function.
//
// Image symbol: _ZN8Savedata12UnionPokemon5ResetEPv
//
// Callee identities are on the declarations below; the payload layout is in
// include/Savedata/UnionPokemon.h.

#include <pml/pokepara/PokemonParam.h>

#include <Savedata/UnionPokemon.h>

namespace
{
// Union payload: three records of 0x104 bytes, the 0xe8-byte Pokemon record and
// the 0x1c-byte party-slot tail that 0x00322040 writes after it. Three of them
// fill the payload member, which the class header sizes at 0x30c.
//
// PARAM_SIZE stays a literal: PokemonParam.h declares only that class's virtuals,
// so a complete object measures 4 bytes there, not the 0x10 retail reserves.
enum
{
    PARAM_SIZE = 0x10,
    RECORD_COUNT = 3,
    RECORD_STRIDE = 0xe8 + 0x1c
};
} // namespace

extern "C"
{
    // gfl2::heap operator new(unsigned int, gfl2::heap::CtrHeapBase*, int): size
    // 0x10, alignment taken from the heap, block zero-filled. The third argument
    // is only forwarded to the heap's slot +0x1c, so retail's `1` carries no name.
    void* func_004d1b9c(u32 size, void* pHeap, s32 arg2);

    // pml::pokepara::PokemonParam::PokemonParam(gfl2::heap::CtrHeapBase*, MonsNo,
    // unsigned short, unsigned long long): retail passes the 0x10-byte block in r0,
    // the heap in r1, two zeroes in r2/r3 and a zero 64-bit argument on the stack.
    pml::pokepara::PokemonParam* func_0031ffe8(void* pMemory, void* pHeap, u32 monsNo, u16 form, u64 arg4);

    // The param's record write: `ldr r0,[r0,#0xc]; b 0x00322040`, i.e. it loads
    // the accessor at +0xc and the accessor copies 0xe8 bytes of Pokemon record
    // plus its 0x1c-byte tail into the caller's record.
    void func_004abd98(pml::pokepara::PokemonParam* pParam, void* pRecord);
}

namespace Savedata
{
// Rebuilds the three union records of the payload through a temporary param.
void UnionPokemon::Reset(void* pHeap)
{
    // The allocator's own signature is void*, and the constructor takes the same
    // raw block, so both stay void* and no conversion is needed.
    void* pMemory = func_004d1b9c(PARAM_SIZE, pHeap, 1);

    pml::pokepara::PokemonParam* pParam = (pMemory != NULL) ? func_0031ffe8(pMemory, pHeap, 0, 0, 0) : NULL;

    // ---- the three 0x104-byte union records ----
    for (u32 recordIndex = 0; recordIndex < RECORD_COUNT; recordIndex++)
    {
        u8* pRecord = &m_payload04[recordIndex * RECORD_STRIDE];
        func_004abd98(pParam, pRecord);
    }

    delete pParam;
}
} // namespace Savedata
