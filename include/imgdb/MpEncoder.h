#include <nn/types.h>

// imgdb::MpEncoder (typeinfo 0x00626d40, vtable 0x0064ae20) :
// imgdb::JpegMpBaseEncoder. Destructor only; it releases the context at +0x90.
//   +0x00 ~MpEncoder (complete)  0x003ceaac
//   +0x04 ~MpEncoder (deleting)  0x003cea68
namespace imgdb
{
    class MpEncoder  // : imgdb::JpegMpBaseEncoder
    {
    public:
        virtual ~MpEncoder();   // +0x0 complete, +0x4 deleting

    private:
        u8 m_unk04[0x8c];       // 0x4
        void* m_pContext90;     // 0x90
    };
}
