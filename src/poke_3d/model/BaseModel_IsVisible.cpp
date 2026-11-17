// poke_3d::model::BaseModel::IsVisible @ 0x004c23ac (12-byte retail span,
// 0x004c23ac..0x004c23b8).
// Reports the visibility flag the model's own object at +0x04 publishes at +0xb4.
// This is the model's slot +0x18, read every frame by the draw pass.
//
// Image symbol: _ZN7poke_3d5model9BaseModel9IsVisibleEv
//
// The class header declares the corresponding vtable slot as void and never names
// this entry point, so the object view and the member are declared here.
#include <nn/types.h>
#include <non_matchings.h>

namespace poke_3d
{
namespace model
{
    struct ObjectAt04
    {
        u8 aUnk00[0xb4];  // 0x00
        UNK_TYPE m_unkB4; // 0xb4, visibility flag
    };

    struct BaseModel
    {
        u8 aUnk00[0x04];      // 0x00
        ObjectAt04* m_pUnk04; // 0x04
        UNK_TYPE IsVisible();
    };

    UNK_TYPE BaseModel::IsVisible()
    {
        return m_pUnk04->m_unkB4;
    }
} // namespace model
} // namespace poke_3d
