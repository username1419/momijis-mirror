#ifndef MOMIJIS_NW_EFT_EMITTERCOMPLEXCALC_H
#define MOMIJIS_NW_EFT_EMITTERCOMPLEXCALC_H

#include <nn/types.h>

namespace nw
{
    namespace eft
    {
        class EmitterComplexCalc;
    }
}

// nw::eft::EmitterComplexCalc (typeinfo 0x006245bc, vtable 0x006449a8) : public
// nw::eft::EmitterCalc. The complex emitter does not compute parameters itself
// (slot 0x8 tail-branches into nw::eft::EmitterSimpleCalc::vfunc_2) and needs a
// second spawn helper (slot 0x14):
//   0x00 ~EmitterComplexCalc  0x0029adc8
//   0x04 deleting ~           0x0029ada8
//   0x08 vfunc_2              0x00299900  -> EmitterSimpleCalc::vfunc_2
//   0x0c vfunc_3              0x004a0fe8  returns 1
//   0x10 vfunc_4              0x00299904  spawn (first half)
//   0x14 vfunc_5              0x00299bcc  spawn (second half)
//   0x18 vfunc_6              0x0029a90c  release the particles
//   0x1c vfunc_7              0x0029ac8c  release one particle
class nw::eft::EmitterComplexCalc
{
public:
    virtual ~EmitterComplexCalc();          // 0x00 / 0x04
    virtual void vfunc_2(float* pOut);      // 0x08
    virtual u32 vfunc_3();                  // 0x0c
    virtual void vfunc_4();                 // 0x10
    virtual void vfunc_5();                 // 0x14
    virtual void vfunc_6();                 // 0x18
    virtual void vfunc_7();                 // 0x1c
};

#endif // MOMIJIS_NW_EFT_EMITTERCOMPLEXCALC_H
