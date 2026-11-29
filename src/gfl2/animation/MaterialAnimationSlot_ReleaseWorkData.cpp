// gfl2::animation::MaterialAnimationSlot::ReleaseWorkData @ 0x003720d4 (112-byte retail
// span, 0x003720d4..0x00372144).
// Releases the material animation records: every non-null entry of the +0x34
// table is deleted and cleared, then the table itself is deleted. It runs when
// the model animation is unbound or re-created.
//
// Image symbol: _ZN4gfl29animation21MaterialAnimationSlot7ReleaseWorkDataEv
//
// MaterialAnimationSlot has no header, and the records are deleted through their
// implicit destructor, so an empty TU-local element type is enough for `delete`
// to lower to retail's operator delete call.
#include <nn/types.h>

// One material animation record. Retail runs no destructor on it (the delete
// site calls operator delete directly), so it needs no members here.
struct MaterialAnim
{
};

namespace
{
struct MaterialAnimationSlotView
{
    u8 m_unk00[0x34];          // 0x00
    MaterialAnim** ppMaterial; // 0x34 record table
    u32 materialCount;         // 0x38 entries in ppMaterial
};
} // namespace

extern "C" void _ZN4gfl29animation21MaterialAnimationSlot7ReleaseWorkDataEv(MaterialAnimationSlotView* pThis)
{
    if (pThis->ppMaterial == NULL)
    {
        return;
    }
    for (u32 i = 0; i < pThis->materialCount; i++)
    {
        if (pThis->ppMaterial[i] != NULL)
        {
            delete pThis->ppMaterial[i];
            pThis->ppMaterial[i] = NULL;
        }
    }
    // Retail guards the array delete with its own null test (the loop may have
    // been skipped), so the check is source, not compiler-inserted.
    if (pThis->ppMaterial != NULL)
    {
        delete[] pThis->ppMaterial;
        pThis->ppMaterial = NULL;
    }
}
