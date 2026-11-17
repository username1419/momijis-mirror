#ifndef MOMIJIS_SYSTEM_CTR_COUNTRYNAMECACHE_H
#define MOMIJIS_SYSTEM_CTR_COUNTRYNAMECACHE_H

#include <nn/types.h>

// System::CTR::CountryNameCache (typeinfo 0x006272a4, vtable 0x0064ba28, a root
// class). Holds no resources of its own, so both destructor slots are trivial.
//   +0x00 ~CountryNameCache complete 0x003f9b88  empty
//   +0x04 ~CountryNameCache deleting 0x003f9b84  operator delete only
namespace System
{
    namespace CTR
    {
        class CountryNameCache
        {
        public:
            virtual ~CountryNameCache();  // +0x00 complete, +0x04 deleting
        };
    }
}

#endif // MOMIJIS_SYSTEM_CTR_COUNTRYNAMECACHE_H
