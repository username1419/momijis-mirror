#include <nn/types.h>

// imgdb::PhotoHeaderImageInfoReader (typeinfo 0x00626c50, vtable 0x0064adc8) :
// imgdb::PhotoHeaderFileReader. Same read strategy as its base, but only the
// image-database record of the header is kept.
//   +0x00 ~PhotoHeaderImageInfoReader (complete)  0x003c6d64
//   +0x04 ~PhotoHeaderImageInfoReader (deleting)  0x003c6d0c
//   +0x08 vfunc_2 inherited from imgdb::PhotoHeaderFileReader (0x003c6470)
//   +0x0c vfunc_3 inherited from imgdb::PhotoHeaderFileReader (0x003c6494)
namespace imgdb
{
    class PhotoHeaderImageInfoReader  // : imgdb::PhotoHeaderFileReader
    {
    public:
        virtual ~PhotoHeaderImageInfoReader();   // +0x0 complete, +0x4 deleting
    };
}
