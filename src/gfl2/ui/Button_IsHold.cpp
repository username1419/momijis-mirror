// gfl2::ui::Button::IsHold @ 0x001049f8 (72-byte retail span,
// 0x001049f8..0x00104a40).
//
// Answers whether any bit of dwMask is set in the hold word of the
// InputState selected by eStateId; an out-of-range id takes the folded
// GFL_ASSERT and reads the current state. func_001054dc picks the state
// buffer.
//
// Image symbol: _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE
//
// Lane: semantic. Retail has an extra `mov r2, r5` copying the index into r2
// after the call (the add is `addcc r4, r0, r2, lsl #4`), and armcc 4.1 b894
// keeps the index in r5 instead; the compiled body is 68 bytes against the
// 72-byte span. The sibling two-argument queries (IsRepeat/IsRelease/IsTrigger)
// carry the same extra copy.
#include <gfl2/debug/Debug.h>
#include <gfl2/ui/Button.h>
extern "C" { gfl2::ui::Button::InputState* func_001054dc(const gfl2::ui::Device* pDevice); }
namespace gfl2 { namespace ui {
bool Button::IsHold(u32 dwMask, InputStateID eStateId) const
{
    InputState* pState = func_001054dc(this);
    if (eStateId < 2)
        pState = pState + eStateId;
    else
        GFL_ASSERT(0);
    return (pState->hold & dwMask) != 0;
}
}}
