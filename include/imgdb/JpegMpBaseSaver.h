#ifndef MOMIJIS_IMGDB_JPEGMPBASESAVER_H
#define MOMIJIS_IMGDB_JPEGMPBASESAVER_H

#include <nn/types.h>

// imgdb::JpegMpBaseSaver (typeinfo 0x00626bf0, vtable 0x0064ac78), a root class:
// base of the multi-picture JPEG savers. Destructor only.
//   +0x00 ~JpegMpBaseSaver (complete) 0x003c4748  (vptr 0x0064ac80)
//   +0x04 ~JpegMpBaseSaver (deleting) 0x003c4710
namespace imgdb
{
    class JpegMpBaseSaver
    {
    public:
        virtual ~JpegMpBaseSaver();  // +0x0 complete, +0x4 deleting

    private:
        u32 m_unk04;            // 0x4
        u32 m_unk08;            // 0x8
        void* m_pContext0c;     // 0xc
    };
}

#endif // MOMIJIS_IMGDB_JPEGMPBASESAVER_H
