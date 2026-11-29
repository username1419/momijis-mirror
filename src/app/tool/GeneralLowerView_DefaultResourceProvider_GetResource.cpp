// app::tool::GeneralLowerView::DefaultResourceProvider::GetResource @ 0x002fab4c
// (retail span 0x002fab4c..0x002fabb0, 100 bytes; the closing pool word holds
// 0x005bc440). Resolves a (resource id, resource type) pair through the
// two-entry table at 0x005bc440 and returns the layout resource of the matching
// object of the owning view.
//
// Image symbol: _ZN3app4tool16GeneralLowerView23DefaultResourceProvider7GetResourceEjj
//
// Lane: cpp. The walk over the three-word table entries and the owner-relative
// object index are retail's; only the table address arrives through the pool.
// `#pragma unroll (0)` keeps the two-iteration walk rolled, which is the shape
// retail has (`add r4, r3, r3, lsl #1` per iteration).
#include <nn/types.h>

#include <app/tool/GeneralLowerView.h>

// The rodata block at 0x005bc440 is exported untyped (rod_005bc440 is an
// UNK_TYPE word); the provider reads it as six u32 words.
extern const u32 rod_005bc440[6];

void* app::tool::GeneralLowerView::DefaultResourceProvider::GetResource(u32 resId, u32 resType)
{
    // Two { id, type, unused } entries: { 70, 0, 1 } and { 76, 0, 1 }.
    const u32* pTable = rod_005bc440;

#pragma unroll (0)
    for (u32 i = 0; i < 2; i++)
    {
        if (pTable[i * 3] == resId && pTable[i * 3 + 1] == resType)
        {
            return pOwner->m_pResourceObjects[i]->m_pResource08;
        }
    }
    return NULL;
}
