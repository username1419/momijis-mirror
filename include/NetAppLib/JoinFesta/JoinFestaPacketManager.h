#ifndef MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPACKETMANAGER_H
#define MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPACKETMANAGER_H

// NetAppLib::JoinFesta::JoinFestaPacketManager (vtable 0x0064e544). Dispatches
// the Festival Plaza broadcast packets; two listener lists at +0x24/+0x28.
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
            virtual void vfunc_2();   // +0x8
            virtual void vfunc_3();   // +0xc
            virtual void vfunc_4();   // +0x10
            virtual void vfunc_5();   // +0x14
            virtual void vfunc_6();   // +0x18
            virtual void vfunc_7();   // +0x1c
            virtual void vfunc_8();   // +0x20
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPACKETMANAGER_H
