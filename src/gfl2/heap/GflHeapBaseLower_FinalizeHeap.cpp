#include <gfl2/heap/GflHeapBaseLower.h>

#include <gfl2/debug/Debug.h>

namespace gfl2
{
namespace heap
{
    void GflHeapBaseLower::FinalizeHeap(void)
    {
        gfl2::debug::GFLassertStop(NULL, 0, NULL);
    }

} // namespace heap
} // namespace gfl2
