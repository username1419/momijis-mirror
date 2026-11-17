#ifndef MOMIJIS_SYSTEM_CAMERA_CMODELVIEWERINFRAME_H
#define MOMIJIS_SYSTEM_CAMERA_CMODELVIEWERINFRAME_H

#include <nn/types.h>

// System::Camera::CModelViewerInFrame (Ghidra struct /System/Camera/CModelViewerInFrame), 0x98 bytes, not polymorphic.
// Ghidra struct extent 0x95, alignment 4.
class InFrameCamera;
class PokeModel;
class SUpdateData;

namespace System
{
namespace Camera
{
class CModelViewerInFrame
{
public:
    void AddCameraYaw(u8);                       // 0x003fa020
    void SetCameraYaw(u8);                       // 0x003fa214
    void AddCameraPitch(u8);                     // 0x003fa228
    void SetCameraPitch(u8);                     // 0x003fa2e8
    void SetAndInitModel(PokeModel * param_1);   // 0x003fa340
    void SetModelVisible(u8);                    // 0x003fa544
    void ResetCameraYawPitch(void);              // 0x003fa578
    void Init(u8, u8, u8, u8, u8, u8);           // 0x003fa668
    void Update(InFrameCamera * param_1, SUpdateData * param_2); // 0x003fa754
    void SetFrame(u8, u8, u8, u8);               // 0x003faf6c
    void IsModelOnDisplay(void);                 // 0x004bf2f8

private:
    s8 m_unk0;                         // 0x0
    u8 m_unk1[0x1];
    s8 m_unk2;                         // 0x2
    u8 m_unk3[0x1];
    f32 m_unk4;                                  // 0x4
    f32 m_unk8;                                  // 0x8
    f32 m_unkc;                                  // 0xc
    f32 m_unk10;                                 // 0x10
    f32 m_unk14;                                 // 0x14
    f32 m_unk18;                                 // 0x18
    PokeModel * m_unk1c;                         // 0x1c
    f32 m_unk20;                                 // 0x20
    f32 m_unk24;                                 // 0x24
    f32 m_unk28;                                 // 0x28
    f32 m_unk2c;                       // 0x2c
    u8 m_unk30[0x4];
    u32 m_unk34;                       // 0x34
    u32 m_unk38;                       // 0x38
    f32 m_unk3c;                       // 0x3c
    u8 m_unk40[0x1];
    s8 m_unk41;                        // 0x41
    u8 m_unk42[0x2];
    u32 m_unk44;                       // 0x44
    u32 m_unk48;                       // 0x48
    u32 m_unk4c;                       // 0x4c
    u32 m_unk50;                       // 0x50
    u32 m_unk54;                       // 0x54
    u32 m_unk58;                       // 0x58
    u32 m_unk5c;                       // 0x5c
    u32 m_unk60;                       // 0x60
    u32 m_unk64;                       // 0x64
    u32 m_unk68;                       // 0x68
    u32 m_unk6c;                       // 0x6c
    u32 m_unk70;                       // 0x70
    f32 m_unk74;                                 // 0x74
    s8 m_unk78;                        // 0x78
    u8 m_unk79[0x3];
    f32 m_unk7c;                                 // 0x7c
    f32 m_unk80;                                 // 0x80
    f32 m_unk84;                                 // 0x84
    f32 m_unk88;                                 // 0x88
    f32 m_unk8c;                                 // 0x8c
    f32 m_unk90;                                 // 0x90
    bool m_unk94;                                // 0x94
    u8 m_unk95[0x3];                             // 0x95
};

typedef char __size_check_CModelViewerInFrame[(sizeof(CModelViewerInFrame) == 0x98) ? 1 : -1];
}
}

#endif // MOMIJIS_SYSTEM_CAMERA_CMODELVIEWERINFRAME_H
