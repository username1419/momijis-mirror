// imgdb::PictureDbRecord vtable slot 0xc (vfunc_3): forwards to vfunc_2
// through the vtable (a virtual tail call).
//
// Retail span 0x003c583c..0x003c5848 (12 bytes).
#include <imgdb/PictureDbRecord.h>

u32 imgdb::PictureDbRecord::vfunc_3()
{
    return vfunc_2();
}
