#ifndef MOMIJIS_IMGDB_FILEWRITER_H
#define MOMIJIS_IMGDB_FILEWRITER_H

#include <nn/types.h>

// imgdb::FileWriter (typeinfo 0x00626b38, vtable 0x0064abe4) :
// nn::util::ADLFireWall::NonCopyable<imgdb::FileWriter>. Creates/truncates a
// file and writes one block to it.
//   +0x00 ~FileWriter (complete) 0x003bed2c  empty
//   +0x04 ~FileWriter (deleting) 0x003bed28  b operator delete
//   +0x08 vfunc_2               0x003bea2c  open + write, sets the state byte at +0x8
//
// Layout: +0x08 state, +0x0c last nn::Result.
namespace imgdb
{
    class FileWriter  // : nn::util::ADLFireWall::NonCopyable<FileWriter>
    {
    public:
        virtual ~FileWriter();                    // +0x0 complete, +0x4 deleting
        virtual bool vfunc_2(int a2, const wchar_t* pPath, const void* pData,
                             u32 size);           // +0x8

    private:
        u8 m_state08;           // 0x8
        u32 m_result0c;         // 0xc
    };
}

#endif // MOMIJIS_IMGDB_FILEWRITER_H
