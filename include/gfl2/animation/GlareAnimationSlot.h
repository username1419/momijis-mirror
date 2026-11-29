#ifndef MOMIJIS_GFL2_ANIMATION_GLAREANIMATIONSLOT_H
#define MOMIJIS_GFL2_ANIMATION_GLAREANIMATIONSLOT_H

#include <nn/types.h>
#include <gfl2/animation/AnimationSlotBase.h>

// The glare work block a GlareAnimationSlot allocates for its draw environment
// and frees again in vfunc_4. Retail frees it with a plain operator delete and
// runs no destructor on it, so it declares none. Its track storage is filled in
// by vfunc_5, which stays asm, so only the track count is modelled here.
class GlareWorkData
{
public:
    u32 dwTrackCount;  // 0x00 glare tracks built for the current frame
};

namespace gfl2
{
namespace animation
{
// gfl2::animation::GlareAnimationSlot, 0x38 bytes: the glare (lens flare) track
// of a model animation. It adds the work block to AnimationSlotBase.
//   +0x00 ~GlareAnimationSlot() complete  0x0036b1d0
//   +0x04 ~GlareAnimationSlot() deleting  0x0036b1c0
//   +0x08 vfunc_2                         0x004b7fcc
//   +0x0c vfunc_3                         0x0036ac64
//   +0x10 vfunc_4 ReleaseWorkData         0x0036ac40
//   +0x14 vfunc_5                         0x0036aca4
// The destructor is declared first so that the slot defined in this tree is
// never the class's key function (notes/asm_to_cpp.md): no TU here may emit
// _ZTV<GlareAnimationSlot>.
class GlareAnimationSlot : public AnimationSlotBase
{
public:
    virtual ~GlareAnimationSlot();  // +0x00 complete, +0x04 deleting
    virtual void vfunc_4();         // +0x10
    virtual void ReleaseWorkData();

private:
    GlareWorkData* pGlareAnim;  // 0x34
};

typedef char __size_check_GlareAnimationSlot[(sizeof(GlareAnimationSlot) == 0x38) ? 1 : -1];
} // namespace animation
} // namespace gfl2

#endif // MOMIJIS_GFL2_ANIMATION_GLAREANIMATIONSLOT_H
