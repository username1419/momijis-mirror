// imgdb::PictureDbRecord vtable slot 0xc (GetRecordSize_1): forwards to vfunc_2
// through the vtable (a virtual tail call).
//
// Retail span 0x003c583c..0x003c5848 (12 bytes).
// Image symbol: _ZN5imgdb15PictureDbRecord14GetRecordSize_1Ev
#include <imgdb/PictureDbRecord.h>

u32 imgdb::PictureDbRecord::GetRecordSize_1()
{
    return GetRecordSize();
}
