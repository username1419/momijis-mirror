#ifndef MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADENET_H
#define MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADENET_H

// NetAppLib::P2PTrade::P2PTradeNet (vtable 0x0064e3d4). gflnet2::p2p::NetGame
// with the trade session state; the vtable pointer is stored at +0 only, the
// NetGame base lives at +0x08.
//   +0x00 vfunc_0  0x0047eba0  destructor
//   +0x04 vfunc_1  0x0047eb80  deleting destructor
namespace NetAppLib
{
    namespace P2PTrade
    {
        class P2PTradeNet
        {
        public:
            virtual ~P2PTradeNet();   // +0x0/+0x4
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADENET_H
