#ifndef MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPACKETMANAGER_H
#define MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPACKETMANAGER_H

#include <NetAppLib/JoinFesta/JoinFestaPersonalDataManager.h>
#include <gfl2/base/Singleton.h>
#include <gfl2/thread/Thread.h>

// NetAppLib::JoinFesta::JoinFestaPacketManager (vtable 0x0064e544, Singleton
// instance slot 0x006a39ac). Dispatches the Festival Plaza broadcast packets;
// two listener lists at +0x24/+0x28.
//   +0x00 vfunc_0  0x00486de4  destructor
//   +0x04 vfunc_1  0x00486da4  deleting destructor
//   +0x08 vfunc_2  0x00485718  notify the game manager of the network mode
//   +0x0c vfunc_3  0x00485584  handle a received personal-data packet
//   +0x10 vfunc_4  0x004854b8  handle a received dress-up packet
//   +0x14 vfunc_5  0x00486040  build/send a dress-up packet
//   +0x18 vfunc_6  0x004863c8  handle a received "relation" packet
//   +0x1c vfunc_7  0x00485f6c  send the local dress-up data
//   +0x20 vfunc_8  0x004866c4  broadcast to the listener list at +0x24
namespace NetAppLib
{
    namespace JoinFesta
    {
        class JoinFestaPacketManager
        {
        public:
            virtual ~JoinFestaPacketManager();  // +0x0/+0x4
            virtual void NotifyNetworkMode();   // +0x8
            virtual void OnPersonalDataPacket();   // +0xc
            virtual void OnDressUpPacket();   // +0x10
            virtual void SendDressUpPacket();   // +0x14
            virtual void OnRelationPacket();   // +0x18
            virtual void SendPersonalData();   // +0x1c
            virtual void NotifyListeners();   // +0x20

            // 0x0048ee54 (0x0048f1ec is the identical body): sets +0x2d and the
            // +0x278 byte of the data object it owns at +0x14. Not ported yet.
            void SetMyDataUnavailable();
            void SetMyDataUnavailableFast();
        };
    }
}

namespace gfl2
{
namespace base
{
    // 0x006a39ac, the Singleton<JoinFestaPacketManager> instance pointer (raw
    // data tail; named with its image symbol because static_variables.h owns the
    // var_006a39ac spelling with a different type).
    extern "C" NetAppLib::JoinFesta::JoinFestaPacketManager*
        _ZN4gfl24base9SingletonIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE10s_pInstanceE;

    template <>
    struct SingletonSlot<NetAppLib::JoinFesta::JoinFestaPacketManager>
    {
        static NetAppLib::JoinFesta::JoinFestaPacketManager** Get()
        {
            return &_ZN4gfl24base9SingletonIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE10s_pInstanceE;
        }
    };
} // namespace base
} // namespace gfl2

#endif // MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPACKETMANAGER_H
