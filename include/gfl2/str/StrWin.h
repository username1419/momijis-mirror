#ifndef MOMIJIS_GFL2_STR_STRWIN_H
#define MOMIJIS_GFL2_STR_STRWIN_H

#include <nn/types.h>

// gfl2::str::StrWin (RTTI index 1485, typeinfo 0x0062616c), 0x98 bytes.
// vtables: 0x00649078
// Ghidra struct extent 0x96, alignment 4.
class CtrHeapBase;
enum FinishType;

namespace nw
{
namespace lyt
{
class TextBox;
}
}

namespace gfl2
{
namespace str
{
class StrWin
{
public:
    virtual ~StrWin();                           // +0x00 0x0035e2f0 _ZN4gfl23str6StrWinD1Ev
    virtual void AddTextBox(void);                  // +0x08 0x0035d5a8 _ZN4gfl23str6StrWin10AddTextBoxEj
    virtual void AddTextBoxObject(void);                  // +0x0c 0x0035d614 _ZN4gfl23str6StrWin16AddTextBoxObjectEPN2nw3lyt7TextBoxE
    virtual void RegisterTextBox(void);                  // +0x10 0x0035d738 _ZN4gfl23str6StrWin15RegisterTextBoxEjj
    virtual void RegisterTextBoxObject(nw::lyt::TextBox* pTextBox, u32 nBufferLength); // +0x14 0x0035d908
    virtual void SetText(void);                  // +0x18 0x0035dfa0 _ZN4gfl23str6StrWin7SetTextEPNS0_6StrBufE
    virtual void Advance(void);                  // +0x1c 0x0035d90c _ZN4gfl23str6StrWin7AdvanceEv
    virtual void vfunc_8(void);                  // +0x20 0x0035d5f8 _ZN4gfl23str6StrWin7vfunc_8Ev
    virtual bool vfunc_9(void);                  // +0x24 0x0035d554 _ZN4gfl23str6StrWin7vfunc_9Ev
    virtual void GetCursorPosition(void);                 // +0x28 0x0035d5f0 _ZN4gfl23str6StrWin17GetCursorPositionEv
    virtual void ResetCursor(void);                 // +0x2c 0x0035ceac _ZN4gfl23str6StrWin8vfunc_11Ev
    virtual void ProcessTag(void);                 // +0x30 0x0035d65c _ZN4gfl23str6StrWin10ProcessTagEv
    void ProcAtOnce(void);                       // 0x0035ce54
    void SetFinishMode(FinishType param_1, u8 param_2); // 0x0035d57c
    void Clear(void);                            // 0x0035d998
    void GetPauseType(void);                     // 0x004b6a20

private:
    // vptr at +0x0
    u8 m_unk4[0xc];                              // 0x4
    CtrHeapBase * heap;    // 0x10
    u8 m_unk14[0xa];                             // 0x14
    u8 m_unk1e[0x4];                             // 0x1e
    u8 m_unk22[0x3];                             // 0x22
    u8 m_unk25[0x43];                            // 0x25
    u8 m_unk68[0x2e];                            // 0x68
    u8 m_unk96[0x2];                             // 0x96
};

typedef char __size_check_StrWin[(sizeof(StrWin) == 0x98) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_STR_STRWIN_H
