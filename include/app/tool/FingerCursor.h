#ifndef MOMIJIS_APP_TOOL_FINGERCURSOR_H
#define MOMIJIS_APP_TOOL_FINGERCURSOR_H

#include <nn/types.h>

#include <app/ui/UIView.h>

namespace app
{
namespace tool
{
// app::tool::FingerCursor (Ghidra struct /app/tool/FingerCursor), 0x88 bytes.
// Base chain: app::ui::UIView
// Slots (+0x14..+0x18 are the inherited destructor pair):
//   +0x38 vfunc_14(s32)  0x002f28a8 (UIView's Draw slot)
class FingerCursor: public app::ui::UIView
{
public:
    virtual ~FingerCursor();           // +0x14 complete / +0x18 deleting (0x002f2a48 / 0x002f2a14)
    // The image pins this slot as `...vfunc_14Ev` although retail reads the
    // display number in r1; the asm TU carries that pinned spelling.
    virtual void vfunc_14(s32 display); // +0x38

private:
    u8 m_unk04[0x5c];              // 0x04..0x5f
    void* m_pG2DUtil;              // 0x60
    u8 m_unk64[0x1c];              // 0x64..0x7f
    void* m_pRenderingManager;     // 0x80
    u8 m_bUnk84;                   // 0x84, material type of the cursor drawable
    u8 m_unk85[0x3];               // 0x85..0x87
};

typedef char __size_check_FingerCursor[(sizeof(FingerCursor) == 0x88) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_FINGERCURSOR_H
