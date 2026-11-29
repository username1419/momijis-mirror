#ifndef MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADESEQUENCEBASE_H
#define MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADESEQUENCEBASE_H

#include <nn/types.h>

// NetAppLib::P2PTrade::P2PTradeSequenceBase (vtable 0x0064e3e4, second base
// vtable 0x0064e43c at +0x58). Common trade state for the host and guest
// sequences: the packet engine at +0x194, the pokemon slot at +0x12dc..
// and the flags at +0x12ea..0x1301.
//   +0x00 __cxa_pure_virtual   0x00103e62  pure virtual
//   +0x04 vfunc_1   0x0047ef54  destructor
//   +0x08 vfunc_2   0x0047ef00  deleting destructor
//   +0x0c..+0x2c    0x00103e62  pure virtual
//   +0x30 SetDataReady  0x0047ed34  set the "data ready" flag at +0x12ef
//   +0x34 vfunc_13  0x0047ed94  clear the handshake flags then call slot +0x38
//   +0x38 vfunc_14  0x0047edc4  clear the per-slot flags
//   +0x3c..+0x44    0x00103e62  pure virtual
//   +0x48 Disconnect  0x0047ec08  disconnect the P2pConnectionManager when done
//   +0x4c __cxa_pure_virtual  0x0047ec04  empty body
namespace NetAppLib
{
    namespace P2PTrade
    {
        class P2PTradeSequenceBase
        {
        public:
            virtual void vfunc_0() = 0;   // +0x0
            virtual ~P2PTradeSequenceBase();  // +0x4/+0x8
            virtual void SetDataReady();      // +0x30
            virtual void ResetHandshake(); // +0x34
            virtual void ClearStepFlags(); // +0x38
            virtual void Disconnect();      // +0x48
            virtual void vfunc_19();      // +0x4c

            // Only the per-step flags the ported sequences touch are named; the
            // rest of the +0x12dc..0x1301 trade-state block stays a blob.
            u8 m_unk04[0x12de];     // 0x04
            u8 m_flag12e2;          // 0x12e2  Guest/Host vfunc_5
            u8 m_unk12e3;           // 0x12e3
            u8 m_flag12e4;          // 0x12e4  Guest/Host vfunc_7
            u8 m_unk12e5[0x2];      // 0x12e5
            u8 m_flag12e7;          // 0x12e7  Guest/Host vfunc_9
            u8 m_unk12e8[0x7];      // 0x12e8
            u8 m_flag12ef;          // 0x12ef  SetDataReady "data ready"
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_P2PTRADE_P2PTRADESEQUENCEBASE_H
