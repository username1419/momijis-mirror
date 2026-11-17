#ifndef MOMIJIS_PML_PERSONAL_WAZAOBOEDATACACHE_H
#define MOMIJIS_PML_PERSONAL_WAZAOBOEDATACACHE_H

// pml::personal::WazaOboeDataCache (typeinfo 0x0062514c, vtable 0x006472f0).
//
// Cache of learn-set entries: +0x4 pointer array, +0x8 count. Entries are
// destroyed non-virtually (FUN_0031d1b4 returns the object to delete).
namespace pml
{
    namespace personal
    {
        class WazaOboeDataCache
        {
        public:
            virtual ~WazaOboeDataCache(); // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_PML_PERSONAL_WAZAOBOEDATACACHE_H
