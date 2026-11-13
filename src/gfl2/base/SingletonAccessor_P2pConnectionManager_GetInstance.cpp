// gfl2::base::SingletonAccessor<NetLib::P2P::P2pConnectionManager>::GetInstance
// @ 0x0035fd10 (16-byte retail span, 0x0035fd10..0x0035fd1f: the 12-byte body
// plus the 4-byte literal it loads).
// Returns the P2pConnectionManager singleton pointer published by the
// Singleton<P2pConnectionManager> base constructor.
//
// Image symbol:
// _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
#include <gfl2/base/Singleton.h>
#include <NetLib/P2P/P2pConnectionManager.h>
#include <static_variables.h>

namespace gfl2
{
namespace base
{
    template <>
    NetLib::P2P::P2pConnectionManager* SingletonAccessor<NetLib::P2P::P2pConnectionManager>::GetInstance()
    {
        // 0x006a396c is the Singleton<P2pConnectionManager> slot in the retail
        // data tail (var_006a396c).
        return var_006a396c;
    }
} // namespace base
} // namespace gfl2
