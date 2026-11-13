// gfl2::ro::RoManager::RoManager @ 0x0034d600 (116-byte retail span,
// 0x0034d600..0x0034d674): clear every member, take the heap and install the
// vptr. Retail publishes the instance at 0x006a39c4 (asserting when one already
// exists) before all of that - that is the inlined Singleton<RoManager> base
// constructor, which is why the body below starts with the member stores.
//
// The vptr store is the class vtable, exported as `_ZTVN4gfl22ro9RoManagerE` from
// the raw data tail (gen_stubs.py EXTRA_LABELS) at 0x00648840, so the compiler's
// `_ZTV+8` reference resolves to retail's 0x00648848.
//
// Image symbol: _ZN4gfl22ro9RoManagerC1EPNS_4heap11CtrHeapBaseE
#include <gfl2/base/Singleton.h>
#include <gfl2/ro/RoManager.h>

namespace gfl2
{
namespace ro
{
    RoManager::RoManager(heap::CtrHeapBase* pHeap)
    {
        // Retail's store order, which is not the declaration order.
        m_crrAddress = 0;
        m_pModuleHandles = 0;
        m_pModuleData = 0;
        m_pModuleFiles = 0;
        m_heap = pHeap;
        m_moduleCapacity = 0;
        m_moduleCount = 0;
        m_initialized = false;
        m_crsFileBuffer = 0;
        m_crrFileBuffer = 0;
    }
} // namespace ro
} // namespace gfl2
