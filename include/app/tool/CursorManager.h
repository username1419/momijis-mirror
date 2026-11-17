#ifndef MOMIJIS_APP_TOOL_CURSORMANAGER_H
#define MOMIJIS_APP_TOOL_CURSORMANAGER_H

#include <nn/types.h>

// app::tool::CursorManager (Ghidra struct /app/tool/CursorManager), 0x18 bytes, not polymorphic.
class MOVE_DATA;
class VectorDevice;

namespace app
{
namespace tool
{
class CursorManager
{
public:
    void MainRepeat(void);                       // 0x002f5344
    void SetMoveEnable(u8, u8);                  // 0x002f541c
    void SetPos(u8);                             // 0x002f545c
    void GetID(u8);                              // 0x004a9db4
    void GetPos(void);                           // 0x004a9dd0

private:
    u8 m_unk0[0x4];                              // 0x0
    VectorDevice * m_unk4;                       // 0x4
    MOVE_DATA * m_unk8;                          // 0x8
    void * m_unkc;                               // 0xc
    u32 m_unk10;                                 // 0x10
    u8 m_unk14;                                  // 0x14
    u8 m_unk15[0x3];                             // 0x15
};

typedef char __size_check_CursorManager[(sizeof(CursorManager) == 0x18) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_CURSORMANAGER_H
