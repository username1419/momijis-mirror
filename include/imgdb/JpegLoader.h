#ifndef MOMIJIS_IMGDB_JPEGLOADER_H
#define MOMIJIS_IMGDB_JPEGLOADER_H

#include <nn/types.h>

// imgdb::JpegLoader (typeinfo 0x00626b50, vtable 0x0064abf8) :
// imgdb::JpegMpBaseLoader. Destructor only (the decode entry points are not
// virtual); it releases the JPEG decoder at +0x1c.
//   +0x00 ~JpegLoader (complete) 0x003bf190  (vptr 0x0064acc0)
//   +0x04 ~JpegLoader (deleting) 0x003bf158
namespace imgdb
{
    class JpegLoader  // : imgdb::JpegMpBaseLoader
    {
    public:
        virtual ~JpegLoader();  // +0x0 complete, +0x4 deleting

    private:
        u8 m_unk04[0x18];       // 0x4
        void* m_pDecoder1c;     // 0x1c
    };
}

#endif // MOMIJIS_IMGDB_JPEGLOADER_H
