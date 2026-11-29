#ifndef MOMIJIS_GFL2_ANIMATION_VISIBILITYANIMATIONSLOT_H
#define MOMIJIS_GFL2_ANIMATION_VISIBILITYANIMATIONSLOT_H

#include <nn/types.h>
#include <non_matchings.h>
#include <gfl2/animation/AnimationSlotBase.h>

// gfl2::animation::VisibilityAnimationSlot, 0x38 bytes: the visibility track of
// a model animation. It adds one pointer to AnimationSlotBase, the visibility
// table read from the animation resource.
//   +0x00 ~VisibilityAnimationSlot() complete  0x00373610
//   +0x04 ~VisibilityAnimationSlot() deleting  0x00373600
//   +0x08 IsResourceValid IsResourceValid              0x004b8298
//   +0x0c vfunc_3                              0x0037344c
//   +0x10 ReleaseWorkData                              0x00373428
//   +0x14 vfunc_5                              0x003734c0
// The destructor is declared first so that the slot defined in this tree is
// never the class's key function (notes/asm_to_cpp.md): no TU here may emit
// _ZTV<VisibilityAnimationSlot>.

namespace gfl2
{
namespace animation
{
class VisibilityAnimationSlot : public AnimationSlotBase
{
public:
    virtual ~VisibilityAnimationSlot();  // +0x00 complete, +0x04 deleting
    virtual bool IsResourceValid();              // +0x08
    virtual void ReleaseWorkData();              // +0x10

private:
    void** ppVisibilityData;  // 0x34
};

typedef char __size_check_VisibilityAnimationSlot[(sizeof(VisibilityAnimationSlot) == 0x38) ? 1 : -1];
} // namespace animation
} // namespace gfl2

#endif // MOMIJIS_GFL2_ANIMATION_VISIBILITYANIMATIONSLOT_H
