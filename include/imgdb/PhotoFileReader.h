#ifndef MOMIJIS_IMGDB_PHOTOFILEREADER_H
#define MOMIJIS_IMGDB_PHOTOFILEREADER_H

#include <nn/types.h>

// imgdb::PhotoFileReader (typeinfo 0x00626bf8, vtable 0x0064ac88) :
// imgdb::FileReader (typeinfo 0x00626b20). Reads a photo file through the
// shared FileReader implementation.
//   +0x00 ~PhotoFileReader (complete) 0x003c481c  (vptr 0x0064ac90)
//   +0x04 ~PhotoFileReader (deleting) 0x003c47c4
//   +0x08 vfunc_2 inherited from imgdb::FileReader (0x003be5c0)
//   +0x0c vfunc_3 inherited from imgdb::FileReader (0x003be5ec)
namespace imgdb
{
    class PhotoFileReader  // : imgdb::FileReader
    {
    public:
        virtual ~PhotoFileReader();  // +0x0 complete, +0x4 deleting
    };
}

#endif // MOMIJIS_IMGDB_PHOTOFILEREADER_H
