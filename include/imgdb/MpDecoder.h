#include <nn/types.h>

// imgdb::MpDecoder (typeinfo 0x00626d2c, vtable 0x0064ae10) :
// imgdb::JpegMpBaseDecoder. Destructor only: when the flag at +0x52 is set it
// releases the two frame buffers at +0x54/+0x58, then the context at +0x18.
//   +0x00 ~MpDecoder (complete)  0x003ce4d4
//   +0x04 ~MpDecoder (deleting)  0x003ce43c
namespace imgdb
{
    class MpDecoder  // : imgdb::JpegMpBaseDecoder
    {
    public:
        virtual ~MpDecoder();   // +0x0 complete, +0x4 deleting

    private:
        u8 m_unk04[0x08];       // 0x4
        u8 m_flag0c;            // 0xc  cleared by the destructor
        u8 m_unk0d[0x0b];       // 0xd
        void* m_pContext18;     // 0x18
        u8 m_unk1c[0x36];       // 0x1c
        u8 m_flag52;            // 0x52
        u8 m_unk53;             // 0x53
        void* m_pBuffer54;      // 0x54
        void* m_pBuffer58;      // 0x58
    };
}
