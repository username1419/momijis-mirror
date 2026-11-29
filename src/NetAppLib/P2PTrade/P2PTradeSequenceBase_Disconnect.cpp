// NetAppLib::P2PTrade::P2PTradeSequenceBase::Disconnect @ 0x0047ec08
// (40-byte retail span, 0x0047ec08..0x0047ec30).
// Trade teardown step: when the P2pConnectionManager singleton reports a live
// connection, asks it to disconnect. Runs when the sequence leaves its last
// state; the singleton is fetched again for the second call, as retail does.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceBase8DisconnectEv
#include <gfl2/base/Singleton.h>
#include <NetAppLib/P2PTrade/P2PTradeSequenceBase.h>
#include <NetLib/P2P/P2pConnectionManager.h>

namespace NetAppLib
{
namespace P2PTrade
{
    void P2PTradeSequenceBase::Disconnect()
    {
        if (gfl2::base::SingletonAccessor<NetLib::P2P::P2pConnectionManager>::GetInstance()->IsConnectSuccess())
        {
            gfl2::base::SingletonAccessor<NetLib::P2P::P2pConnectionManager>::GetInstance()->DisconnectStart(true);
        }
    }
} // namespace P2PTrade
} // namespace NetAppLib
