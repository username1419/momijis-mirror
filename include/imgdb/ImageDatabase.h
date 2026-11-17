#ifndef MOMIJIS_IMGDB_IMAGEDATABASE_H
#define MOMIJIS_IMGDB_IMAGEDATABASE_H

#include <nn/types.h>

// imgdb::ImageDatabase (typeinfo 0x00626bbc, vtable 0x0064ac54) :
// imgdb::Singleton<imgdb::ImageDatabase>. The on-NAND image database: a header
// followed by a std::vector of 0x48-byte records at +0x98.
//   +0x00 ~ImageDatabase (complete) 0x003c1bd0
//   +0x04 ~ImageDatabase (deleting) 0x003c1b30
//
// +0x98 is the base of the vector; +0xa0/+0xa8/+0xac are its begin/end/end and
// +0x08 the first element of the record array destroyed by __aeabi_vec_dtor.
namespace imgdb
{
    class ImageDatabase  // : imgdb::Singleton<imgdb::ImageDatabase>
    {
    public:
        virtual ~ImageDatabase();  // +0x0 complete, +0x4 deleting

    private:
        u8 m_unk04[0x94];       // 0x4
        u8 m_records98[0x14];   // 0x98
    };
}

#endif // MOMIJIS_IMGDB_IMAGEDATABASE_H
