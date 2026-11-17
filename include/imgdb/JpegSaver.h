#include <nn/types.h>

// imgdb::JpegSaver (typeinfo 0x00626d1c, vtable 0x0064ae00) :
// imgdb::JpegMpBaseSaver. Destructor only; it releases the encoder context at
// +0x2c and then runs the base destructor (context at +0xc).
//   +0x00 ~JpegSaver (complete)  0x003cd844  (vptr 0x0064ae08, then 0x0064ac80)
//   +0x04 ~JpegSaver (deleting)  0x003cd7e8
namespace imgdb
{
    class JpegSaver  // : imgdb::JpegMpBaseSaver
    {
    public:
        virtual ~JpegSaver();   // +0x0 complete, +0x4 deleting

    private:
        u8 m_unk10[0x1c];       // 0x10
        void* m_pEncoder2c;     // 0x2c
    };
}
