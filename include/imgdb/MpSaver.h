#include <nn/types.h>

// imgdb::MpSaver (typeinfo 0x00626c60, vtable 0x0064ade0) :
// imgdb::JpegMpBaseSaver. Destructor only; it releases the frame buffer at
// +0x34 and then runs the base destructor, which releases the context at +0xc.
//   +0x00 ~MpSaver (complete)  0x003cc724  (vptr 0x0064ade8, then 0x0064ac80)
//   +0x04 ~MpSaver (deleting)  0x003cc6c8
namespace imgdb
{
    class MpSaver  // : imgdb::JpegMpBaseSaver
    {
    public:
        virtual ~MpSaver();   // +0x0 complete, +0x4 deleting

    private:
        u8 m_unk10[0x24];       // 0x10
        void* m_pBuffer34;      // 0x34
    };
}
