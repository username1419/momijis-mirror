#ifndef MOMIJIS_PML_PERSONAL_EVOLUTIONTABLE_H
#define MOMIJIS_PML_PERSONAL_EVOLUTIONTABLE_H

// pml::personal::EvolutionTable (typeinfo 0x0062512c, vtable 0x006472b0).
//
// Holds one evolution table buffer, freed with
// gfl2::heap::GflHeapFreeMemoryBlock.
namespace pml
{
    namespace personal
    {
        class EvolutionTable
        {
        public:
            virtual ~EvolutionTable(); // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_PML_PERSONAL_EVOLUTIONTABLE_H
