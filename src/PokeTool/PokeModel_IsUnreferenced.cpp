// PokeTool::PokeModel::IsUnreferenced @ 0x004c3230 (96-byte retail span,
// 0x004c3230..0x004c3290).
// Slot +0xc, the readiness test: the inherited poke_3d::model::BaseModel
// implementation first, then slot +0xc of the two extra model objects at
// this + 0x129c and this + 0x128c, each of which is absent-tolerant (a NULL
// object counts as ready).
//
// Image symbol: _ZN8PokeTool9PokeModel7IsUnreferencedEv
//
// The base call is declared here rather than reached through
// poke_3d::model::BaseModel: PokeTool::PokeModel's header records the inherited
// slots in a comment instead of declaring the base class, and the base's own
// header spells vfunc_3 as `void` while retail returns the flag in r0.
#include <PokeTool/PokeModel.h>

#include <nn/types.h>

extern "C" bool _ZN7poke_3d5model9BaseModel14IsUnreferencedEv(void* pThis);

namespace PokeTool
{
namespace detail
{
    // The two extra model objects are only ever reached through slot +0xc
    // from this TU, so their class is not declared anywhere; this view
    // places the tested virtual at retail's offset and nothing else reads
    // them. None of the slots is defined, so no vtable is emitted.
    class ExtraModelView
    {
    public:
        virtual void vfunc_0(); // +0x00
        virtual void vfunc_1(); // +0x04
        virtual void vfunc_2(); // +0x08
        virtual bool IsReady(); // +0x0c
    };
} // namespace detail

bool PokeModel::IsUnreferenced()
{
    if (!_ZN7poke_3d5model9BaseModel14IsUnreferencedEv(this))
    {
        return false;
    }

    detail::ExtraModelView* pUnk129c = *(detail::ExtraModelView**)((u8*)this + 0x129c);
    if (pUnk129c != NULL && !pUnk129c->IsReady())
    {
        return false;
    }

    detail::ExtraModelView* pUnk128c = *(detail::ExtraModelView**)((u8*)this + 0x128c);
    if (pUnk128c != NULL && !pUnk128c->IsReady())
    {
        return false;
    }
    return true;
}
} // namespace PokeTool
