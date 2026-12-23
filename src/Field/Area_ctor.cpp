// Field::Area::Area @ 0x003a35c8 (164-byte retail span, 0x003a35c8..0x003a366c).
// Builds the area: the 0xffff zone sentinel at +0x04, zeroed fields and two
// 11-word tables, the 11 BinLinkerAccessor entries at +0x6c, then the private
// 0xc800-byte "AreaArcOpen" heap under the supplied parent heap.
//
// Image symbol: _ZN5Field4AreaC1EPN4gfl24heap11CtrHeapBaseE
//
// Lane: semantic. Retail constructs the 11-entry BinLinkerAccessor array through
// __aeabi_vec_ctor_nocookie_nodtor; the plain zero fill here produces the same
// state with a different (shorter) sequence, within the 164-byte span.
#include <gfl2/heap/HeapId.h>
#include <Field/Area.h>
#include <GameSys/InitializeGlobalModulesHelpers.h>
#include <string.h>

namespace Field
{
Area::Area(gfl2::heap::CtrHeapBase* pHeap)
{
    m_unk4 = 0xffff;
    m_unk8 = 0;
    m_unkc = 0;
    m_unk10 = 0;
    memset(&m_aUnk14[0], 0, 0x88);
    m_pHeap = GameSys::detail::CreateHeap(pHeap, gfl2::heap::HEAP_ID_LOCAL, 0xc800, false, "AreaArcOpen");
    m_unk9c = 0;
}
} // namespace Field
