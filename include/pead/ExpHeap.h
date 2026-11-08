#ifndef MOMIJIS_PEAD_EXPHEAP_H
#define MOMIJIS_PEAD_EXPHEAP_H

#include <nn/types.h>
#include <pead/Heap.h>

// pead::ExpHeap (typeinfo 0x006266bc, vtable 0x00649ac0) : pead::Heap. The
// "expanding" heap implementation used for most game allocations. Only the
// destructor is declared here; every other slot is an asm-only port.
//   +0x00 ~ExpHeap / +0x04 deleting variant   0x0037becc / 0x0037bea0
//   +0x08 isOfType (ExpHeap then Heap)        0x004b8dc0
//   +0x0c getRuntimeTypeInfo                  0x004b899c (returns 0x006a3bdc)
//   +0x10 vfunc_4   release blocks            0x0037b92c
//   +0x14 vfunc_5   adjust/free block         0x0037b758
//   +0x18 vfunc_6   allocate block (size,align) 0x0037ba18
//   +0x1c vfunc_7   free block                0x00377214
//   +0x20 vfunc_8   resize block              0x0037b07c
//   +0x24 vfunc_9   resize block (in place)   0x0037af50
//   +0x28 vfunc_10  reset heap                0x0037b99c
//   +0x2c vfunc_11  getSizeLeft (+0x18)       0x004b8994
//   +0x30 vfunc_12  getTotalSize (+0x18+0x1c) 0x004b8984
//   +0x34 vfunc_13  getFreeSize (+0x1c)       0x004b8ed0
//   +0x38 vfunc_14  sum of free block sizes   0x004b8888
//   +0x3c vfunc_15  alignment query           0x004b89e8
//   +0x40 vfunc_16  address-in-heap check     0x004b8ed8
//   +0x44 vfunc_17  returns 1                 0x004b8814
//   +0x48 vfunc_18  returns 1                 0x004b8900
//   +0x4c vfunc_19  returns 1                 0x004b897c
//   +0x50 vfunc_20  statistics flush          0x004b8e74
//   +0x54 vfunc_21  returns this              0x00379dc8
//   +0x58 vfunc_22  set flag at +0x70         0x0037b204
//   +0x5c vfunc_23  get flag at +0x70         0x004b8974
namespace pead
{
    class ExpHeap : public Heap
    {
    public:
        virtual ~ExpHeap();
        virtual u32 vfunc_11();      // +0x2c getSizeLeft (+0x18)
        virtual u32 vfunc_12();      // +0x30 getTotalSize (+0x18 + +0x1c)
        virtual u32 vfunc_13();      // +0x34 getFreeSize (+0x1c)
        virtual u32 vfunc_17();      // +0x44 constant 1
        virtual u32 vfunc_18();      // +0x48 constant 1
        virtual u32 vfunc_19();      // +0x4c constant 1
        virtual u8 vfunc_23();       // +0x5c flag byte at +0x70

    private:
        u8 m_unk6c[0x4];            // 0x6c, heap attribute bits
        u8 m_bFlag70;               // 0x70, set by vfunc_22, read by vfunc_23
        u8 m_unk71[0xa3];           // 0x71
    };
}

#endif // MOMIJIS_PEAD_EXPHEAP_H
