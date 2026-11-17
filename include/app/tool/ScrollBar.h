#ifndef MOMIJIS_APP_TOOL_SCROLLBAR_H
#define MOMIJIS_APP_TOOL_SCROLLBAR_H

#include <nn/types.h>

// app::tool::ScrollBar (RTTI index 1125, typeinfo 0x00624fe0), 0x34 bytes.
// vtables: 0x00646f84
// Ghidra struct extent 0x32, alignment 4.
namespace app
{
namespace tool
{
class ScrollBar
{
public:
    virtual ~ScrollBar();                        // +0x00 0x0030cfdc _ZN3app4tool9ScrollBarD1Ev
    void SetVisible(u8);                         // 0x0030ce74
    void SetMarkSize(u8);                        // 0x0030ce8c
    void Draw(u8, u8);                           // 0x0030ced4

private:
    // vptr at +0x0
    s32 m_unk4;                                  // 0x4
    s32 m_unk8;                                  // 0x8
    u8 m_unkc[0xc];                              // 0xc
    u8 m_unk18[0x14];                            // 0x18
    u8 m_unk2c[0x6];                             // 0x2c
    u8 m_unk32[0x2];                             // 0x32
};

typedef char __size_check_ScrollBar[(sizeof(ScrollBar) == 0x34) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_SCROLLBAR_H
