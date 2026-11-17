#ifndef MOMIJIS_NETLIB_BEACON_LOCALBEACONTRADER_H
#define MOMIJIS_NETLIB_BEACON_LOCALBEACONTRADER_H

#include <nn/types.h>

// NetLib::Beacon::LocalBeaconTrader (typeinfo 0x00627170, vtable 0x0064b774,
// __vmi_class_type_info, single public base gflnet2::base::BeaconListener @ 0).
// The BeaconListener implementation of the local wireless trader: both slots
// forward the observation to the gflnet2 BeaconManager instance held at +0x5978
// of the owning singleton object.
//   +0x00 vfunc_0  0x003f2018  forward to vtable slot 0x0c of the manager
//   +0x04 vfunc_1  0x003f1fd8  forward to vtable slot 0x10 of the manager
// (vfunc_0's retail span still contains the 16-byte accessor at 0x003f2058,
// which is not in code_bin_functions.csv, so only vfunc_1 is ported.)
namespace NetLib
{
    namespace Beacon
    {
        class LocalBeaconTrader  // : public gflnet2::base::BeaconListener
        {
        public:
            virtual void vfunc_0();      // +0x00
            virtual void vfunc_1();      // +0x04
        };
    }
}

#endif // MOMIJIS_NETLIB_BEACON_LOCALBEACONTRADER_H
