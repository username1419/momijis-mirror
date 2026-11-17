#ifndef MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADESEQUENCEHOST_H
#define MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADESEQUENCEHOST_H

#include <NetAppLib/P2PTrade/P2PTradeSequenceBase.h>

// NetAppLib::P2PTrade::P2PTradeSequenceHost (vtable 0x0064e448). The hosting
// side of the trade state machine; the slot counters live at +0x12e2..
//   +0x00 vfunc_0   0x0047f17c  packet handler (jump table on the packet id)
//   +0x04 vfunc_1   0x0047ef50  empty body
//   +0x08 vfunc_2   0x0047fdd0  deleting destructor
//   +0x0c vfunc_3   0x0047f420  per-frame state machine (jump table)
//   +0x10 vfunc_4   0x0047f30c  start the trade with the offered pokemon
//   +0x14 vfunc_5   0x0047f3b0  flag +0x12e2
//   +0x18 vfunc_6   0x0047ed50  announce step 0xc
//   +0x1c vfunc_7   0x0047f3a0  flag +0x12e4
//   +0x20 vfunc_8   0x0047f3e8  announce step 0x18
//   +0x24 vfunc_9   0x0047f2fc  flag +0x12e7
//   +0x28 vfunc_10  0x0047f2d4  flag when the peer reached step 0x19
//   +0x2c vfunc_11  0x0047f3c0  flag when the peer reached step 0x19
//   +0x38 vfunc_14  0x0047fc10  clear the host flags
//   +0x3c vfunc_15  0x0047efa0  step pump (trade offer)
//   +0x40 vfunc_16  0x0047fc44  step pump (confirmation)
//   +0x44 vfunc_17  0x0047faf0  step pump (finish)
//   +0x4c vfunc_19  0x0047ec00  `mov r0, r0` body
namespace NetAppLib
{
    namespace P2PTrade
    {
        class P2PTradeSequenceHost : public P2PTradeSequenceBase
        {
        public:
            virtual void vfunc_0();   // +0x0
            virtual void vfunc_1();   // +0x4
            virtual ~P2PTradeSequenceHost();  // +0x8
            virtual void vfunc_3();   // +0xc
            virtual void vfunc_4();   // +0x10
            virtual void vfunc_5();   // +0x14
            virtual void vfunc_6();   // +0x18
            virtual void vfunc_7();   // +0x1c
            virtual void vfunc_8();   // +0x20
            virtual void vfunc_9();   // +0x24
            virtual void vfunc_10();  // +0x28
            virtual void vfunc_11();  // +0x2c
            virtual void vfunc_14();  // +0x38
            virtual void vfunc_15();  // +0x3c
            virtual void vfunc_16();  // +0x40
            virtual void vfunc_17();  // +0x44
            virtual void vfunc_19();  // +0x4c

            // The host's own per-step flags, cleared again by vfunc_14.
            u8 m_unk12f0[0x9]; // 0x12f0
            u8 m_flag12f9;   // 0x12f9  set by vfunc_0 packet 0
            u8 m_flag12fa;   // 0x12fa  set by vfunc_0 packet 0
            u8 m_flag12fb;   // 0x12fb
            u8 m_unk12fc;    // 0x12fc
            u8 m_flag12fd;   // 0x12fd
            u8 m_flag12fe;   // 0x12fe
            u8 m_flag12ff;   // 0x12ff
            u8 m_flag1300;   // 0x1300
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADESEQUENCEHOST_H
