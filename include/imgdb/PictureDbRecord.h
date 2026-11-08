#ifndef MOMIJIS_IMGDB_PICTUREDBRECORD_H
#define MOMIJIS_IMGDB_PICTUREDBRECORD_H

#include <nn/types.h>

// imgdb::PictureDbRecord (typeinfo 0x00626c04, vtable 0x0064aca0) :
// imgdb::ImageDbRecord (typeinfo 0x00626bc8). One 0x98-byte record of the
// picture database; slots 1 and 3 just re-dispatch virtually.
//   +0x00 vfunc_0 0x004bcf44  record address: table + u16 header size + index*0x98
//   +0x04 vfunc_1 0x003c5830  tail call vfunc_0
//   +0x08 vfunc_2 0x004bcfb8  record size: 4 + table->0x18 + index
//   +0x0c vfunc_3 0x003c583c  tail call vfunc_2
//
// Layout: +0x04 database (offset 0x2c = record table, 0x18 = table size),
// +0x08 record index.
namespace imgdb
{
    // Header of the database object PictureDbRecord points at.
    struct PictureDatabase
    {
        u8 m_unk00[0x18];       // 0x0
        u32 m_tableSize18;      // 0x18, record table size
    };

    class PictureDbRecord  // : imgdb::ImageDbRecord
    {
    public:
        virtual void* vfunc_0();    // +0x0
        virtual void* vfunc_1();    // +0x4
        virtual u32 vfunc_2();      // +0x8
        virtual u32 vfunc_3();      // +0xc

    private:
        PictureDatabase* m_pDatabase04;  // 0x4
        u32 m_index08;                   // 0x8
    };
}

#endif // MOMIJIS_IMGDB_PICTUREDBRECORD_H
