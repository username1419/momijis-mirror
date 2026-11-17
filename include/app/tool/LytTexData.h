#ifndef MOMIJIS_APP_TOOL_LYTTEXDATA_H
#define MOMIJIS_APP_TOOL_LYTTEXDATA_H

#include <nn/types.h>

// app::tool::LytTexData (RTTI index 1079, typeinfo 0x00624dac), 0x40 bytes.
// vtables: 0x0064676c
class AsyncFileManager;
class CtrHeapBase;

namespace app
{
namespace tool
{
class LytTexData
{
public:
    virtual ~LytTexData();                       // +0x00 0x002f03d0 _ZN3app4tool10LytTexDataD1Ev

private:
    // vptr at +0x0
    u8 m_unk4[0x20];                             // 0x4
    u32 bufferSize;    // 0x24
    s32 alignment;    // 0x28
    CtrHeapBase * heap;    // 0x2c
    u8 m_unk30[0x4];                             // 0x30
    AsyncFileManager * fileManager;    // 0x34
    u8 m_unk38[0x8];                             // 0x38
};

typedef char __size_check_LytTexData[(sizeof(LytTexData) == 0x40) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_LYTTEXDATA_H
