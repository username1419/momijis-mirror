#ifndef MOMIJIS_APP_TOOL_MODELVIEWERSEQUENCE_START_PARAM_H
#define MOMIJIS_APP_TOOL_MODELVIEWERSEQUENCE_START_PARAM_H

#include <nn/types.h>

// app::tool::ModelViewerSequence::START_PARAM (Ghidra struct /app/tool/ModelViewerSequence/START_PARAM), 0x6c bytes, not polymorphic.
// Ghidra struct extent 0x69, alignment 4.
class BaseCamera;
class BaseModel;

namespace app
{
namespace tool
{
namespace ModelViewerSequence
{
class START_PARAM
{
public:

private:
    s32 m_unk0;                                  // 0x0
    u8 m_unk4[0x8];                              // 0x4
    f32 m_unkc;                                  // 0xc
    f32 m_unk10;                                 // 0x10
    f32 m_unk14;                                 // 0x14
    f32 m_unk18;                                 // 0x18
    f32 m_unk1c;                                 // 0x1c
    f32 m_unk20;                                 // 0x20
    f32 m_unk24;                                 // 0x24
    f32 m_unk28;                                 // 0x28
    u8 m_unk2c[0x4];                             // 0x2c
    BaseModel * m_unk30;                         // 0x30
    BaseCamera * m_unk34;                        // 0x34
    f32 m_unk38;                                 // 0x38
    u8 m_unk3c[0xc];                             // 0x3c
    f32 m_unk48;                                 // 0x48
    f32 m_unk4c;                                 // 0x4c
    u8 m_unk50[0x19];                            // 0x50
    u8 m_unk69[0x3];                             // 0x69
};

typedef char __size_check_START_PARAM[(sizeof(START_PARAM) == 0x6c) ? 1 : -1];
}
}
}

#endif // MOMIJIS_APP_TOOL_MODELVIEWERSEQUENCE_START_PARAM_H
