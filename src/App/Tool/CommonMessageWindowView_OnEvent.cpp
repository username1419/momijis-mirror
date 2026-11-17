// App::Tool::CommonMessageWindowView::CommonMessageWindowManipulator_OnEvent
// @ 0x002d7484 (64-byte retail span, 0x002d7484..0x002d74c4).
// IEventHandler slot 0x58 (sub-object at +0x84): forwards event 0 and event 1
// to the manipulator stored at +0xe0; every other event is dropped.
//
// Image symbol:
// _ZN3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE
//
// The parameter is CommonMessageWindowManipulator::EventID; only the two values
// retail compares against survive, so the definition takes the underlying
// integer. No class header exists for the view yet.
//
// Lane: exact. The listener call goes through its vtable slot 2 and is the last
// statement of each arm, so both are tail calls.
#include <nn/types.h>

namespace App
{
namespace Tool
{
namespace detail
{
// The listener the view forwards to: only vtable slot 2 is called.
class CommonMessageWindowListener
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2(s32 eventId);
};
} // detail

// CommonMessageWindowView up to its listener.
struct CommonMessageWindowViewView
{
    u8 m_unk00[0xe0];                               // 0x00..0xdf
    detail::CommonMessageWindowListener* pListener; // 0xe0
};
} // Tool
} // App

extern "C" void
_ZN3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE(
    App::Tool::CommonMessageWindowViewView* pView, s32 eventId)
{
    if (pView->pListener == NULL)
    {
        return;
    }
    if (eventId == 0)
    {
        pView->pListener->vfunc_2(0);
    }
    else if (eventId == 1)
    {
        pView->pListener->vfunc_2(1);
    }
}
