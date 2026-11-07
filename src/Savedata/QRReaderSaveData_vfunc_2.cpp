// Returns the payload pointer (this + 8).
//
// Retail span 0x00453ea4 (8 bytes).
#include <nn/types.h>
#include <Savedata/QRReaderSaveData.h>

void* Savedata::QRReaderSaveData::vfunc_2()
{
    return (u8*)this + 8;
}
