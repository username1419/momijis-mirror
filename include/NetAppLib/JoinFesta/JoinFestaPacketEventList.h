#ifndef MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPACKETEVENTLIST_H
#define MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPACKETEVENTLIST_H

// NetAppLib::JoinFesta::JoinFestaPacketEventList (vtable 0x0064e598). Owns two
// heap buffers at +0x8/+0xc (an event array and its name table).
//   +0x00 vfunc_0  0x0048bd48  destructor
//   +0x04 vfunc_1  0x0048bc90  deleting destructor
namespace NetAppLib
{
    namespace JoinFesta
    {
        class JoinFestaPacketEventList
        {
        public:
            virtual ~JoinFestaPacketEventList();  // +0x0/+0x4
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPACKETEVENTLIST_H
