#ifndef MOMIJIS_APP_TOOL_COMMONMESSAGEOBJECT_H
#define MOMIJIS_APP_TOOL_COMMONMESSAGEOBJECT_H

#include <nn/types.h>

// app::tool::CommonMessageObject (Ghidra struct /app/tool/CommonMessageObject), 0x2c bytes, not polymorphic.
// Ghidra struct extent 0x2b, alignment 4.
class CtrHeapBase;
class G2DUtil;
class INIT_PARAM;
class Pane;
class StrBuf;
class StrWin;

namespace app
{
namespace tool
{
class CommonMessageObject
{
public:
    void HideMessage(void);                                      // 0x00301ac0
    void ShowMessage(StrBuf * param_1, u8);                      // 0x00301c3c
    void ShowMessageTextPane(void * param_1, u8);                // 0x00301d34
    void Update(void);                                           // 0x003020a0
    void EndFunc(void);                                          // 0x003020f8
    void InitFunc(INIT_PARAM * param_1, CtrHeapBase * param_2);  // 0x00302180

private:
    G2DUtil * g2DUtil;                                           // 0x0
    u32 m_unk4;                                                  // 0x4
    u8 m_unk8[0x8];                                              // 0x8
    u32 m_unk10;                                                 // 0x10
    u8 m_unk14[0xc];                                             // 0x14
    Pane * m_unk20;                                              // 0x20
    StrWin * m_unk24;                                            // 0x24
    s8 m_unk28;                                                  // 0x28
    bool m_unk29;                                                // 0x29
    u8 m_unk2A[0x1];                                             // 0x2a
    u8 m_unk2b[0x1];                                             // 0x2b
};

typedef char __size_check_CommonMessageObject[(sizeof(CommonMessageObject) == 0x2c) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_COMMONMESSAGEOBJECT_H
