#ifndef MOMIJIS_IMGDB_IMAGEFILEWRITER_H
#define MOMIJIS_IMGDB_IMAGEFILEWRITER_H

#include <nn/types.h>

// imgdb::ImageFileWriter (typeinfo 0x00626bd8, vtable 0x0064ac64) :
// imgdb::FileWriter (typeinfo 0x00626b38). Adds nothing but its destructor.
//   +0x00 ~ImageFileWriter (complete) 0x003c4644  empty
//   +0x04 ~ImageFileWriter (deleting) 0x003c4640  b operator delete
//   +0x08 vfunc_2 inherited from imgdb::FileWriter (0x003bea2c)
namespace imgdb
{
    class ImageFileWriter  // : imgdb::FileWriter
    {
    public:
        virtual ~ImageFileWriter();  // +0x0 complete, +0x4 deleting
    };
}

#endif // MOMIJIS_IMGDB_IMAGEFILEWRITER_H
