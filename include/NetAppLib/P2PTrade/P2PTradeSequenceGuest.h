#ifndef MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADESEQUENCEGUEST_H
#define MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADESEQUENCEGUEST_H

#include <NetAppLib/P2PTrade/P2PTradeSequenceBase.h>

// NetAppLib::P2PTrade::P2PTradeSequenceGuest (vtable 0x0064e4c0). The joining
// side of the trade state machine.
//   +0x00 vfunc_0   0x0048057c  packet handler (jump table on the packet id)
//   +0x04 vfunc_1   0x0048115c  tail call to the base destructor
//   +0x08 vfunc_2   0x0048114c  deleting destructor
//   +0x0c vfunc_3   0x00480858  per-frame state machine (jump table)
//   +0x10 vfunc_4   0x00480748  start the trade with the offered pokemon
//   +0x14 vfunc_5   0x004807ec  flag +0x12e2
//   +0x18 vfunc_6   0x00480710  announce step 0xb
//   +0x1c vfunc_7   0x004807dc  flag +0x12e4
//   +0x20 vfunc_8   0x00480820  announce step 0x18
//   +0x24 vfunc_9   0x00480700  flag +0x12e7
//   +0x28 vfunc_10  0x004806d8  flag when the peer reached step 0x19
//   +0x2c vfunc_11  0x004807fc  flag +0x1300
//   +0x38 vfunc_14  0x00480fc0  clear the guest flags
//   +0x3c vfunc_15  0x0048044c  step pump
//   +0x40 vfunc_16  0x00480ffc  step pump
//   +0x44 vfunc_17  0x00480ec4  step pump
//   +0x4c vfunc_19  0x00480448  empty body
namespace NetAppLib
{
    namespace P2PTrade
    {
        class P2PTradeSequenceGuest : public P2PTradeSequenceBase
        {
        public:
            virtual void vfunc_0();   // +0x0
            virtual void vfunc_1();   // +0x4
            virtual ~P2PTradeSequenceGuest();  // +0x8
            virtual void vfunc_3();   // +0xc
            virtual void vfunc_4();   // +0x10
            virtual void vfunc_5();   // +0x14
            virtual void vfunc_6();   // +0x18
            virtual void vfunc_7();   // +0x1c
            virtual void vfunc_8();   // +0x20
            virtual void vfunc_9();   // +0x24
            virtual void SetFlagOnPeerStep19A();  // +0x28
            virtual void vfunc_11();  // +0x2c
            virtual void ClearStepFlags();  // +0x38
            virtual void vfunc_15();  // +0x3c
            virtual void vfunc_16();  // +0x40
            virtual void vfunc_17();  // +0x44
            virtual void vfunc_19();  // +0x4c
            virtual void SetFlagOnPeerStep19B();
            virtual void SetStepFlag12e2();
            virtual void SetStepFlag12e4();
            virtual void SetStepFlag12e7();

            // The guest's own per-step flags, cleared again by vfunc_14.
            u8 m_unk12f0[0x9]; // 0x12f0
            u8 m_flag12f9;   // 0x12f9
            u8 m_flag12fa;   // 0x12fa
            u8 m_flag12fb;   // 0x12fb
            u8 m_flag12fc;   // 0x12fc
            u8 m_flag12fd;   // 0x12fd
            u8 m_flag12fe;   // 0x12fe
            u8 m_flag12ff;   // 0x12ff
            u8 m_flag1300;   // 0x1300
            u8 m_flag1301;   // 0x1301
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADESEQUENCEGUEST_H
