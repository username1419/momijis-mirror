// App::Tool::NewPaneListPartsH::GetHorizontalRepeatDirection @ 0x002d539c (56-byte retail span,
// 0x002d539c..0x002d53d4).
// Vtable slot 0x28: reports which button the shared app::ui::Button in r1 is
// holding down, 1 for trigger id 8 and 2 for id 4, 0 when neither.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH8GetHorizontalRepeatDirectionEv
//
// Lane: exact. The pin spells no parameters, so the button is taken as a second
// C-linkage argument; no header declares NewPaneListPartsH either.
#include <nn/types.h>

// Identity unknown: app::ui::Button::IsTrigger(button, id).
extern "C" s32 func_004b47bc(void* pButton, u32 id);

extern "C" s32 _ZN3App4Tool17NewPaneListPartsH8GetHorizontalRepeatDirectionEv(void*, void* pButton)
{
    if (func_004b47bc(pButton, 8) != 0)
    {
        return 1;
    }
    if (func_004b47bc(pButton, 4) != 0)
    {
        return 2;
    }
    return 0;
}
