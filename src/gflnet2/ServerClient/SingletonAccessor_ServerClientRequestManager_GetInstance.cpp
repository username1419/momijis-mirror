// gfl2::base::SingletonAccessor<gflnet2::ServerClient::ServerClientRequestManager>::GetInstance
// @ 0x0035fd90 (16-byte retail span, 0x0035fd90..0x0035fda0; 12 bytes of code
// plus the literal-pool word).
// The instance is published by gfl2::base::Singleton's constructor; this getter
// only reads the slot, which lives in the retail data tail (0x006a3990) and is
// emitted raw by the last stub, not by this TU.
//
// Image symbol:
// _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
#include <gfl2/base/Singleton.h>
#include <gflnet2/ServerClient/ServerClientRequestManager.h>
#include <static_variables.h>

namespace gfl2
{
namespace base
{
    template <>
    gflnet2::ServerClient::ServerClientRequestManager*
    SingletonAccessor<gflnet2::ServerClient::ServerClientRequestManager>::GetInstance()
    {
        return var_006a3990;
    }
} // namespace base
} // namespace gfl2
