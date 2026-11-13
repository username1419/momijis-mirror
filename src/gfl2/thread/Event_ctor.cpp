// gfl2::thread::Event::Event @ 0x00367a68 (12-byte retail span,
// 0x00367a68..0x00367a74): remember the owning heap and leave the adapter null;
// Event::Initialize (0x003679ac) creates it on that heap.
//
// Image symbol: _ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE
#include <gfl2/thread/Event.h>

namespace gfl2
{
namespace thread
{
    Event::Event(heap::CtrHeapBase* pHeap) : pHeap(pHeap), pAdapter(0) {}
} // namespace thread
} // namespace gfl2
