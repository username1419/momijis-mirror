#include <nn/types.h>

// imgdb::MpLoader (typeinfo 0x00626cfc, vtable 0x0064adf0) :
// imgdb::JpegMpBaseLoader. Destructor only; it releases the decoder at +0x1c
// and stores the base vptr (0x0064acc0).
//   +0x00 ~MpLoader (complete)  0x003ccba8
//   +0x04 ~MpLoader (deleting)  0x003ccb70
namespace imgdb
{
    class MpLoader  // : imgdb::JpegMpBaseLoader
    {
    public:
        virtual ~MpLoader();   // +0x0 complete, +0x4 deleting

    private:
        u8 m_unk04[0x18];       // 0x4
        void* m_pDecoder1c;     // 0x1c
    };
}
