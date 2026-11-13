// gfl2::base::SingletonAccessor<gflnet2::nex::NexManager>::GetInstance
// @ 0x0035fdb0 (16-byte retail span, 0x0035fdb0..0x0035fdc0; 12 bytes of code
// plus the literal-pool word).
// The instance is published by gflnet2::nex::NexManager's constructor; this
// getter only reads the slot, which lives in the retail data tail (0x006a3998)
// and is emitted raw by the last stub, not by this TU.
//
// Image symbol: _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
#include <gfl2/base/Singleton.h>
#include <gflnet2/nex/NexManager.h>
#include <static_variables.h>

namespace gfl2
{
namespace base
{
    template <>
    gflnet2::nex::NexManager* SingletonAccessor<gflnet2::nex::NexManager>::GetInstance()
    {
        return var_006a3998;
    }
} // namespace base
} // namespace gfl2
