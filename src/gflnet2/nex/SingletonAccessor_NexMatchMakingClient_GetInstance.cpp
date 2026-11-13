// gfl2::base::SingletonAccessor<gflnet2::nex::NexMatchMakingClient>::GetInstance
// @ 0x0035fdc0 (16-byte retail span, 0x0035fdc0..0x0035fdd0; 12 bytes of code
// plus the literal-pool word).
// The instance is published by gflnet2::nex::NexMatchMakingClient's constructor;
// this getter only reads the slot, which lives in the retail data tail
// (0x006a399c) and is emitted raw by the last stub, not by this TU.
//
// Image symbol: _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
#include <gfl2/base/Singleton.h>
#include <gflnet2/nex/NexMatchMakingClient.h>
#include <static_variables.h>

namespace gfl2
{
namespace base
{
    template <>
    gflnet2::nex::NexMatchMakingClient* SingletonAccessor<gflnet2::nex::NexMatchMakingClient>::GetInstance()
    {
        return var_006a399c;
    }
} // namespace base
} // namespace gfl2
