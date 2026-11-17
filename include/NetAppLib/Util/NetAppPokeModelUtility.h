#ifndef MOMIJIS_NETAPPLIB_UTIL_NETAPPPOKEMODELUTILITY_H
#define MOMIJIS_NETAPPLIB_UTIL_NETAPPPOKEMODELUTILITY_H

#include <nn/types.h>

// NetAppLib::Util::NetAppPokeModelUtility (vtable 0x0064e08c, the vptr literal
// its destructor stores), the poke-model state holder the NetAppLib frames
// drive:
//   +0x00 ~NetAppPokeModelUtility  complete destructor   0x004782e4
//   +0x04 ~NetAppPokeModelUtility  deleting destructor   0x004782a4
//   +0x08 vfunc_2                  per-frame state machine  0x00477f00
//   +0x0c vfunc_3                  empty slot               0x00477ce0
//
// Only the slot order is declared here; no TU in the port reads this class's
// fields through the header yet. vfunc_2's body comment records the offsets
// (state byte +0x14, row array +0x10 with 0x40-byte rows) recovered from
// retail.
namespace NetAppLib
{
namespace Util
{
class NetAppPokeModelUtility
{
public:
    virtual ~NetAppPokeModelUtility(); // +0x00 complete, +0x04 deleting
    virtual void vfunc_2();            // +0x08
    virtual void vfunc_3();            // +0x0c
};
} // namespace Util
} // namespace NetAppLib

#endif // MOMIJIS_NETAPPLIB_UTIL_NETAPPPOKEMODELUTILITY_H
