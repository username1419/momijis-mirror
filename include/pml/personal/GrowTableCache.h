#ifndef MOMIJIS_PML_PERSONAL_GROWTABLECACHE_H
#define MOMIJIS_PML_PERSONAL_GROWTABLECACHE_H

// pml::personal::GrowTableCache (typeinfo 0x00625134, vtable 0x006472c0).
//
// Cache of pml::personal::GrowTable objects: +0x4 pointer array, +0x8 count.
// Every entry is deleted through its virtual deleting destructor.
namespace pml
{
    namespace personal
    {
        class GrowTableCache
        {
        public:
            virtual ~GrowTableCache(); // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_PML_PERSONAL_GROWTABLECACHE_H
