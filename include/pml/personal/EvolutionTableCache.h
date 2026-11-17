#ifndef MOMIJIS_PML_PERSONAL_EVOLUTIONTABLECACHE_H
#define MOMIJIS_PML_PERSONAL_EVOLUTIONTABLECACHE_H

// pml::personal::EvolutionTableCache (typeinfo 0x00625154, vtable 0x00647300).
//
// Cache of pml::personal::EvolutionTable objects: +0x4 pointer array, +0x8
// count. Every entry is deleted through its virtual deleting destructor.
namespace pml
{
    namespace personal
    {
        class EvolutionTableCache
        {
        public:
            virtual ~EvolutionTableCache(); // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_PML_PERSONAL_EVOLUTIONTABLECACHE_H
