#ifndef MOMIJIS_IMGDB_JPEGENCODER_H
#define MOMIJIS_IMGDB_JPEGENCODER_H

#include <nn/types.h>

// imgdb::JpegEncoder (typeinfo 0x00626b90, vtable 0x0064ac18) :
// imgdb::JpegMpBaseEncoder. Destructor only.
//   +0x00 ~JpegEncoder (complete) 0x003bfe10  (vptr 0x0064ac20)
//   +0x04 ~JpegEncoder (deleting) 0x003bfdcc
//
// Layout: +0x8c encoder context.
namespace imgdb
{
    class JpegEncoder  // : imgdb::JpegMpBaseEncoder
    {
    public:
        virtual ~JpegEncoder();  // +0x0 complete, +0x4 deleting

    private:
        u8 m_unk04[0x88];       // 0x4
        void* m_pContext8c;     // 0x8c
    };
}

#endif // MOMIJIS_IMGDB_JPEGENCODER_H
