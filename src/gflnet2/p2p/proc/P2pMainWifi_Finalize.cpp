// gflnet2::p2p::proc::P2pMainWifi::Finalize @ 0x00416b84 (28-byte retail span,
// 0x00416b84..0x00416b9f).
// Clears the listener registration published by vfunc_2: the matchmaking client
// singleton drops its +0x14 listener when an instance exists. The step always
// reports success.
//
// Image symbol: _ZN7gflnet23p2p4proc11P2pMainWifi7FinalizeEv
//
// vfunc_6 is declared after the destructor in include/gflnet2/p2p/proc/
// P2pMainWifi.h, so it is not the class key function and no _ZTV is emitted.
#include <gfl2/base/Singleton.h>
#include <gflnet2/nex/NexMatchMakingClient.h>
#include <gflnet2/p2p/proc/P2pMainWifi.h>

namespace gflnet2
{
namespace p2p
{
    namespace proc
    {
        namespace
        {
            // The client header does not name the listener slot at +0x14.
            struct ClientLayout
            {
                u8 m_unk00[0x14];
                void* m_pListener14; // +0x14
            };
        } // namespace

        bool P2pMainWifi::Finalize()
        {
            nex::NexMatchMakingClient* pClient =
                gfl2::base::SingletonAccessor<nex::NexMatchMakingClient>::GetInstance();
            if (pClient != NULL)
            {
                ((ClientLayout*)pClient)->m_pListener14 = NULL;
            }
            return true;
        }
    } // namespace proc
} // namespace p2p
} // namespace gflnet2
