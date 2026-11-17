// Vtable slot 0x14: complete-object destructor. TalkWindow owns nothing, so it
// is a plain tail call into app::ui::UIView::~UIView (no vptr store: armcc
// dropped it).
// C++ equivalent: virtual ~TalkWindow() {}
#include <App/Tool/TalkWindow.h>

extern "C"
{
__asm void _ZN3App4Tool10TalkWindowD1Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    b _ZN3app2ui6UIViewD1Ev
}
}
