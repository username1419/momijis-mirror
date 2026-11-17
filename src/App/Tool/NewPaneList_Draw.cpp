// App::Tool::NewPaneList::Draw @ 0x002d2ce8 (4-byte retail span, 0x002d2ce8..0x002d2cec).
//
// The list draws its rows through the widget virtuals, so the vtable's Draw slot is an empty
// override and retail's whole body is the return.
//
// Image symbol: _ZN3App4Tool11NewPaneList4DrawEi
#include <App/Tool/NewPaneList.h>

void App::Tool::NewPaneList::Draw(s32)
{
}
