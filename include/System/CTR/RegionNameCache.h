#ifndef MOMIJIS_SYSTEM_CTR_REGIONNAMECACHE_H
#define MOMIJIS_SYSTEM_CTR_REGIONNAMECACHE_H

#include <nn/types.h>

// System::CTR::RegionNameCache (typeinfo 0x0062729c, vtable 0x0064ba18, a root
// class). Holds the region-name tables loaded from the game data: three
// heap-allocated blocks at +0x88/+0x8c/+0x90.
//   +0x00 ~RegionNameCache complete 0x003f9810
//   +0x04 ~RegionNameCache deleting 0x003f97c0
namespace System
{
    namespace CTR
    {
        class RegionNameCache
        {
        public:
            virtual ~RegionNameCache();  // +0x00 complete, +0x04 deleting

        private:
            u8 m_unk04[0x84];       // 0x04
            void* m_pNames88;       // 0x88 released with operator delete[]
            void* m_pNames8c;       // 0x8c released with operator delete[]
            u32 m_nCount90;         // 0x90
        };
    }
}

#endif // MOMIJIS_SYSTEM_CTR_REGIONNAMECACHE_H
