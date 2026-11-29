#ifndef MOMIJIS_NETAPPLIB_UTIL_NETAPPPOKEMONVALIDATIONUTILITY_H
#define MOMIJIS_NETAPPLIB_UTIL_NETAPPPOKEMONVALIDATIONUTILITY_H

#include <nn/types.h>

// NetAppLib::Util::NetAppPokemonValidationUtility, six vtable slots. Only the
// slot order is recovered; the 0x128-byte layout is not modelled here because
// the other slots are still raw-asm TUs that address their fields by offset.
//   +0x00 SetResult  copy the per-slot results and the payload
//   +0x04 SetResult5xx  report a 5xx result to the Niji error manager
//   +0x08 SetResultErrorCode  report a raw result code
//   +0x0c vfunc_3  empty
//   +0x10 vfunc_4  republish the vptr and release the helper at +0x8
//   +0x14 vfunc_5  deleting destructor
namespace NetAppLib
{
    namespace Util
    {
        class NetAppPokemonValidationUtility
        {
        public:
            virtual void SetResult();
            virtual void SetResult5xx();
            virtual void SetResultErrorCode();
            virtual void vfunc_3();
            virtual void vfunc_4();
            virtual void vfunc_5();
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_UTIL_NETAPPPOKEMONVALIDATIONUTILITY_H
