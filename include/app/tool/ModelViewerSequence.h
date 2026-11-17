#ifndef MOMIJIS_APP_TOOL_MODELVIEWERSEQUENCE_H
#define MOMIJIS_APP_TOOL_MODELVIEWERSEQUENCE_H

#include <nn/types.h>

// app::tool::ModelViewerSequence (RTTI index 1114, typeinfo 0x00624f78), 0xfc bytes.
// vtables: 0x00646e9c
class BaseCamera;
class BaseModel;
class CMD_DATA;
class START_PARAM;
class Vector3;

namespace app
{
namespace tool
{
class ModelViewerSequence
{
public:
    virtual ~ModelViewerSequence();              // +0x00 0x00304268 _ZN3app4tool19ModelViewerSequenceD1Ev
    void UpdateFunc(void);                       // 0x00303670
    void Continue(START_PARAM * param_1);        // 0x00303918
    void Start(START_PARAM * param_1);           // 0x00303b78
    void EndFunc(void);                          // 0x00303da4
    void InitFunc(void);                         // 0x00303db4
    void NoticeCmd(u8, CMD_DATA * param_2);      // 0x00303e04

private:
    // vptr at +0x0
    f32 m_unk4;                                  // 0x4
    f32 m_unk8;                                  // 0x8
    f32 m_unkc;                                  // 0xc
    f32 m_unk10;                       // 0x10
    u32 m_unk14;                       // 0x14
    f32 m_unk18;                       // 0x18
    u32 m_unk1c;                       // 0x1c
    u8 m_unk20[0x4];
    u32 m_unk24;                       // 0x24
    f32 m_unk28;                       // 0x28
    u8 m_unk2c[0x4];
    f32 m_unk30;                                 // 0x30
    f32 m_unk34;                                 // 0x34
    f32 m_unk38;                                 // 0x38
    f32 m_unk3c;                       // 0x3c
    u8 m_unk40[0x4];
    f32 m_unk44;                                 // 0x44
    f32 m_unk48;                       // 0x48
    u8 m_unk4c[0x24];
    s32 m_unk70;                                 // 0x70
    s32 m_unk74;                       // 0x74
    u32 m_unk78;                       // 0x78
    u32 m_unk7c;                       // 0x7c
    f32 m_unk80;                                 // 0x80
    f32 m_unk84;                                 // 0x84
    f32 m_unk88;                                 // 0x88
    f32 m_unk8c;                                 // 0x8c
    f32 m_unk90;                                 // 0x90
    f32 m_unk94;                                 // 0x94
    f32 m_unk98;                                 // 0x98
    f32 m_unk9c;                       // 0x9c
    u32 m_unka0;                       // 0xa0
    BaseModel * m_unka4;                         // 0xa4
    BaseCamera * m_unka8;                        // 0xa8
    f32 m_unkac;                                 // 0xac
    u8 rotation[0xc];    // Vector3
    f32 m_unkbc;                                 // 0xbc
    f32 m_unkc0;                       // 0xc0
    u32 m_unkc4;                       // 0xc4
    u8 m_unkc8[0x4];
    u32 m_unkcc;                       // 0xcc
    u32 m_unkd0;                       // 0xd0
    u32 m_unkd4;                       // 0xd4
    u32 m_unkd8;                       // 0xd8
    u8 m_unkdc[0x4];
    u32 m_unke0;                       // 0xe0
    u32 rotationX;    // 0xe4
    u32 rotationY;    // 0xe8
    u32 rotationZ;    // 0xec
    u32 m_unkf0;                       // 0xf0
    u32 m_unkf4;                       // 0xf4
    u32 m_unkf8;                       // 0xf8
};

typedef char __size_check_ModelViewerSequence[(sizeof(ModelViewerSequence) == 0xfc) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_MODELVIEWERSEQUENCE_H
