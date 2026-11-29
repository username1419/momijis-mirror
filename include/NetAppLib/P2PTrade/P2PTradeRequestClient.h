#ifndef MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADEREQUESTCLIENT_H
#define MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADEREQUESTCLIENT_H

// NetAppLib::P2PTrade::P2PTradeRequestClient (vtable 0x0064e4ac). Client side
// of the trade handshake: copies the peer's CoreParam into +0x2074 and tells
// the listener at +0x8.
//   +0x00 OnRecvMessage  0x0047ff38  receive the peer's pokemon
//   +0x04 vfunc_1  0x004803c0  destructor
//   +0x08 vfunc_2  0x00480334  deleting destructor
namespace NetAppLib
{
    namespace P2PTrade
    {
        class P2PTradeRequestClient
        {
        public:
            virtual void OnRecvMessage();   // +0x0
            virtual ~P2PTradeRequestClient();  // +0x4/+0x8
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADEREQUESTCLIENT_H
