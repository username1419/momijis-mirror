#ifndef MOMIJIS_SYSTEM_DRESSUPPARAMSAVEDATA_H
#define MOMIJIS_SYSTEM_DRESSUPPARAMSAVEDATA_H

#include <nn/types.h>

// System::DressUpParamSaveData (Ghidra struct /System/DressUpParamSaveData), 0x10 bytes, not polymorphic.
class DressUpParam;

namespace System
{
class DressUpParamSaveData
{
public:
    DressUpParamSaveData();
    void OverrideNijiBngl(DressUpParam * param_1); // 0x003f8388
    void ConvertToDressUpParam(DressUpParam * param_1, DressUpParamSaveData * param_2); // 0x003f83c8

private:
    u32 m_unk0;                                  // 0x0
    u32 m_unk4;                                  // 0x4
    u32 m_unk8;                                  // 0x8
    u32 m_unkc;                                  // 0xc
};

typedef char __size_check_DressUpParamSaveData[(sizeof(DressUpParamSaveData) == 0x10) ? 1 : -1];
}

#endif // MOMIJIS_SYSTEM_DRESSUPPARAMSAVEDATA_H
