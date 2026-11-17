#ifndef MOMIJIS_APP_TOOL_POKEICONTOOLEX_H
#define MOMIJIS_APP_TOOL_POKEICONTOOLEX_H

#include <nn/types.h>

// app::tool::PokeIconToolEx (Ghidra struct /app/tool/PokeIconToolEx), 0x38 bytes, not polymorphic.
class CoreParam;
class LytMultiResID;
class Picture;
class PokeIcon;

namespace app
{
namespace tool
{
class PokeIconToolEx
{
public:
    void IsReplaced(u8);                         // 0x002f6614
    void SetPokeIcon(u8, CoreParam * param_2, Picture * param_3, u8); // 0x002f6764
    void IsAllReplaced(void);                    // 0x002f6a84
    void Update(void);                           // 0x002f6b6c
    void EndFunc(void);                          // 0x002f6e10
    void StartAnim(u8, u8, u8);                  // 0x002f6fcc
    void GetPicturePane(void);                   // 0x004a9f78

private:
    PokeIcon * m_unk0;                           // 0x0
    s32 m_unk4;                                  // 0x4
    u8 m_unk8[0x8];                              // 0x8
    LytMultiResID * lytMultiResID;    // 0x10
    CoreParam * m_unk14;                         // 0x14
    u8 m_unk18[0x8];                             // 0x18
    s32 m_unk20;                                 // 0x20
    s32 m_unk24;                                 // 0x24
    void * m_unk28;                              // 0x28
    void * m_unk2c;                              // 0x2c
    void * m_unk30;                              // 0x30
    Picture * m_unk34;                           // 0x34
};

typedef char __size_check_PokeIconToolEx[(sizeof(PokeIconToolEx) == 0x38) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_POKEICONTOOLEX_H
