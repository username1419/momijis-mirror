// imgdb::PictureDbRecord vtable slot 0x4 (GetRecordAddress_1): forwards to vfunc_0
// through the vtable (a virtual tail call).
//
// Retail span 0x003c5830..0x003c583c (12 bytes).
// Image symbol: _ZN5imgdb15PictureDbRecord17GetRecordAddress_1Ev
#include <imgdb/PictureDbRecord.h>

void* imgdb::PictureDbRecord::GetRecordAddress_1()
{
    return GetRecordAddress();
}
