// poke_3d::model::DressUpModel::SetVisible @ 0x00420b90 (88-byte retail span,
// 0x00420b90..0x00420be8; vtable slot +0x14).
// Forwards the caller's word to slot +0x14 of every child model that is already
// created. Part of the per-frame update path; the dress-up model keeps one child
// per costume part.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel10SetVisibleEi. The recorded pin
// spelled the slot's arity as none (the auto-generated `Ev` default); the header
// declares SetVisible(s32 visible).
//
// Lane: cpp. The child array walk and the virtual dispatch through slot +0x14
// are the whole body; armcc reproduces retail's schedule from the loop.
#include <poke_3d/model/DressUpModel.h>

// Only the slots the dispatch needs; none is defined in this TU, so the class
// has no key function and emits no vtable.
class BaseModelSlotView
{
public:
    virtual void vfunc_0();          // +0x00
    virtual void vfunc_1();          // +0x04
    virtual void vfunc_2();          // +0x08
    virtual void vfunc_3();          // +0x0c
    virtual void vfunc_4();          // +0x10
    virtual void vfunc_5(u32 param); // +0x14
};

extern "C" bool func_004c239c(void* pThis); // poke_3d::model::BaseModel::IsCreated() const

void poke_3d::model::DressUpModel::SetVisible(s32 visible)
{
    for (u32 iChild = 0; iChild < CHILD_COUNT; iChild++)
    {
        BaseModelSlotView* pChild = (BaseModelSlotView*)&m_aChildren[iChild];
        if (func_004c239c(pChild) != 0)
        {
            pChild->vfunc_5(visible);
        }
    }
}
