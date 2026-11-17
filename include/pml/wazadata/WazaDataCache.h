#ifndef MOMIJIS_PML_WAZADATA_WAZADATACACHE_H
#define MOMIJIS_PML_WAZADATA_WAZADATACACHE_H

// pml::personal::WazaDataCache (typeinfo 0x00625198, vtable 0x0064738c).
//
// Cache of pml::wazadata::WazaData objects: +0x4 pointer array, +0x8 count.
// Every entry is deleted through its virtual deleting destructor.
namespace pml
{
    namespace wazadata
    {
        class WazaDataCache
        {
        public:
            virtual ~WazaDataCache(); // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_PML_WAZADATA_WAZADATACACHE_H
