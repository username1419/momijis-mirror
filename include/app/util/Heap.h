#ifndef MOMIJIS_APP_UTIL_HEAP_H
#define MOMIJIS_APP_UTIL_HEAP_H

#include <nn/types.h>

#include <gfl2/heap/CtrHeapBase.h>

// app::util::Heap (RTTI typeinfo 0x00625098, vtable 0x00647120): the 0x24-byte
// heap pair embedded in app views and tools. Its vtable and methods live in the
// static module; CROs import them.
namespace app
{
namespace util
{
    class Heap
    {
    public:
        virtual ~Heap();
        void Create(gfl2::heap::CtrHeapBase* pHeap0, gfl2::heap::CtrHeapBase* pHeap1, s32 nSize0, u32 dwSize1,
                    s32 nSize2, u32 dwSize3);
        void Delete();

        void* m_pUnk04;                       // 0x04
        gfl2::heap::CtrHeapBase* m_pHeapBase; // 0x08

    private:
        u8 m_unk0c[0x18]; // 0x0c..0x23
    };
} // namespace util
} // namespace app

#endif // MOMIJIS_APP_UTIL_HEAP_H
