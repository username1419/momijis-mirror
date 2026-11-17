#ifndef MOMIJIS_GFL2_UI_BUTTON_INPUTSTATE_H
#define MOMIJIS_GFL2_UI_BUTTON_INPUTSTATE_H

#include <nn/types.h>

// gfl2::ui::Button::InputState (Ghidra struct /gfl2/ui/Button/InputState), 0x10 bytes, not polymorphic.
namespace gfl2
{
namespace ui
{
namespace Button
{
class InputState
{
public:

private:
    u32 hold;    // 0x0
    u32 trigger;    // 0x4
    u32 release;    // 0x8
    u32 repeat;    // 0xc
};

typedef char __size_check_InputState[(sizeof(InputState) == 0x10) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_UI_BUTTON_INPUTSTATE_H
