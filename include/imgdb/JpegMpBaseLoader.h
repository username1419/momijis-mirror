#ifndef MOMIJIS_IMGDB_JPEGMPBASELOADER_H
#define MOMIJIS_IMGDB_JPEGMPBASELOADER_H

#include <nn/types.h>

// imgdb::JpegMpBaseLoader (typeinfo 0x00626c10, vtable 0x0064acb8), a root
// class: base of the multi-picture JPEG loaders. Destructor only.
//   +0x00 ~JpegMpBaseLoader (complete) 0x003c5b28  (vptr 0x0064acc0)
//   +0x04 ~JpegMpBaseLoader (deleting) 0x003c5af0
namespace imgdb
{
    class JpegMpBaseLoader
    {
    public:
        virtual ~JpegMpBaseLoader();  // +0x0 complete, +0x4 deleting

    private:
        u8 m_unk04[0x18];       // 0x4
        void* m_pDecoder1c;     // 0x1c
    };
}

#endif // MOMIJIS_IMGDB_JPEGMPBASELOADER_H
