#ifndef MOMIJIS_NW_EFT_EMITTERSIMPLECALC_H
#define MOMIJIS_NW_EFT_EMITTERSIMPLECALC_H

#include <nn/types.h>

namespace nw
{
    namespace eft
    {
        class EmitterSimpleCalc;
    }
}

// nw::eft::EmitterSimpleCalc (typeinfo 0x006245a4, vtable 0x00644974) : public
// nw::eft::EmitterCalc. Slots 0x14/0x1c are inherited from the base (same
// addresses), the destructor pair is the base destructor emitted again:
//   0x00 ~EmitterSimpleCalc  0x00298de4
//   0x04 deleting ~          0x00298dc4
//   0x08 vfunc_2             0x0029bee8  per-frame parameters
//   0x0c vfunc_3             0x004a0fd8  returns 0
//   0x10 vfunc_4             0x0029871c  spawn a particle
//   0x14 vfunc_5             inherited   0x0028e520
//   0x18 vfunc_6             0x002989e4  release the particles
//   0x1c vfunc_7             inherited   0x0028fa0c
class nw::eft::EmitterSimpleCalc
{
public:
    virtual ~EmitterSimpleCalc();           // 0x00 / 0x04
    virtual void vfunc_2(float* pOut);      // 0x08
    virtual u32 vfunc_3();                  // 0x0c
    virtual void vfunc_4();                 // 0x10
    virtual void vfunc_6();                 // 0x18
};

#endif // MOMIJIS_NW_EFT_EMITTERSIMPLECALC_H
