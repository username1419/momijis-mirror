#ifndef MOMIJIS_APP_TOOL_INFOWINDOWDATAMANAGER_H
#define MOMIJIS_APP_TOOL_INFOWINDOWDATAMANAGER_H

#include <nn/types.h>

// app::tool::InfoWindowDataManager (RTTI index 1116, typeinfo 0x00624f8c), 0x24 bytes.
// vtables: 0x00646eb8
class Heap;
class StrBuf;

namespace app
{
namespace tool
{
class InfoWindowDataManager
{
public:
    virtual ~InfoWindowDataManager();            // +0x00 0x00304ad8 _ZN3app4tool21InfoWindowDataManagerD1Ev
    void UpdateFunc(void);                       // 0x00304614
    void StartAsyncCreate(Heap * param_1, u8);   // 0x00304764
    void EndFunc(Heap * param_1);                // 0x003049ec
    void IsCreated(void);                        // 0x004aa42c

private:
    // vptr at +0x0
    u8 m_unk4[0xc];                              // 0x4
    StrBuf * m_unk10;                            // 0x10
    StrBuf * m_unk14;                            // 0x14
    s32 m_unk18;                                 // 0x18
    void * m_unk1c;                              // 0x1c
    u32 m_unk20;                                 // 0x20
};

typedef char __size_check_InfoWindowDataManager[(sizeof(InfoWindowDataManager) == 0x24) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_INFOWINDOWDATAMANAGER_H
