#ifndef MOMIJIS_APP_TOOL_APPTOOLTRAINERICONRENDERING_ICON_OBJECT_DATA_H
#define MOMIJIS_APP_TOOL_APPTOOLTRAINERICONRENDERING_ICON_OBJECT_DATA_H

#include <nn/types.h>

// app::tool::AppToolTrainerIconRendering::ICON_OBJECT_DATA (Ghidra struct /app/tool/AppToolTrainerIconRendering/ICON_OBJECT_DATA), 0x74 bytes, not polymorphic.
class ICON_DATA;
class MyStatus;

namespace app
{
namespace tool
{
namespace AppToolTrainerIconRendering
{
class ICON_OBJECT_DATA
{
public:
    void ConvToMyStatusIcon(ICON_DATA * param_1); // 0x00306828
    void ConvFromMyStatus(MyStatus * param_1);   // 0x00306898
    void ConvFromMyStatusIconData(ICON_DATA * param_1); // 0x003068b8

private:
    u8 m_unk0[0x10];                             // 0x0
    s32 m_unk10;                                 // 0x10
    s16 m_unk14;                                 // 0x14
    u8 m_unk16[0x26];                            // 0x16
    u8 m_unk3c[0x4];                             // 0x3c
    s32 m_unk40;                                 // 0x40
    u32 m_unk44;                                 // 0x44
    u8 m_unk48[0x2c];                            // 0x48
};

typedef char __size_check_ICON_OBJECT_DATA[(sizeof(ICON_OBJECT_DATA) == 0x74) ? 1 : -1];
}
}
}

#endif // MOMIJIS_APP_TOOL_APPTOOLTRAINERICONRENDERING_ICON_OBJECT_DATA_H
