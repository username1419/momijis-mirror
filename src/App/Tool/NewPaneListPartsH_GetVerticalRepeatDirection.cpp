// App::Tool::NewPaneListPartsH::GetVerticalRepeatDirection @ 0x002d4f7c (56-byte retail span,
// 0x002d4f7c..0x002d4fb4).
// Slot 0x24: reports which of two button states the shared button holds, 1 for
// mask 2 and 2 for mask 1, and 0 when neither is set.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH7GetVerticalRepeatDirectionEv
//
// Lane: exact. Retail's object pointer arrives in r1 while r0 (the `this` the
// pinned symbol implies) is never read, so the C-linkage definition spells both
// registers out.
#include <nn/types.h>

// Identity unknown: (button, mask) state test.
extern "C" bool func_004b47bc(void* pButton, s32 mask);

extern "C" s32 _ZN3App4Tool17NewPaneListPartsH7GetVerticalRepeatDirectionEv(void*, void* pButton)
{
    if (func_004b47bc(pButton, 2))
    {
        return 1;
    }
    if (func_004b47bc(pButton, 1))
    {
        return 2;
    }
    return 0;
}
