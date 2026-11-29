// poke_3d::model::DressUpModel::SetVisible @ 0x00420b90 (88-byte retail span,
// 0x00420b90..0x00420be8; vtable slot +0x14).
// Forwards the caller's word to slot +0x14 of every child model that is already
// created. Part of the per-frame update path; the dress-up model keeps one child
// per costume part.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel7SetVisibleEv
//
// The pin spells the slot `Ev` while retail reads the forwarded word from r1, so
// the definition carries the pinned name with C linkage and takes retail's real
// argument. Re-pinning the slot with its real parameter list
// (build_tools/replace_stub.py plus gen_stubs.py, notes/asm_to_cpp.md) is the
// proper fix.
//
// Lane: cpp. The child array walk and the virtual dispatch through slot +0x14
// are the whole body; armcc reproduces retail's schedule from the loop.
#include <poke_3d/model/DressUpModel.h>

// Only the slots the dispatch needs; none is defined in this TU, so the class
// has no key function and emits no vtable. BaseModel.h declares slot +0x14
// without parameters, which is the arity the pin carries.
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

namespace
{
    // DressUpModel's child array, which the header keeps private.
    enum
    {
        CHILD_OFFSET = 0x114,
        CHILD_STRIDE = 0xd8
    };
} // namespace

extern "C" void _ZN7poke_3d5model12DressUpModel7SetVisibleEv(poke_3d::model::DressUpModel* pThis, u32 param)
{
    for (u32 iChild = 0; iChild < poke_3d::model::DressUpModel::CHILD_COUNT; iChild++)
    {
        BaseModelSlotView* pChild = (BaseModelSlotView*)((u8*)pThis + CHILD_OFFSET + iChild * CHILD_STRIDE);
        if (func_004c239c(pChild) != 0)
        {
            pChild->vfunc_5(param);
        }
    }
}
