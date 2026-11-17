#ifndef MOMIJIS_GFLNET2_WIRELESS_WIRELESSBEACONSENDER_H
#define MOMIJIS_GFLNET2_WIRELESS_WIRELESSBEACONSENDER_H

#include <nn/types.h>

// gflnet2::wireless::WirelessBeaconSender (typeinfo 0x006276a4, vtable 0x0064c284).
//
// The destructor is trivial; vfunc_2 starts a beacon send.
// (vfunc_2 is not ported: it needs a csv entry for 0x00261b78.)
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace wireless
{
    class WirelessBeaconSender
    {
    public:
        virtual ~WirelessBeaconSender();                     // 0x0041f30c complete, 0x0041f308 deleting
    };
}
}

#endif // MOMIJIS_GFLNET2_WIRELESS_WIRELESSBEACONSENDER_H
