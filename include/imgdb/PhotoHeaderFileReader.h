#ifndef MOMIJIS_IMGDB_PHOTOHEADERFILEREADER_H
#define MOMIJIS_IMGDB_PHOTOHEADERFILEREADER_H

#include <nn/types.h>

#include <imgdb/FileReader.h>

// imgdb::PhotoHeaderFileReader (typeinfo 0x00626c58, vtable 0x0064ad70) :
// imgdb::FileReader. Reads only the header of a photo file; Read forwards to
// the FileReader implementation when the header fits in the image.
//   +0x00 ~PhotoHeaderFileReader (complete)  0x003c658c
//   +0x04 ~PhotoHeaderFileReader (deleting)  0x003c6534
//   +0x08 ReadAll 0x003c6470  Read with a zeroed range (also used by
//                             imgdb::PhotoHeaderImageInfoReader)
//   +0x0c Read 0x003c6494  func_003c7068(filename, size) vs. the FileReader
//                             size limit at +0x30, then FileReader::Read
namespace imgdb
{
    class PhotoHeaderFileReader : public FileReader
    {
    public:
        virtual ~PhotoHeaderFileReader();   // +0x00 complete, +0x04 deleting
        virtual bool ReadAll();             // +0x08
        virtual bool Read(u32 a2, const wchar_t* pPath, u32 offset,
                             u32 offsetHigh, u32 size, u32 sizeHigh);  // +0x0c

    private:
        u32 m_sizeLimit30;  // 0x30, largest file the header may belong to
    };
}

#endif // MOMIJIS_IMGDB_PHOTOHEADERFILEREADER_H
