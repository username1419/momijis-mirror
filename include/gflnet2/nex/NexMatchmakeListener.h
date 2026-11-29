#ifndef MOMIJIS_GFLNET2_NEX_NEXMATCHMAKELISTENER_H
#define MOMIJIS_GFLNET2_NEX_NEXMATCHMAKELISTENER_H

#include <nn/types.h>

// gflnet2::nex::NexMatchmakeListener (typeinfo 0x0062745c).
// Secondary base (offset +0x24 / +0x2c) of the gflnet2::p2p::proc::P2p* classes.
// Its thirteen virtuals are empty defaults in retail; the classes override the
// ones they care about. Every default is a 4-byte `bx lr` at:
//   slot 0 0x00412040  slot 1 0x00412044  slot 2 0x00412034  slot 3 0x00412030
//   slot 4 0x00412048  slot 5 0x00412038  slot 6 0x0041203c  slot 7 0x0041202c
//   slot 9 0x00412050  slot 10 0x0041204c slot 11 0x00412054 slot 12 0x00412058
namespace gflnet2
{
    namespace nex
    {
        class NexMatchmakeListener
        {
        public:
            virtual void vfunc_0();   // 0x00412040
            virtual void vfunc_1();   // 0x00412044
            virtual void vfunc_2();   // 0x00412034
            virtual void vfunc_3();   // 0x00412030
            virtual void vfunc_4();   // 0x00412048
            virtual void vfunc_5();   // 0x00412038
            virtual void vfunc_6();   // 0x0041203c
            virtual void vfunc_7();   // 0x0041202c
            virtual void vfunc_9();   // 0x00412050
            virtual void vfunc_10();  // 0x0041204c
            virtual void vfunc_11();  // 0x00412054
            virtual void vfunc_12();  // 0x00412058
            virtual void NotifyEventCD();
        };
    }
}

#endif // MOMIJIS_GFLNET2_NEX_NEXMATCHMAKELISTENER_H
