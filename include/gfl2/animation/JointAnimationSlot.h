#ifndef MOMIJIS_GFL2_ANIMATION_JOINTANIMATIONSLOT_H
#define MOMIJIS_GFL2_ANIMATION_JOINTANIMATIONSLOT_H

#include <nn/types.h>
#include <non_matchings.h>
#include <gfl2/animation/AnimationSlotBase.h>

// gfl2::animation::JointAnimationSlot, 0x38 bytes: the joint (skeleton) track of
// a model animation. It adds the per-joint record array to AnimationSlotBase.
//   +0x00 ~JointAnimationSlot() complete  0x0036d160
//   +0x04 ~JointAnimationSlot() deleting  0x0036d150
//   +0x08 vfunc_2                         0x004b8000
//   +0x0c vfunc_3                         0x0036bb74
//   +0x10 ReleaseWorkData                         0x0036baa0
//   +0x14 vfunc_5                         0x0036bc10
// The destructor is declared first so that the slot defined in this tree is
// never the class's key function (notes/asm_to_cpp.md): no TU here may emit
// _ZTV<JointAnimationSlot>.
namespace gfl2
{
namespace animation
{
class JointAnimationSlot : public AnimationSlotBase
{
public:
    virtual ~JointAnimationSlot();  // +0x00 complete, +0x04 deleting
    virtual void ReleaseWorkData();         // +0x10

private:
    UNK_TYPE* m_unk34;  // 0x34 per-joint records, allocated by vfunc_3
};

typedef char __size_check_JointAnimationSlot[(sizeof(JointAnimationSlot) == 0x38) ? 1 : -1];
} // namespace animation
} // namespace gfl2

#endif // MOMIJIS_GFL2_ANIMATION_JOINTANIMATIONSLOT_H
