#ifndef MOMIJIS_GFLNET2_P2P_P2PBASEPROCESS_H
#define MOMIJIS_GFLNET2_P2P_P2PBASEPROCESS_H

#include <nn/types.h>

// gflnet2::p2p::P2pBaseProcess (typeinfo 0x006274c0, abstract - no vtable object).
// Base of every gflnet2::p2p::proc::P2p* process class; its concrete virtuals are
// shared by all ten of them and live in one place in retail:
//   slot 4 0x00362da0 / slot 5 0x00362e14  inherited from gfl2::proc::BaseProcess
//   slot 7 0x00415d80  empty body (`bx lr`)
namespace gflnet2
{
    namespace p2p
    {
        class P2pBaseProcess
        {
        public:
            virtual void vfunc_7();  // +0x1c, 0x00415d80 (empty)
        };
    }
}

#endif // MOMIJIS_GFLNET2_P2P_P2PBASEPROCESS_H
