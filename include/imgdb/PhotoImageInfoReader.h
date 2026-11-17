#ifndef MOMIJIS_IMGDB_PHOTOIMAGEINFOREADER_H
#define MOMIJIS_IMGDB_PHOTOIMAGEINFOREADER_H

#include <nn/types.h>

// imgdb::PhotoImageInfoReader (typeinfo 0x00626c50, vtable 0x0064ad18) :
// imgdb::PhotoFileReader (typeinfo 0x00626bf8). Reads only the image database
// record of a photo file.
//   +0x00 ~PhotoImageInfoReader (complete) 0x003c631c  (vptr 0x0064ad20)
//   +0x04 ~PhotoImageInfoReader (deleting) 0x003c62c4
//   +0x08 vfunc_2 inherited from imgdb::FileReader (0x003be5c0)
//   +0x0c vfunc_3 inherited from imgdb::FileReader (0x003be5ec)
namespace imgdb
{
    class PhotoImageInfoReader  // : imgdb::PhotoFileReader
    {
    public:
        virtual ~PhotoImageInfoReader();  // +0x0 complete, +0x4 deleting
    };
}

#endif // MOMIJIS_IMGDB_PHOTOIMAGEINFOREADER_H
