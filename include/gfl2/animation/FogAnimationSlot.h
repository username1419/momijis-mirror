#ifndef MOMIJIS_GFL2_ANIMATION_FOGANIMATIONSLOT_H
#define MOMIJIS_GFL2_ANIMATION_FOGANIMATIONSLOT_H

#include <nn/types.h>
#include <gfl2/animation/AnimationSlotBase.h>

namespace gfl2
{
namespace animation
{
// gfl2::animation::FogAnimationSlot, 0x44 bytes: the fog track of a model
// animation. It adds the four per-part fog animation objects to
// AnimationSlotBase.
//   +0x00 ~FogAnimationSlot() complete  0x0036ab58
//   +0x04 ~FogAnimationSlot() deleting  0x003697f0
//   +0x08 IsResourceValid IsResourceValid       0x004b7f00
//   +0x0c vfunc_3                       0x00369100
//   +0x10 ReleaseWorkData                       0x003690c8
//   +0x14 vfunc_5
// The destructor is declared first so that the slot defined in this tree is
// never the class's key function (notes/asm_to_cpp.md): no TU here may emit
// _ZTV<FogAnimationSlot>.
class FogAnimationSlot : public AnimationSlotBase
{
public:
    virtual ~FogAnimationSlot();  // +0x00 complete, +0x04 deleting
    virtual bool IsResourceValid();       // +0x08
    virtual void ReleaseWorkData();       // +0x10

private:
    void* aAnims[4];  // 0x34 the four fog animation objects vfunc_3 allocates
};

typedef char __size_check_FogAnimationSlot[(sizeof(FogAnimationSlot) == 0x44) ? 1 : -1];
} // namespace animation
} // namespace gfl2

#endif // MOMIJIS_GFL2_ANIMATION_FOGANIMATIONSLOT_H
