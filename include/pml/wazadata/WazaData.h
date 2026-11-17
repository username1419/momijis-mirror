#ifndef MOMIJIS_PML_WAZADATA_WAZADATA_H
#define MOMIJIS_PML_WAZADATA_WAZADATA_H

// pml::personal::WazaData (typeinfo 0x006251a0, vtable 0x0064739c).
//
// Holds one move (waza) data table buffer, freed with
// gfl2::heap::GflHeapFreeMemoryBlock.
namespace pml
{
    namespace wazadata
    {
        class WazaData
        {
        public:
            virtual ~WazaData();    // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_PML_WAZADATA_WAZADATA_H
