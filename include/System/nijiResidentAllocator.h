#ifndef MOMIJIS_SYSTEM_NIJIRESIDENTALLOCATOR_H
#define MOMIJIS_SYSTEM_NIJIRESIDENTALLOCATOR_H

#include <nn/types.h>
#include <System/nijiAllocator.h>

// System::nijiResidentAllocator (RTTI index 1819, typeinfo 0x00627278, vtable
// 0x0064b9a4, vptr 0x0064b9ac), 0x30 bytes. Base chain: System::nijiAllocator
// -> gfl2::util::GLHeapAllocator -> gfl2::gfx::IGLAllocator.
// The resident-heap allocator adds one word at +0x2c (zeroed by its
// constructor) and no allocation policy: it exists to get its own vtable/RTTI
// identity over the same two-heap layout. It replaces only the destructor pair
// and the two GLHeapAllocator heap slots (4-byte
// `mov r0, r0` no-ops here); requests go through nijiAllocator's +0x14/+0x18/
// +0x1c.
//   +0x00 ~nijiResidentAllocator complete 0x003f8b38  tail-calls GLHeapAllocator::D1
//   +0x04 ~nijiResidentAllocator deleting 0x003f8b28
//   +0x08 Alloc         inherited GLHeapAllocator 0x0034fbc4
//   +0x0c AllocAligned  0x00363b68  no-op
//   +0x10 Free          0x00363b54  no-op
//   +0x14 AllocFormat   inherited nijiAllocator 0x003f6d30
//   +0x18 AllocSize     inherited nijiAllocator 0x003f6fdc
//   +0x1c vfunc_7       inherited nijiAllocator 0x003f6f90
namespace System
{
    class nijiResidentAllocator : public nijiAllocator
    {
    public:
        // 0x003f8a7c. Both nijiAllocator's and this class's constructors run it
        // on their +0x08 descriptor when the VRAM control type is not 0.
        nijiResidentAllocator(gfl2::heap::CtrHeapBase* pHeapBase, int vramControlType, u8 vramMallocMode);
        static void InitializeVram(NijiMemHeap* pHeap);   // 0x003f6f24
        virtual ~nijiResidentAllocator();  // +0x00 complete, +0x04 deleting
        virtual void* AllocAligned(u32 size, u32 alignment); // +0x0c 0x00363b68
        virtual void Free(void* pBlock);                     // +0x10 0x00363b54

        u32 m_field2C;  // 0x2c, cleared by the constructor
    };

    typedef char __size_check_nijiResidentAllocator[(sizeof(nijiResidentAllocator) == 0x30) ? 1 : -1];
}

#endif // MOMIJIS_SYSTEM_NIJIRESIDENTALLOCATOR_H
