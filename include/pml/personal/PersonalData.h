#ifndef MOMIJIS_PML_PERSONAL_PERSONALDATA_H
#define MOMIJIS_PML_PERSONAL_PERSONALDATA_H

// pml::personal::PersonalData (typeinfo 0x00625124, vtable 0x006472a0).
//
// Holds one personal (base stats) table buffer, freed with
// gfl2::heap::GflHeapFreeMemoryBlock.
namespace pml
{
    namespace personal
    {
        class PersonalData
        {
        public:
            virtual ~PersonalData(); // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_PML_PERSONAL_PERSONALDATA_H
