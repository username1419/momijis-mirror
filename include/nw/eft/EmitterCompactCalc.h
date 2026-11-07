#ifndef MOMIJIS_NW_EFT_EMITTERCOMPACTCALC_H
#define MOMIJIS_NW_EFT_EMITTERCOMPACTCALC_H

#include <nn/types.h>

namespace nw
{
    namespace eft
    {
        class EmitterCompactCalc;
    }
}

// nw::eft::EmitterCompactCalc (typeinfo 0x006245b0, vtable 0x00644988) : public
// nw::eft::EmitterCalc. Same slot layout as EmitterSimpleCalc, with the compact
// emitter's own parameter calculation and spawn/release paths:
//   0x00 ~EmitterCompactCalc  0x002992e4
//   0x04 deleting ~           0x002992c4
//   0x08 vfunc_2              0x00298e04
//   0x0c vfunc_3              0x004a0fe0  returns 3
//   0x10 vfunc_4              0x00299128
//   0x14 vfunc_5              inherited  0x0028e520
//   0x18 vfunc_6              0x00299248
//   0x1c vfunc_7              inherited  0x0028fa0c
class nw::eft::EmitterCompactCalc
{
public:
    virtual ~EmitterCompactCalc();          // 0x00 / 0x04
    virtual void vfunc_2(float* pOut);      // 0x08
    virtual u32 vfunc_3();                  // 0x0c
    virtual void vfunc_4();                 // 0x10
    virtual void vfunc_6();                 // 0x18
};

#endif // MOMIJIS_NW_EFT_EMITTERCOMPACTCALC_H
