#ifndef MOMIJIS_GFLNET2_DEV_IRADAPTER_H
#define MOMIJIS_GFLNET2_DEV_IRADAPTER_H

#include <nn/types.h>

// gflnet2::dev::IrAdapter (typeinfo 0x0062739c, vtable group 0x0064bc74, vptr
// 0x0064bc7c). Slot order comes from the table itself, which is 17 slots long:
//   slot 0  0x004097b8 ~IrAdapter (complete)   slot 1 0x00409758 deleting
//   slot 2  0x00408eec Initialize              slot 3 0x00409630 no result
//   slot 4  0x004095cc Ready                   slot 5 0x004095cc Send
//   slot 6  0x0040970c no result               slot 7 0x00409734 Start
//   slot 8  0x004096d8 Start                   slot 9 0x004095d4 WaitRecv
//   slot 10 0x004096e8 Receive                 slot 11 0x004091a8 no result
//   slot 12 0x00408ed4 Stop                    slot 13 0x00409650 Close
//   slot 14 0x004096c0 vfunc_14                slot 15 0x0040972c IsRunning
//   slot 16 0x00409190 IsRunning
// The object carries the two 0x400 transfer buffers at +0x4c/+0x50, the 0x2000
// work area at +0x54, the session handles at +0x38/+0x3c/+0x40, the window
// sizes at +0x58/+0x5c, the running byte at +0x64 and the opened byte at +0x65.
//
// The bodies under src/gflnet2/dev read those offsets directly; only slot 14 is
// a C++ definition so far.
namespace gfl2
{
    namespace heap
    {
        class CtrHeapBase;
    }
}

namespace gflnet2
{
    namespace dev
    {
        class IrAdapter
        {
        public:
            virtual ~IrAdapter();                                   // 0x004097b8 complete, 0x00409758 deleting
            virtual bool vfunc_2(gfl2::heap::CtrHeapBase* pHeap);   // 0x00408eec, Initialize
            virtual void vfunc_3();                                 // 0x00409630
            virtual bool vfunc_4();                                 // 0x004095cc, always ready
            virtual void vfunc_5();                                 // 0x004095d4, Send
            virtual void vfunc_6();                                 // 0x0040970c
            virtual bool vfunc_7();                                 // 0x00409734, Start
            virtual bool vfunc_8();                                 // 0x004096d8
            virtual bool vfunc_9();                                 // 0x004095d4, WaitRecv
            virtual void vfunc_10();                                // 0x004096e8, Receive
            virtual void vfunc_11();                                // 0x004091a8
            virtual bool vfunc_12();                                // 0x00408ed4, Stop
            virtual bool vfunc_13();                                // 0x00409650, Close
            virtual bool vfunc_14();                                // 0x004096c0
            virtual bool vfunc_15();                                // 0x0040972c, IsRunning
            virtual s32 vfunc_16();                                 // 0x00409190, IsRunning

        private:
            u8 m_unk04[0x60];   // 0x04
            s8 m_nRunning64;    // 0x64
            u8 m_bOpened65;     // 0x65
        };
    }
}

#endif // MOMIJIS_GFLNET2_DEV_IRADAPTER_H
