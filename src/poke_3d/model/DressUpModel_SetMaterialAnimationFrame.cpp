// poke_3d::model::DressUpModel::SetMaterialAnimationFrame @ 0x0042130c (72-byte retail span,
// 0x0042130c..0x00421354; vtable slot +0x74).
// Applies a signed frame value to the head child model through its slot +0x44
// (BaseModel::SetAnimationFrame) with mode 2 and the caller's second word, when
// that child is already created.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel25SetMaterialAnimationFrameEij.
// The recorded pin spelled the slot's arity as none (the auto-generated `Ev`
// default); the header declares SetMaterialAnimationFrame(s32 frame, u32 animIndex).
//
// Lane: cpp. The int-to-float conversion and the tail call to slot +0x44 are
// what armcc emits for the last statement of the void body.
#include <poke_3d/model/DressUpModel.h>

// Only the slots the dispatch needs; none is defined in this TU, so the class
// has no key function and emits no vtable.
class BaseModelSlotView
{
public:
    virtual void vfunc_0();                                  // +0x00
    virtual void vfunc_1();                                  // +0x04
    virtual void vfunc_2();                                  // +0x08
    virtual void vfunc_3();                                  // +0x0c
    virtual void vfunc_4();                                  // +0x10
    virtual void vfunc_5();                                  // +0x14
    virtual void vfunc_6();                                  // +0x18
    virtual void vfunc_7();                                  // +0x1c
    virtual void vfunc_8();                                  // +0x20
    virtual void vfunc_9();                                  // +0x24
    virtual void vfunc_10();                                 // +0x28
    virtual void vfunc_11();                                 // +0x2c
    virtual void vfunc_12();                                 // +0x30
    virtual void vfunc_13();                                 // +0x34
    virtual void vfunc_14();                                 // +0x38
    virtual void vfunc_15();                                 // +0x3c
    virtual void vfunc_16();                                 // +0x40
    virtual void vfunc_17(u32 mode, u32 modeArg, f32 frame); // +0x44
};

extern "C" bool func_004c239c(void* pThis); // poke_3d::model::BaseModel::IsCreated() const

void poke_3d::model::DressUpModel::SetMaterialAnimationFrame(s32 frame, u32 animIndex)
{
    BaseModelSlotView* pChild = (BaseModelSlotView*)&m_aChildren[0];
    if (func_004c239c(pChild) != 0)
    {
        pChild->vfunc_17(animIndex, 2, (f32)frame);
    }
}
