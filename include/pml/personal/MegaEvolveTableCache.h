#ifndef MOMIJIS_PML_PERSONAL_MEGAEVOLVETABLECACHE_H
#define MOMIJIS_PML_PERSONAL_MEGAEVOLVETABLECACHE_H

// pml::personal::MegaEvolveTableCache (typeinfo 0x0062515c, vtable 0x00647310).
//
// Cache of pml::personal::MegaEvolveTable objects: +0x4 pointer array, +0x8
// count. Every entry is deleted through its virtual deleting destructor.
namespace pml
{
    namespace personal
    {
        class MegaEvolveTableCache
        {
        public:
            virtual ~MegaEvolveTableCache(); // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_PML_PERSONAL_MEGAEVOLVETABLECACHE_H
