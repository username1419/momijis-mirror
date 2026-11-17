#ifndef MOMIJIS_APP_UTIL_SCROLLBAR_H
#define MOMIJIS_APP_UTIL_SCROLLBAR_H

#include <nn/types.h>

// app::util::ScrollBar (Ghidra struct /app/util/ScrollBar), 0x24 bytes, not polymorphic.
namespace app
{
namespace util
{
class ScrollBar
{
public:
    void SetDrawEnable(u8);      // 0x0030ce68
    void SetRequest(u8);         // 0x00319764
    void ChangeParam(u8);        // 0x00319804
    void Draw(u8);               // 0x00319838

private:
    ScrollBar * scrollbarInner;  // 0x0
    u8 m_unk4[0x14];             // 0x4
    u32 m_unk18;                 // 0x18
    u8 m_unk1C[0x1];             // 0x1c
    bool m_unk1d;                // 0x1d
    u8 m_unk1E[0x6];             // 0x1e
};

typedef char __size_check_ScrollBar[(sizeof(ScrollBar) == 0x24) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_UTIL_SCROLLBAR_H
