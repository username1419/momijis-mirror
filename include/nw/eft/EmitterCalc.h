#ifndef MOMIJIS_NW_EFT_EMITTERCALC_H
#define MOMIJIS_NW_EFT_EMITTERCALC_H

#include <nn/types.h>

namespace nw
{
    namespace eft
    {
        class EmitterCalc;
    }
}

// nw::eft::EmitterCalc (typeinfo 0x00624598, vtable 0x00644960, vptr
// 0x00644968) -- the abstract base of the four effect emitter evaluators. The
// calc-kind tag (vtable 0xc) and the per-frame parameter calculation (0x8) are
// pure here; the destructor and slots 0x10/0x14/0x18/0x1c are shared by the
// derived vtables:
//   0x00 ~EmitterCalc     0x00291e94  vptr + clear the counter at 0x0069caec
//   0x04 deleting ~       0x00291e74
//   0x08 vfunc_2          pure (__cxa_pure_virtual)
//   0x0c vfunc_3          pure (__cxa_pure_virtual)
//   0x10 vfunc_4          0x0028c8f4  `mov r0, r1; bx lr` identity
//   0x14 vfunc_5          0x0028e520  `mov r0, r1; bx lr` identity
//   0x18 vfunc_6          0x0028e528  `bx lr` stub (never called)
//   0x1c vfunc_7          0x0028fa0c  `bx lr` empty
class nw::eft::EmitterCalc
{
public:
    virtual ~EmitterCalc();               // 0x00 / 0x04
    virtual void vfunc_2(float* pOut) = 0;  // 0x08
    virtual u32 vfunc_3() = 0;              // 0x0c
    virtual void* vfunc_4(void* pValue);    // 0x10
    virtual void* vfunc_5(void* pValue);    // 0x14
    virtual void vfunc_6();                 // 0x18
    virtual void vfunc_7();                 // 0x1c
};

#endif // MOMIJIS_NW_EFT_EMITTERCALC_H
