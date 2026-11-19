// Regulation::~Regulation @ 0x0015b554 (deleting) and 0x0015b58c (complete).
// One C++ destructor definition emits both D0 and D1; retail places D0 first at
// 0x0015b554 (56 bytes) and D1 at 0x0015b58c (52 bytes).
#include <Regulation.h>

namespace gfl2
{
    namespace heap
    {
        void GflHeapFreeMemoryBlock(void* p);
    }
}

Regulation::~Regulation()
{
    *(void**)this = (void*)0x0063d824;
    if (m_pData != 0)
    {
        gfl2::heap::GflHeapFreeMemoryBlock(m_pData);
        m_pData = 0;
    }
}
