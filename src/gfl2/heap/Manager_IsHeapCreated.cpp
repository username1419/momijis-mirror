// gfl2::heap::Manager::IsHeapCreated @ 0x00104980 (40-byte retail span,
// 0x00104980..0x001049a8).
// True when the manager's node for heapId exists and is flagged in use (bit 0 of
// the node's +0x04 word). Manager::InitializeHeapRegions asserts on the result
// after each root heap it creates.
//
// Image symbol: _ZN4gfl24heap7Manager13IsHeapCreatedEi
//
// Lane: semantic. Retail keeps the node pointer in r0 across the flag test and
// pushes only {lr}; this build pushes {r4} and keeps the pointer in a
// callee-saved register. The 40-byte section fills the span.
#include <gfl2/heap/Manager.h>

namespace gfl2
{
namespace heap
{
    bool Manager::IsHeapCreated(HeapId heapId)
    {
        HeapManagerNode* pNode = GetHeapManagerNode(heapId);
        if (pNode == 0 || (pNode->flags & 1) == 0)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
} // namespace heap
} // namespace gfl2
