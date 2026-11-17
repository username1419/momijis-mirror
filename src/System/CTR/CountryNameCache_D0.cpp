// System::CTR::CountryNameCache::~CountryNameCache @ 0x003f9b84 (4-byte retail
// span, 0x003f9b84..0x003f9b88).
// The deleting destructor. The cache holds only its lookup table, so nothing is
// released before the block is freed.
//
// Image symbol: _ZN6System3CTR16CountryNameCacheD0Ev
//
// Lane: asm, destructor pair. A C++ destructor definition emits D0 and D1 as a
// pair, and D1 is a separate pinned function (0x003f9b88); the body is the bare
// tail branch into `operator delete` that only armcc's deleting destructor emits.
//
// C++ equivalent:
//   CountryNameCache::~CountryNameCache() {}   // followed by `operator delete(this)`
#include <System/CTR/CountryNameCache.h>

extern "C"
{
__asm void _ZN6System3CTR16CountryNameCacheD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
