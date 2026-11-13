// nw::lyt::Layout::InitializeResources @ 0x002a3768 (100-byte retail span,
// 0x002a3768..0x002a37cc: 92 bytes of code plus the two-word pool at 0x002a37c4).
//
// Copies the layout resource's colour blocks (0x002c583c) and then publishes the
// resource's fixed render state into the fields at +0x610 (three counters),
// +0x61c (four bytes), +0x628 (one halfword), +0x62a (two bytes) and +0x62c (the
// 0x60-byte table at 0x005f954c).
//
// Image symbol: _ZN2nw3lyt6Layout19InitializeResourcesEPv
#include <nw/lyt/Layout.h>

// 0x005f954c: the quad-table descriptor block. It starts inside a printable run,
// so build_tools/export_rodata.py has no rod_ name for the word; the label comes
// from data/extra_labels.csv (the s_rtFormatRemap1 pattern).
extern const u32 s_lytQuadTable[0x18];

extern "C" void __aeabi_memcpy4(void* pDest, const void* pSrc, u32 count);
extern "C" void func_002c583c(void* pThis, void* pSrc); // copy the colour blocks

namespace nw
{
namespace lyt
{
    void Layout::InitializeResources(void* pResource)
    {
        func_002c583c(this, pResource);

        dwUnk610 = 0;
        dwUnk614 = 0;
        dwUnk618 = 0;
        bUnk61c = 1;
        bUnk61d = 1;
        bUnk61e = 7;
        bUnk61f = 7;
        wUnk628 = 1;
        bUnk62a = 1;
        bUnk62b = 1;
        __aeabi_memcpy4(m_unk62c, s_lytQuadTable, 0x60); // 12 x {0, 0x000f00NN}
    }
} // namespace lyt
} // namespace nw
