#ifndef MOMIJIS_APP_TOOL_SCROLLPANEMANAGER_DESCRIPTION_H
#define MOMIJIS_APP_TOOL_SCROLLPANEMANAGER_DESCRIPTION_H

#include <nn/types.h>

// app::tool::ScrollPaneManager::Description (Ghidra struct /app/tool/ScrollPaneManager/Description), 0x50 bytes, not polymorphic.
class Heap;

namespace app
{
namespace tool
{
namespace ScrollPaneManager
{
class Description
{
public:

private:
    Heap * heap;                       // 0x0
    u32 m_unk4;                        // 0x4
    u32 m_unk8;                        // 0x8
    u32 m_unkc;                        // 0xc
    u32 m_unk10;                       // 0x10
    u32 m_unk14;                       // 0x14
    u32 m_unk18;                       // 0x18
    u32 m_unk1c;                       // 0x1c
    u8 m_unk20[0x30];
};

typedef char __size_check_Description[(sizeof(Description) == 0x50) ? 1 : -1];
}
}
}

#endif // MOMIJIS_APP_TOOL_SCROLLPANEMANAGER_DESCRIPTION_H
