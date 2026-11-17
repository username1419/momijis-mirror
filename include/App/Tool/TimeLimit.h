#ifndef MOMIJIS_APP_TOOL_TIMELIMIT_H
#define MOMIJIS_APP_TOOL_TIMELIMIT_H

#include <nn/types.h>

// App::Tool::TimeLimit (Ghidra struct /App/Tool/TimeLimit), 0x1c bytes, not polymorphic.
namespace App
{
namespace Tool
{
class TimeLimit
{
public:
    void GetProgression(void);                   // 0x002d9620
    void Setup(u8, u8);                          // 0x002d9710
    void Update(void);                           // 0x002d9794

private:
    u8 m_unk0[0x4];                              // 0x0
    u32 m_unk4;                                  // 0x4
    u32 m_unk8;                                  // 0x8
    u32 m_unkc;                                  // 0xc
    u32 m_unk10;                                 // 0x10
    u32 m_unk14;                                 // 0x14
    u32 m_unk18;                                 // 0x18
};

typedef char __size_check_TimeLimit[(sizeof(TimeLimit) == 0x1c) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_TIMELIMIT_H
