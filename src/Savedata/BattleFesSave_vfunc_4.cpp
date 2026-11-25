// Savedata::BattleFesSave::Init @ 0x0044fc98 (240-byte retail span,
// 0x0044fc98..0x0044fd88).
//
// Save interface slot +0x10, the Battle Fes block writer: it clears the
// 0x39c-byte payload, builds a 16-byte pml::pokepara::CoreParam serialiser on the
// save heap the caller's object reports, serialises the payload through it,
// rewrites the payload's flags word at +0x360, resets the two per-player
// battle-fest parties and finally clears the trainer records. One serialiser
// serves the whole payload, so the order matters: allocation, serialise, release,
// then the two party passes.
//
// Image symbol: _ZN8Savedata13BattleFesSave4InitEPv
//
// Lane: semantic. Two register choices of the flags word at +0x360 are out of
// reach. Retail splits the bit-17 clear across two registers (`ldr r0, [r5,
// #0x360]` then `bic r1, r0, #0x20000`) and re-loads the word after the release
// call on both paths, while armcc coalesces the load and the mask into one
// register and folds the re-load into the null path, which also moves the `beq`
// one word closer (`notes/asm_to_cpp.md`, "What blocks the rest": register
// allocation divergence). The section is 240 bytes, so it fills the span.
//
// Callee identities are on the declarations below; the payload layout is in
// include/Savedata/BattleFesSave.h. Savedata::BoxPokemon::Reset is the same
// serialiser shape over a box payload.
#include <string.h>

#include <pml/pokepara/CoreParam.h>

#include <Savedata/BattleFesSave.h>

namespace
{
enum
{
    // pml::pokepara::CoreParam's allocation size; Savedata::BoxPokemon::Reset
    // asks for the same block.
    SERIALISER_SIZE = 0x10,

    // The two 0x138-byte per-player records at +0xec of the payload.
    PARTY_COUNT = 2
};
} // namespace

namespace Savedata
{
namespace detail
{
    // The caller hands over an object, not the heap: retail fetches the save heap
    // through its +0x34 vtable slot and passes the result to the serialiser's
    // allocator in r1, which is operator new's heap argument. No other slot of the
    // interface is read here or in func_0044f408, so it is declared to that slot
    // only, the way detail::SaveDataInterfaceView declares the slots its callers use.
    class SaveHeapSource
    {
    public:
        virtual void vfunc_0();
        virtual void vfunc_1();
        virtual void vfunc_2();
        virtual void vfunc_3();
        virtual void vfunc_4();
        virtual void vfunc_5();
        virtual void vfunc_6();
        virtual void vfunc_7();
        virtual void vfunc_8();
        virtual void vfunc_9();
        virtual void vfunc_10();
        virtual void vfunc_11();
        virtual void vfunc_12();
        virtual void* vfunc_13(); // +0x34, the save heap
    };
} // namespace detail
} // namespace Savedata

// Callees the image carries without a C++ symbol. The identities are the ones
// the retail decompilation and Savedata::BoxPokemon::Reset establish.
extern "C" void* func_004d1b9c(u32 size, void* pHeap,
                               s32 clearFlag); // operator new(unsigned int, gfl2::heap::CtrHeapBase*, int)
extern "C" pml::pokepara::CoreParam* func_00326044(void* pMemory, void* pHeap, u32 arg2, u32 arg3,
                                                   u64 arg4); // pml::pokepara::CoreParam::CoreParam
extern "C" void func_004ae79c(pml::pokepara::CoreParam* pThis,
                              void* pRecord); // pml::pokepara::CoreParam::Serialize_Core
extern "C" void func_0044f408(
    Savedata::BattleFesSave* pSave, u32 partyIndex,
    void* pAllocator); // per-party reset of the record at +0xec + partyIndex * 0x138; assert-bounded to index < 2
extern "C" void func_0044f644(Savedata::BattleFesSave* pSave); // Savedata::BattleFesSave::ClearTrainerData

namespace Savedata
{
// Rebuilds the Battle Fes block on the caller's save heap.
void BattleFesSave::Init(void* pAllocator)
{
    memset(m_payload04, 0, kPayloadSize);

    // The parameter is pinned as void* by the mangled name; detail::SaveHeapSource
    // is the only view of it retail takes.
    detail::SaveHeapSource* pSource = (detail::SaveHeapSource*)pAllocator;

    // ---- the serialiser, built on the caller's save heap ----
    void* pHeap = pSource->vfunc_13();
    void* pMemory = func_004d1b9c(SERIALISER_SIZE, pHeap, 1);

    pml::pokepara::CoreParam* pCoreParam =
        (pMemory != NULL) ? func_00326044(pMemory, pSource->vfunc_13(), 0, 0, 0) : NULL;

    func_004ae79c(pCoreParam, m_payload04);

    // ---- the flags word, then the serialiser's release ----
    // The word's field layout is not recovered, so its masks stay at the use
    // site: retail clears bit 17 here and forces the 0x0f900000 pattern below.
    m_dwUnk360 &= ~0x20000u;

    delete pCoreParam;

    m_dwUnk360 = (m_dwUnk360 & 0x0f93ffff) | 0x0f900000;

    // ---- the two battle-fest parties ----
    for (u32 partyIndex = 0; partyIndex < PARTY_COUNT; partyIndex++)
    {
        func_0044f408(this, partyIndex, pAllocator);
    }

    func_0044f644(this);
}
} // namespace Savedata
