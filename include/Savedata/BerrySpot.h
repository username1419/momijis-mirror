#ifndef MOMIJIS_SAVEDATA_BERRYSPOT_H
#define MOMIJIS_SAVEDATA_BERRYSPOT_H

#include <nn/types.h>

// Savedata::BerrySpot (typeinfo 0x00627b24, vtable 0x0064d4a4), 64 berry plots
// of 4 bytes at +0x4 (grown flag, water count, two yield counts).
//   +0x00 ~BerrySpot complete  0x0045afa4  empty
//   +0x04 ~BerrySpot deleting  0x0045afa0
//   +0x08 vfunc_2              0x0045af98  returns this + 4
//   +0x0c vfunc_3              0x0045ae88  returns 0x100
//   +0x10 vfunc_4              0x0045af24  reset all plots
namespace Savedata
{
    class BerrySpot
    {
    public:
        enum { kPayloadSize = 0x100 };

        virtual ~BerrySpot();    // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2(); // +0x08
        virtual s32 vfunc_3();   // +0x0c
        virtual void vfunc_4();  // +0x10

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_BERRYSPOT_H
