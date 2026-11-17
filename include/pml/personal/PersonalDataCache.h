#ifndef MOMIJIS_PML_PERSONAL_PERSONALDATACACHE_H
#define MOMIJIS_PML_PERSONAL_PERSONALDATACACHE_H

// pml::personal::PersonalDataCache (typeinfo 0x00625144, vtable 0x006472e0).
//
// Cache of pml::personal::PersonalData objects: +0x4 pointer array, +0x8 count.
// Every entry is deleted through its virtual deleting destructor.
namespace pml
{
    namespace personal
    {
        class PersonalDataCache
        {
        public:
            virtual ~PersonalDataCache(); // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_PML_PERSONAL_PERSONALDATACACHE_H
