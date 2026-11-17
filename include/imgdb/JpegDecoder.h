#ifndef MOMIJIS_IMGDB_JPEGDECODER_H
#define MOMIJIS_IMGDB_JPEGDECODER_H

#include <nn/types.h>

// imgdb::JpegDecoder (typeinfo 0x00626b70, vtable 0x0064ac08) :
// imgdb::JpegMpBaseDecoder. Destructor only.
//   +0x00 ~JpegDecoder (complete) 0x003bf8c0  (vptr 0x0064ac10)
//   +0x04 ~JpegDecoder (deleting) 0x003bf850
//
// Layout: +0x0c flag, +0x18 work buffer, +0x52 flag, +0x54 secondary context.
namespace imgdb
{
    class JpegDecoder  // : imgdb::JpegMpBaseDecoder
    {
    public:
        virtual ~JpegDecoder();  // +0x0 complete, +0x4 deleting

    private:
        u8 m_unk04[0x08];       // 0x4
        u8 m_flag0c;            // 0xc
        u8 m_unk0d[0x0b];       // 0xd
        void* m_pWork18;        // 0x18
        u8 m_unk1c[0x36];       // 0x1c
        u8 m_flag52;            // 0x52
        u8 m_unk53;             // 0x53
        void* m_pContext54;     // 0x54
    };
}

#endif // MOMIJIS_IMGDB_JPEGDECODER_H
