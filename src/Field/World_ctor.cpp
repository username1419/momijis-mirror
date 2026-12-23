// Field::World::World @ 0x003a4920 (148-byte retail span, 0x003a4920..0x003a49b4).
// Initialises the world: invalid zone id, a null file manager and object slot, a
// zeroed BinLinkerAccessor at +0x10, ten cleared fields, then a private 0x7000-byte
// "World" child heap created under the heap the heap id resolves to.
//
// Image symbol: _ZN5Field5WorldC1Ei
//
// Lane: semantic. The BinLinkerAccessor call and the heap-creation tail are
// scheduled differently from retail's return-value chaining; the compiled section
// is 148 bytes against the 148-byte span.
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>
#include <Field/World.h>
#include <GameSys/InitializeGlobalModulesHelpers.h>

extern "C" void* func_003496a0(void* pThis); // gfl2::fs::BinLinkerAccessor::BinLinkerAccessor

namespace Field
{
World::World(gfl2::heap::HeapId heapId)
{
    m_unk0 = 0xffff;
    m_unk4 = NULL;
    m_unk8 = NULL;
    m_unkc = NULL;
    func_003496a0(&m_unk10);
    m_unk14 = NULL;
    m_unk18 = 0;
    m_unk1c = 0;
    m_unk20 = 0;
    m_unk24 = 0;
    m_unk28 = 0;
    m_unk2c = NULL;
    m_unk30 = NULL;
    m_unk34 = NULL;
    m_unk38 = NULL;
    gfl2::heap::CtrHeapBase* pHeapBase = gfl2::heap::Manager::GetHeapByHeapId(heapId);
    m_unk4 = GameSys::detail::CreateHeap(pHeapBase, gfl2::heap::HEAP_ID_LOCAL, 0x7000, false, "World");
}
} // namespace Field
