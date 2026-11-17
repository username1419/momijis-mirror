#ifndef MOMIJIS_IMGDB_FILEREADER_H
#define MOMIJIS_IMGDB_FILEREADER_H

#include <nn/types.h>

// imgdb::FileReader (typeinfo 0x00626b20, vtable 0x0064abcc) :
// nn::util::ADLFireWall::NonCopyable<imgdb::FileReader>. Loads a whole file (or
// a window of one) into a buffer, through nn::fs's user file system.
//   +0x00 ~FileReader (complete) 0x003be9d8  (vptr 0x0064abd4)
//   +0x04 ~FileReader (deleting) 0x003be980
//   +0x08 vfunc_2               0x003be5c0  forwards to vfunc_3 with a zeroed range
//   +0x0c vfunc_3               0x003be5ec  open/seek/read, sets the state byte at +0x28
//
// Layout: +0x04 nn::fs file system object, +0x08 buffer, +0x0c capacity,
// +0x10 flag, +0x14 buffer (owned unless +0x8 is set), +0x18 length,
// +0x20 file size (s64), +0x28 state, +0x2c last nn::Result.
namespace imgdb
{
    class FileReader  // : nn::util::ADLFireWall::NonCopyable<FileReader>
    {
    public:
        virtual ~FileReader();                            // +0x0 complete, +0x4 deleting
        virtual bool vfunc_2(int a2, const wchar_t* pPath); // +0x8 whole file: zeroed window
        virtual bool vfunc_3(int a2, const wchar_t* pPath, s64 offset, u32 size); // +0xc

    private:
        u32 m_unk04;            // 0x4
        u32 m_unk08;            // 0x8
        u32 m_capacity0c;       // 0xc
        u8 m_flag10;            // 0x10
        u32 m_unk14;            // 0x14
        u32 m_length18;         // 0x18
        u32 m_unk1c;            // 0x1c
        s64 m_fileSize20;       // 0x20
        u8 m_state28;           // 0x28
        u32 m_result2c;         // 0x2c
    };
}

#endif // MOMIJIS_IMGDB_FILEREADER_H
