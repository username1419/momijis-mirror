#ifndef MOMIJIS_GFLNET2_WIRELESS_PIABEACONSENDER_H
#define MOMIJIS_GFLNET2_WIRELESS_PIABEACONSENDER_H

#include <nn/types.h>

// gflnet2::wireless::PiaBeaconSender (typeinfo 0x00627698, vtable 0x0064c270).
//
// The destructor is trivial; vfunc_2 forwards to the beacon sender singleton
// reached through the global pointer at 0x006905a0.
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace wireless
{
    class PiaBeaconSender
    {
    public:
        virtual ~PiaBeaconSender();                          // 0x0041f2e0 complete, 0x0041f2dc deleting
        // Retail forwards r1/r2 to the singleton untouched, so the slot really
        // takes the payload; the pin spells it with no parameters.
        virtual bool vfunc_2(void* pData, u32 size);         // 0x0041f2cc
    };
}
}

#endif // MOMIJIS_GFLNET2_WIRELESS_PIABEACONSENDER_H
